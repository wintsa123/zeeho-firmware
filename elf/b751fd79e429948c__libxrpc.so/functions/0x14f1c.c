// 功能：实现 trigger：处理相关业务逻辑；调用 XOSAL::RemoteCall::trigger、LogPrint、Parameter::data、Parameter::memory、XOSAL::Mutex::lock，使用字符串 "<3>[xrpc-clien][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：trigger
// 地址：0x14f1c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::trigger(Parameter*, Parameter**, bool) */

undefined4 __thiscall
XOSAL::RemoteCall::trigger(RemoteCall *this,Parameter *param_1,Parameter **param_2,bool param_3)

{
  int iVar1;
  int iVar2;
  Parameter *this_00;
  undefined4 uVar3;
  void *__s;
  int iVar4;
  int local_1c;

  local_1c = 0;
  if ((*(int *)(this + 0xc) == 0) || (*(int *)(this + 8) == 0)) {
    LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","trigger",0x214,
             "mConn=0x%x, pRemoteObjHandle=0x%x\n",*(int *)(this + 0xc),*(int *)(this + 8));
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = Parameter::data(param_1,&local_1c);
    *(uint *)(iVar1 + 8) = (uint)param_3;
    *(int *)(iVar1 + 0x14) = local_1c;
    iVar4 = *(int *)(this + 0x14);
    iVar2 = Parameter::memory(param_1);
    if (iVar4 != iVar2) {
      XOSAL::Mutex::lock();
    }
    iVar1 = XOSAL::Connection::send(*(uchar **)(this + 0xc),iVar1);
    if (iVar1 < 1) {
      LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","trigger",0x222,
               "send data failed\n");
      iVar2 = *(int *)(this + 0x14);
      iVar1 = Parameter::memory(param_1);
      if (iVar2 == iVar1) {
        XOSAL::Mutex::unlock();
        uVar3 = 0xfffffffd;
      }
      else {
        uVar3 = 0xfffffffd;
      }
    }
    else {
      iVar2 = *(int *)(this + 0x14);
      iVar1 = Parameter::memory(param_1);
      if (iVar2 == iVar1) {
        __s = *(void **)(this + 0x18);
      }
      else {
        __s = malloc(0x208);
      }
      if (__s == (void *)0x0) {
        LogPrint("<4>[xrpc-clien][%s %s %s %d] BUG: ","","src/RemoteCall.cpp","trigger",0x22e,
                 "NULL != param\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      memset(__s,0,0x208);
      local_1c = XOSAL::Connection::recv(*(uchar **)(this + 0xc),(int)__s);
      if (local_1c < 1) {
        if (*(void **)(this + 0x18) != __s) {
          free(__s);
        }
        iVar2 = *(int *)(this + 0x14);
        iVar1 = Parameter::memory(param_1);
        if (iVar2 != iVar1) {
          XOSAL::Mutex::unlock();
        }
        LogPrint("<3>[xrpc-clien][%s %s %s %d] ERR: ","","src/RemoteCall.cpp","trigger",0x23b,
                 "recv return message failed\n");
        uVar3 = 0xfffffffc;
      }
      else {
        this_00 = operator_new(0x18);
        Parameter::Parameter(this_00,__s,local_1c,true,*(void **)(this + 0x18) != __s);
        *param_2 = this_00;
        iVar2 = *(int *)(this + 0x14);
        iVar1 = Parameter::memory(param_1);
        if (iVar2 == iVar1) {
          uVar3 = 0;
        }
        else {
          XOSAL::Mutex::unlock();
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}
