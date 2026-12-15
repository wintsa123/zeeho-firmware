// 功能：实现 xmlIsCombining：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。
// 名称：xmlIsCombining
// 地址：0xbd550
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlIsCombining(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x100) {
    return 0;
  }
  uVar1 = xmlCharInRange(param_1,xmlIsCombiningGroup);
  return uVar1;
}
