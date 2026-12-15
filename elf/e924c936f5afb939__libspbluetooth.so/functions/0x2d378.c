// 功能：实现 btRfcommMgr_disconnectReceiver：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btRfcommMgr_disconnectReceiver
// 地址：0x2d378
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver(unsigned char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver(BpBlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btRfcommMgr_disconnectReceiver",0x35d,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
