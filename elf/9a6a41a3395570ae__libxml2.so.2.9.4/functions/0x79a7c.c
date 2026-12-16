// 功能：实现 xmlNanoFTPProxy：处理相关业务逻辑；操作全局量 DAT_000f72c4、DAT_000f72c8，根据条件分支处理。
// 名称：xmlNanoFTPProxy
// 地址：0x79a7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoFTPProxy(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  if (DAT_000f72c4 != 0) {
    (*xmlFree)();
    DAT_000f72c4 = 0;
  }
  if (DAT_000f72c8 != 0) {
    (*xmlFree)();
    DAT_000f72c8 = 0;
  }
  if (DAT_000f72cc != 0) {
    (*xmlFree)();
    DAT_000f72cc = 0;
  }
  if (param_1 != 0) {
    DAT_000f72c4 = (*xmlMemStrdup)(param_1);
  }
  if (param_3 != 0) {
    DAT_000f72c8 = (*xmlMemStrdup)(param_3);
  }
  if (param_4 != 0) {
    DAT_000f72cc = (*xmlMemStrdup)(param_4);
  }
  DAT_000f72d4 = param_2;
  DAT_000f72d8 = param_5;
  return;
}
