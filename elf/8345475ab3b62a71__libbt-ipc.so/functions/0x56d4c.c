// 功能：读取 LE 广播使用的本地地址与地址类型，地址类型取自状态字节 bit2 起的 2 位，随机地址时取 +0x36 私有地址。
// 名称：lib_gap_le_get_own_advertisements_address
// 地址：0x56d4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_get_own_advertisements_address(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = DAT_00159b68;
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = (char)((*(byte *)(DAT_00159b68 + 0x5e) & 7) >> 2);
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x5e) << 0x1d) < 0) {
    puVar3 = (undefined4 *)(iVar1 + 0x36);
    uVar2 = *puVar3;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + 0x30);
    uVar2 = *puVar3;
  }
  *param_2 = uVar2;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar3 + 1);
  return;
}
