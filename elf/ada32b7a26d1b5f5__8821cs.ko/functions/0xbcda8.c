// 功能：读取 h2c_buf_free_space_88xx。
// 名称：get_h2c_buf_free_space_88xx
// 地址：0xbcda8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_h2c_buf_free_space_88xx(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x10d4);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x10d0);
  uVar2 = uVar2 & 0x3ffff;
  if (uVar2 <= (uVar1 & 0x3ffff)) {
    uVar2 = uVar2 + *(int *)(param_1 + 0x118);
  }
  *(uint *)(param_1 + 0x114) = uVar2 - (uVar1 & 0x3ffff);
  return 0;
}
