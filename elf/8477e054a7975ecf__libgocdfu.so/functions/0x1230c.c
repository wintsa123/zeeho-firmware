// 功能：实现 UpgradeHostConnectReq：初始化、分配或创建对象并建立所需关联；调用 FUN_00012148。
// 名称：UpgradeHostConnectReq
// 地址：0x1230c
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void UpgradeHostConnectReq(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0x20103;
  uStack_8 = param_3;
  FUN_00012148(&local_c);
  return;
}
