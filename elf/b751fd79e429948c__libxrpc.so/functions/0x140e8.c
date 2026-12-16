// 功能：实现 threadLoop：处理相关业务逻辑；调用 XrpcRemoteCallNotifierWorker::threadLoop、XOSAL::Semaphore::wait、XOSAL::Thread::exitPending、LogPrint、XOSAL::Mutex::lock，使用字符串 "<1>[xrpc-clien][%s %s %s %d] INF:"，并访问全局量 LAB_000141c6，根据条件分支处理。
// 名称：threadLoop
// 地址：0x140e8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XrpcRemoteCallNotifierWorker::threadLoop() */

undefined4 __thiscall XrpcRemoteCallNotifierWorker::threadLoop(XrpcRemoteCallNotifierWorker *this)

{
  XrpcRemoteCallNotifierWorker *pXVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  XrpcRemoteCallNotifierWorker *pXVar5;
  XrpcRemoteCallNotifierWorker *pXVar6;

  XOSAL::Semaphore::wait();
  iVar2 = XOSAL::Thread::exitPending();
  do {
    if (iVar2 != 0) {
      LogPrint("<1>[xrpc-clien][%s %s %s %d] INF: ","","src/RemoteCall.cpp","threadLoop",0x5d,
               "exit\n");
      return 0;
    }
    XOSAL::Mutex::lock();
    while( true ) {
      XOSAL::Mutex::lock();
      pXVar1 = this + 0x14;
      pXVar6 = *(XrpcRemoteCallNotifierWorker **)pXVar1;
      if (pXVar6 == pXVar1) break;
      piVar4 = *(int **)(pXVar6 + 8);
      piVar3 = piVar4;
      while( true ) {
        pXVar5 = *(XrpcRemoteCallNotifierWorker **)pXVar6;
        if (piVar4 == piVar3) {
          *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -1;
          std::__detail::_List_node_base::_M_unhook();
          operator_delete(pXVar6);
        }
        if (pXVar1 == pXVar5) break;
        piVar3 = *(int **)(pXVar5 + 8);
        pXVar6 = pXVar5;
      }
      XOSAL::Mutex::unlock();
      if (piVar4 == (int *)0x0) goto LAB_000141c6;
      piVar3 = *(int **)(*piVar4 + 4);
      if (piVar3 == (int *)0x0) {
        LogPrint("<2>[xrpc-clien][%s %s %s %d] WRN: ","","src/RemoteCall.cpp","threadLoop",0x6f,
                 "rc(0x%x)->pNotifier is null\n",*piVar4);
      }
      else if (piVar4[2] == 0) {
        (**(code **)(*piVar3 + 8))(piVar3,piVar4[1],piVar4[3]);
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3,piVar4[1],piVar4[2],piVar4[3]);
      }
      if ((void *)piVar4[2] != (void *)0x0) {
        free((void *)piVar4[2]);
      }
      operator_delete(piVar4,0x10);
    }
    XOSAL::Mutex::unlock();
LAB_000141c6:
    XOSAL::Mutex::unlock();
    XOSAL::Semaphore::wait();
    iVar2 = XOSAL::Thread::exitPending();
  } while( true );
}
