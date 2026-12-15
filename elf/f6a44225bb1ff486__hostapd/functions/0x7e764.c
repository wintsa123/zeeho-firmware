// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000338a0、FUN_000337a0，使用字符串 "AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB_0007e7a0，根据条件分支处理。
// 名称：FUN_0007e764
// 地址：0x7e764
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007e764(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = FUN_00027d9a();
  if (iVar1 == 0) {
    if (1 < *(uint *)(iVar3 + 0x24)) {
      uVar2 = 0;
      do {
        param_1 = *(int **)(*(int *)(iVar3 + 0x28) + uVar2 * 4);
        iVar1 = FUN_00027d9a(param_1,param_2);
        if (iVar1 != 0) goto LAB_0007e7a0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(iVar3 + 0x24));
    }
  }
  else {
LAB_0007e7a0:
    FUN_000338a0(param_1[0x14a],3,"AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 10),
                 *(undefined1 *)(iVar1 + 0xb),*(undefined1 *)(iVar1 + 0xc),
                 *(undefined1 *)(iVar1 + 0xd));
    if (*(int *)(iVar1 + 0x20) << 0x19 < 0) {
      FUN_000337a0(2,"STA %02x:%02x:%02x:%02x:%02x:%02x ACKed pending activity poll",
                   *(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 10)
                   ,*(undefined1 *)(iVar1 + 0xb),*(undefined1 *)(iVar1 + 0xc),
                   *(undefined1 *)(iVar1 + 0xd));
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffffbf;
    }
  }
  return;
}
