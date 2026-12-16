// 功能：实现 phydm_dig_init：初始化、分配或创建对象并建立所需关联；调用 phydm_get_igi_reg_val、phydm_dig_recorder_reset，读写参数对象字段。
// 名称：phydm_dig_init
// 地址：0xd602c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_init(int param_1)

{
  undefined1 uVar1;

  *(undefined1 *)(param_1 + 0x3d5f) = 0x3e;
  *(undefined1 *)(param_1 + 0x3d60) = 0x20;
  *(undefined1 *)(param_1 + 0x3d61) = 0x2a;
  uVar1 = phydm_get_igi_reg_val(param_1,1);
  *(undefined1 *)(param_1 + 0x3d53) = uVar1;
  *(undefined4 *)(param_1 + 0x3d6c) = 0xfa;
  *(undefined4 *)(param_1 + 0x3d70) = 500;
  *(undefined4 *)(param_1 + 0x3d74) = 0x2ee;
  *(undefined4 *)(param_1 + 0x3d78) = 0x2ee;
  *(undefined1 *)(param_1 + 0x3d52) = 0;
  *(undefined1 *)(param_1 + 0x3d54) = 0;
  *(undefined1 *)(param_1 + 0x3d51) = 0;
  *(undefined1 *)(param_1 + 0x3d7c) = 0;
  *(undefined1 *)(param_1 + 0x3d5d) = 0x3e;
  *(undefined1 *)(param_1 + 0x3d5e) = uVar1;
  phydm_dig_recorder_reset(param_1);
  *(undefined1 *)(param_1 + 0x3d50) = 1;
  return;
}
