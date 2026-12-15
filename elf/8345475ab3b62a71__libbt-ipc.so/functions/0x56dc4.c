// 功能：设置 LE 私有地址：与当前值比较不同时写入 +0x36，并根据其是否等于公共地址 +0x30 更新随机地址标志位。
// 名称：lib_gap_le_set_own_address
// 地址：0x56dc4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_set_own_address(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *__s2;

  iVar1 = DAT_00159b68;
  __s2 = (void *)(DAT_00159b68 + 0x36);
  iVar2 = memcmp(param_1,__s2,6);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x36) = *param_1;
  *(undefined2 *)(iVar1 + 0x3a) = *(undefined2 *)(param_1 + 1);
  iVar2 = memcmp(__s2,(void *)(iVar1 + 0x30),6);
  if (iVar2 == 0) {
    *(byte *)(iVar1 + 0x5e) = *(byte *)(iVar1 + 0x5e) & 0xfb;
    return;
  }
  *(byte *)(iVar1 + 0x5e) = *(byte *)(iVar1 + 0x5e) | 4;
  return;
}
