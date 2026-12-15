// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_00020a34、FUN_000204c8，使用字符串 "AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB_0009c1c4，根据条件分支处理。
// 名称：FUN_00086998
// 地址：0x86998
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086998(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return;
  }
  piVar1 = (int *)**(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  iVar4 = *piVar1;
  iVar2 = FUN_0008b624();
  if (iVar2 == 0) {
    if (1 < *(uint *)(iVar4 + 0x24)) {
      uVar3 = 0;
      do {
        piVar1 = *(int **)(*(int *)(iVar4 + 0x28) + uVar3 * 4);
        iVar2 = FUN_0008b624(piVar1,param_2);
        if (iVar2 != 0) goto LAB_0009c1c4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar4 + 0x24));
    }
  }
  else {
LAB_0009c1c4:
    FUN_00020a34(piVar1[0x14a],3,"AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10),
                 *(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
                 *(undefined1 *)(iVar2 + 0xd));
    if (*(int *)(iVar2 + 0x20) << 0x19 < 0) {
      FUN_000204c8(2,"STA %02x:%02x:%02x:%02x:%02x:%02x ACKed pending activity poll",
                   *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10)
                   ,*(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
                   *(undefined1 *)(iVar2 + 0xd));
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xffffffbf;
    }
  }
  return;
}
