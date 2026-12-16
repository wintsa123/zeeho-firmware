// 功能：实现 threadLoop：处理相关业务逻辑；调用 RemoteCallNotifierWorker::threadLoop、sem_wait、AudioThread::exitPending、audioPrint、pthread_mutex_lock，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 LAB_0002d888，根据条件分支处理。
// 名称：threadLoop
// 地址：0x2d7ec
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCallNotifierWorker::threadLoop() */

undefined4 __thiscall RemoteCallNotifierWorker::threadLoop(RemoteCallNotifierWorker *this)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  RemoteCallNotifierWorker *pRVar4;
  pthread_mutex_t *__mutex;
  RemoteCallNotifierWorker *pRVar5;

  __mutex = (pthread_mutex_t *)(this + 0x68);
  sem_wait((sem_t *)(this + 0x98));
  iVar1 = AudioThread::exitPending((AudioThread *)this);
  do {
    if (iVar1 != 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","src/RemoteCall.cpp","threadLoop",0x6e,"exit\n");
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
    pthread_mutex_lock(__mutex);
    pRVar4 = *(RemoteCallNotifierWorker **)(this + 0xa8);
    while (pRVar4 != this + 0xa8) {
      puVar3 = *(uint **)(pRVar4 + 8);
      puVar2 = puVar3;
      while( true ) {
        pRVar5 = *(RemoteCallNotifierWorker **)pRVar4;
        if (puVar3 == puVar2) {
          *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + -1;
          std::__detail::_List_node_base::_M_unhook();
          operator_delete(pRVar4);
        }
        if (pRVar5 == this + 0xa8) break;
        puVar2 = *(uint **)(pRVar5 + 8);
        pRVar4 = pRVar5;
      }
      pthread_mutex_unlock(__mutex);
      if (puVar3 == (uint *)0x0) goto LAB_0002d888;
      RemoteCall::notify(*puVar3,puVar3[1]);
      operator_delete(puVar3,0xc);
      pthread_mutex_lock(__mutex);
      pRVar4 = *(RemoteCallNotifierWorker **)(this + 0xa8);
    }
    pthread_mutex_unlock(__mutex);
LAB_0002d888:
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
    sem_wait((sem_t *)(this + 0x98));
    iVar1 = AudioThread::exitPending((AudioThread *)this);
  } while( true );
}
