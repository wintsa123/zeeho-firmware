// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eb9d8、FUN_000eb760、FUN_000ebaca、FUN_00020a34、FUN_000eb6b8，使用字符串 "Failed to attach pkt_type filter"，并访问全局量 LAB_000ca518，根据条件分支处理。
// 名称：FUN_000ca45c
// 地址：0xca45c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca45c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (((*(int *)(param_1 + 0xac4) == 0) || ((*(uint *)(param_1 + 0x2e0) & 0x20000000) == 0)) &&
     ((*(uint *)(param_1 + 0x2e0) & 0x400) == 0)) {
    FUN_000eb9d8(*(undefined4 *)(param_1 + 0x1c));
    pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x48);
    uVar1 = 0;
    if (pcVar4 != (code *)0x0) {
      uVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128));
    }
    if ((*(uint *)(param_1 + 0x2e4) & 0x4000000) == 0) {
      uVar5 = 0xc9465;
    }
    else {
      uVar5 = 0xc9465;
      if ((~*(uint *)(param_1 + 0x2e8) & 1) == 0) {
        uVar5 = 0;
      }
    }
    iVar2 = FUN_000eb760(param_1 + 0x50,uVar1,0x888e,uVar5,param_1,0);
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_000ebaca(iVar2,2);
      if (iVar2 != 0) {
        FUN_00020a34(param_1,2,"Failed to attach pkt_type filter");
      }
      iVar2 = FUN_000eb6b8(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x44);
      if (iVar2 == 0) goto LAB_000ca518;
      FUN_00020a34(param_1,5,"Failed to get own L2 address");
    }
    uVar1 = 0xffffffff;
  }
  else {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x48);
    if ((pcVar4 != (code *)0x0) &&
       (puVar3 = (undefined4 *)(*pcVar4)(*(undefined4 *)(param_1 + 0x128)),
       puVar3 != (undefined4 *)0x0)) {
      *(undefined4 *)(param_1 + 0x44) = *puVar3;
      *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(puVar3 + 1);
    }
LAB_000ca518:
    FUN_00043056(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x44);
    FUN_00072f48(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
