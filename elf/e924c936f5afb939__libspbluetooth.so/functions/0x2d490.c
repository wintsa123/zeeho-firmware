// 功能：实现 btRfcommMgr_bondCallBack：处理相关业务逻辑；调用 spbt::BpBlueTooth::btRfcommMgr_bondCallBack、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x2d490
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_bondCallBack(unsigned char*, int, int) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_bondCallBack(uchar *param_1,int param_2,int param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btRfcommMgr_bondCallBack",0x34e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
