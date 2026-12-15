// 功能：实现 xmlIsExtender：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。
// 名称：xmlIsExtender
// 地址：0xbd590
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsExtender(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x100) {
    return (uint)(param_1 == 0xb7);
  }
  uVar1 = xmlCharInRange(param_1,xmlIsExtenderGroup);
  return uVar1;
}
