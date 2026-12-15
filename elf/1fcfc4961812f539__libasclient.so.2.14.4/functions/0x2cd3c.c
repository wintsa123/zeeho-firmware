// 功能：析构 RemoteCall 对象。
// 名称：~RemoteCall
// 地址：0x2cd3c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::~RemoteCall() */

RemoteCall * __thiscall RemoteCall::~RemoteCall(RemoteCall *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  AudioConnection *this_00;
  undefined4 *puVar5;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;

  iVar2 = DAT_000456e8;
  if (DAT_000456e8 == 0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/RemoteCall.cpp","~RemoteCall",0xef,
               "NULL != spNotifierWorker\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __mutex = (pthread_mutex_t *)(DAT_000456e8 + 0x80);
  __mutex_00 = (pthread_mutex_t *)(DAT_000456e8 + 0x68);
  pthread_mutex_lock(__mutex);
  pthread_mutex_lock(__mutex_00);
  piVar1 = (int *)(iVar2 + 0xa8);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    while( true ) {
      puVar5 = (undefined4 *)piVar3[2];
      piVar4 = (int *)*piVar3;
      *(int *)(iVar2 + 0xb0) = *(int *)(iVar2 + 0xb0) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      piVar3 = piVar4;
      if (this != (RemoteCall *)*puVar5) break;
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/RemoteCall.cpp","remove",0x5f,"drop %x %x\n",
                 puVar5,this);
      operator_delete(puVar5,0xc);
      if (piVar4 == piVar1) goto LAB_0002cdd0;
    }
  }
LAB_0002cdd0:
  pthread_mutex_unlock(__mutex_00);
  pthread_mutex_unlock(__mutex);
  this_00 = *(AudioConnection **)this;
  if (this_00 != (AudioConnection *)0x0) {
    AudioConnection::~AudioConnection(this_00);
    operator_delete(this_00,0x14);
  }
  return this;
}
