// 功能：实现 phydm_legacy_rate_2_spec_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xc080d09、0xe0a0f0b，返回处理结果。
// 名称：phydm_legacy_rate_2_spec_rate
// 地址：0xd7a26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_legacy_rate_2_spec_rate(undefined4 param_1,char param_2)

{
  uint uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_4 = 0xc080d09;
  uStack_8 = 0xe0a0f0b;
  uVar1 = (uint)(byte)(param_2 - 4);
  if (7 < uVar1) {
    uVar1 = 0;
  }
  return *(undefined1 *)((int)&uStack_8 + uVar1);
}
