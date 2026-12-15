// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b6ec、FUN_0004ada4、FUN_000488a0、FUN_000204c8、FUN_0004b260，使用字符串 "P2P: Failed to request the driver to report r…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b73c
// 地址：0x4b73c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b73c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  if (param_2 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f) < 0) {
      *(undefined4 *)(iVar3 + 0xc7c) = 0;
      FUN_0004b6ec(iVar3);
    }
    FUN_0004ada4(puVar4);
    return;
  }
  *(int *)(iVar3 + 0xc7c) = param_1;
  pcVar5 = *(code **)(*(int *)(iVar3 + 0x1a8) + 0x108);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(*(undefined4 *)(iVar3 + 0x128),0,puVar4[2],0);
  }
  iVar1 = FUN_000488a0(iVar3,1);
  if (iVar1 < 0) {
    FUN_000204c8(2,"P2P: Failed to request the driver to report received Probe Request frames");
    FUN_0004b260(iVar3 + 0xc7c);
    return;
  }
  uVar2 = puVar4[1];
  pcVar5 = *(code **)(*(int *)(iVar3 + 0x1a8) + 0x11c);
  *(undefined4 *)(iVar3 + 0xb44) = *puVar4;
  *(undefined4 *)(iVar3 + 0xb48) = uVar2;
  if ((pcVar5 == (code *)0x0) || (iVar1 = (*pcVar5)(*(undefined4 *)(iVar3 + 0x128)), iVar1 < 0)) {
    FUN_000204c8(2,
                 "P2P: Failed to request the driver to remain on channel (%u MHz) for Listen state",
                 *puVar4);
    FUN_0004b260(iVar3 + 0xc7c);
    *(undefined4 *)(iVar3 + 0xb44) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0xa88) = 0;
    *(undefined4 *)(iVar3 + 0xab8) = *puVar4;
  }
  return;
}
