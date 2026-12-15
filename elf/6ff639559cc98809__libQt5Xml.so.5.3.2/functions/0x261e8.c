// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ad60、FUN_00029d40、FUN_00024ad0，读写参数对象字段。
// 名称：FUN_000261e8
// 地址：0x261e8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000261e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  *(undefined2 *)(param_1 + 0x98) = 0xfffe;
  local_18 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = &QArrayData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0002ad60(&uStack_14,(undefined4 *)(param_1 + 0x14));
  FUN_00029d40(&uStack_14);
  FUN_00029d40(&local_18);
  FUN_00024ad0(param_1);
  return;
}
