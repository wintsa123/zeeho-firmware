// 功能：实现 response：处理相关业务逻辑；调用 TransCaller::response、XOSAL::Mutex::lock、XOSAL::Listener::response、LogPrint、XOSAL::Mutex::unlock，使用字符串 "<2>[xrpc-serve][%s %s %s %d] WRN:"，并访问全局量 LAB_000152ee，根据条件分支处理。
// 名称：response
// 地址：0x152a8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::response(void*, unsigned char*, int, bool) */

void __thiscall
TransCaller::response(TransCaller *this,void *param_1,uchar *param_2,int param_3,bool param_4)

{
  TransCaller *pTVar1;
  int iVar2;

  if (param_4) {
    XOSAL::Mutex::lock();
    for (pTVar1 = *(TransCaller **)(this + 0x14); pTVar1 != this + 0x14;
        pTVar1 = *(TransCaller **)pTVar1) {
      iVar2 = *(int *)(pTVar1 + 8);
      if (*(void **)(iVar2 + 0xc) == param_1) {
        XOSAL::Mutex::lock();
        if (*(int *)(iVar2 + 8) == 0) {
          iVar2 = XOSAL::Listener::response(*(void **)(this + 4),param_1,(int)param_2);
          if (iVar2 < 1) {
            LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","response",0x68,
                     "mListener->response failed\n");
          }
        }
        else {
          LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","response",99,
                   "client has been disconnected from server\n");
        }
        XOSAL::Mutex::unlock();
        goto LAB_000152ee;
      }
    }
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","response",0x6e,
             "found client failed\n");
LAB_000152ee:
    XOSAL::Mutex::unlock();
  }
  else {
    iVar2 = XOSAL::Listener::response(*(void **)(this + 4),param_1,(int)param_2);
    if (iVar2 < 1) {
      LogPrint("<2>[xrpc-serve][%s %s %s %d] WRN: ","","src/TransCaller.cpp","response",0x75,
               "mListener->response failed\n");
    }
  }
  return;
}
