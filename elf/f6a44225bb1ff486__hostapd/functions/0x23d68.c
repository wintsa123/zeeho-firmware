// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000337a0、FUN_00028530，使用字符串 "%s: Prune association for %02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023d68
// 地址：0x23d68
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d68(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x24); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4);
    if (((*param_2 != iVar2) && (*(int *)(*(int *)(iVar2 + 8) + 0x498) == 0)) &&
       (iVar1 = FUN_00027d9a(iVar2,param_2[1]), iVar1 != 0)) {
      FUN_000337a0(3,"%s: Prune association for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined4 *)(iVar2 + 8),*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                   *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                   *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd));
      FUN_00028530(iVar2,iVar1,1);
    }
  }
  return 0;
}
