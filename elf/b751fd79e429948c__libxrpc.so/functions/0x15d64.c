// 功能：实现 notify：处理相关业务逻辑；调用 TransNotifier::notify、XOSAL::Mutex::lock、LogPrint、XOSAL::Listener::notify、client，使用字符串 "<2>[xrpc-serve][%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：notify
// 地址：0x15d64
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransNotifier::notify(unsigned int, void*, int) */

undefined4 __thiscall
TransNotifier::notify(TransNotifier *this,uint param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock();
  if (*(uint *)(this + 4) == 0) {
    LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransNotifier.cpp","notify",0x34,
             "notify client failed because pClient is null\n");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = XOSAL::Listener::notify
                      (*(void **)(this + 8),*(uint *)(this + 4),(void *)param_1,(int)param_2);
    if (iVar1 < 1) {
      LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransNotifier.cpp","notify",0x3a,
               "notify client(0x%x) failed: msg=%d addr=0x%x, size=%d\n",*(undefined4 *)(this + 4),
               param_1,param_2,param_3);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = 0;
    }
  }
  XOSAL::Mutex::unlock();
  return uVar2;
}
