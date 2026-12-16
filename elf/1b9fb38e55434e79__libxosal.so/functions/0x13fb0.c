// 功能：实现 connect：初始化、分配或创建对象并建立所需关联；调用 XOSAL::Connection::connect、malloc、LogPrint、operator_new、Semaphore::Semaphore，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，并访问全局量 PTR__ConnectionSktWorker_00029e74，根据条件分支处理。
// 名称：connect
// 地址：0x13fb0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::connect() */

undefined4 __thiscall XOSAL::Connection::connect(Connection *this)

{
  int *piVar1;
  Semaphore *pSVar2;
  Condition *pCVar3;
  Mutex *pMVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  Thread *this_00;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *__s;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];

  local_a0 = 10;
  uStack_9c = 0;
  piVar1 = malloc(0x20);
  *(int **)(this + 8) = piVar1;
  if (piVar1 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x107,
             "alloc socket memory failed\n");
    uVar8 = 0xffffffff;
  }
  else {
    iVar7 = *(int *)(this + 0xc);
    piVar1[5] = 0;
    *piVar1 = 0;
    piVar1[7] = 0;
    if (iVar7 == 0) {
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    else {
      pSVar2 = operator_new(4);
      Semaphore::Semaphore(pSVar2);
      piVar1[1] = (int)pSVar2;
      pCVar3 = operator_new(4);
      Condition::Condition(pCVar3);
      piVar1[3] = (int)pCVar3;
      pMVar4 = operator_new(4);
      Mutex::Mutex(pMVar4);
      piVar1[2] = (int)pMVar4;
      if (piVar1[3] == 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x124,
                 "create mutex failed\n");
        pSVar2 = (Semaphore *)piVar1[1];
        if (pSVar2 != (Semaphore *)0x0) {
          Semaphore::~Semaphore(pSVar2);
          operator_delete(pSVar2,4);
        }
        pCVar3 = (Condition *)piVar1[3];
        if (pCVar3 != (Condition *)0x0) {
          Condition::~Condition(pCVar3);
          operator_delete(pCVar3,4);
        }
        free(*(void **)(this + 8));
        *(undefined4 *)(this + 8) = 0;
        return 0xffffffff;
      }
    }
    iVar7 = 0x65;
    do {
      iVar5 = socket(1,1,0);
      if (iVar5 < 0) {
        LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x138,
                 "create socket failed\n");
        *piVar1 = iVar5;
      }
      else {
        __s = *(char **)this;
        memset(local_98,0,0x6e);
        __n = strlen(__s);
        if (__n + 1 < 0x6d) {
          local_98[0].sa_data[0] = '\0';
          memcpy(local_98[0].sa_data + 1,__s,__n);
          local_98[0].sa_family = 1;
          iVar6 = ::connect(iVar5,local_98,__n + 3);
          if (-1 < iVar6) {
            *piVar1 = iVar5;
            iVar7 = setsockopt(iVar5,1,0x15,&local_a0,8);
            if (iVar7 < 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","connect",0x156,
                       "set send timeout time failed\n");
            }
            if (*(int *)(this + 0xc) == 0) {
              LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","connect",0x15b,
                       "this connection has not a notifier.\n");
              piVar1[4] = 0;
              return 0;
            }
            this_00 = operator_new(0x14);
            uVar8 = *(undefined4 *)(this + 0xc);
            uVar9 = *(undefined4 *)(this + 0x10);
            Thread::Thread(this_00,(void *)0x0);
            *(int **)(this_00 + 8) = piVar1;
            *(undefined ***)this_00 = &PTR__ConnectionSktWorker_00029e74;
            *(undefined4 *)(this_00 + 0xc) = uVar8;
            *(undefined4 *)(this_00 + 0x10) = uVar9;
            piVar1[4] = (int)this_00;
            Thread::run(this_00,"notifier listener",0x32,-10);
            return 0;
          }
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x143,
                   "connect failed\n");
          iVar5 = close(iVar5);
          if (iVar5 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x145,
                     "close failed\n");
          }
        }
        else {
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp",
                   "socket_make_sockaddr_un",0x41,"namelen > sun_path\'s size\n");
          LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x13c,
                   "socket_make_sockaddr_un failed\n");
          iVar5 = close(iVar5);
          if (iVar5 != 0) {
            LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","connect",0x13e,
                     "close failed\n");
            *piVar1 = -1;
            goto LAB_00014102;
          }
        }
        *piVar1 = -1;
      }
LAB_00014102:
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (*(int *)(this + 0xc) != 0) {
      pMVar4 = (Mutex *)piVar1[2];
      if (pMVar4 != (Mutex *)0x0) {
        Mutex::~Mutex(pMVar4);
        operator_delete(pMVar4,4);
      }
      pSVar2 = (Semaphore *)piVar1[1];
      if (pSVar2 != (Semaphore *)0x0) {
        Semaphore::~Semaphore(pSVar2);
        operator_delete(pSVar2,4);
      }
      pCVar3 = (Condition *)piVar1[3];
      if (pCVar3 != (Condition *)0x0) {
        Condition::~Condition(pCVar3);
        operator_delete(pCVar3,4);
      }
    }
    free(*(void **)(this + 8));
    uVar8 = 0xfffffffe;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar8;
}
