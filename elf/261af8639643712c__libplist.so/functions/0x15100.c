// 功能：实现 plist_access_path：处理相关业务逻辑；调用 plist_access_pathv。
// 名称：plist_access_path
// 地址：0x15100
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_access_path(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  plist_access_pathv(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
