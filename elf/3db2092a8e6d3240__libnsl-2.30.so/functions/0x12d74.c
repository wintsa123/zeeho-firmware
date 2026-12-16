// 功能：通过过程链接表转发对 key_gendes 的调用。
// 名称：key_gendes
// 地址：0x12d74
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_gendes(des_block *param_1)

{
  int iVar1;

  iVar1 = key_gendes(param_1);
  return iVar1;
}
