// 功能：实现 plist_copy：复制、移动或整理数据；调用 FUN_00014d10，返回处理结果。
// 名称：plist_copy
// 地址：0x14e04
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 plist_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  uStack_8 = param_3;
  FUN_00014d10(param_1,&local_c,param_3,0,param_1);
  return local_c;
}
