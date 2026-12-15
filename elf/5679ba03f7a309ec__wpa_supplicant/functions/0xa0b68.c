// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000a0a00、FUN_000257a0、FUN_000ec26c、FUN_000256e6，使用字符串 "DPP: Initiate on %u MHz and move to neg_freq …"，并访问全局量 DAT_00137fa4，根据条件分支处理。
// 名称：FUN_000a0b68
// 地址：0xa0b68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0b68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(param_1 + 0x8c0);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x17c) == 0) {
      FUN_00024f92(param_1 + 0x8f8);
    }
    uVar3 = *(uint *)(iVar6 + 0x17c);
    if (uVar3 < *(uint *)(iVar6 + 0x178)) {
      puVar7 = (undefined1 *)(iVar6 + 0x58);
      *(uint *)(iVar6 + 0x17c) = uVar3 + 1;
      iVar8 = *(int *)(iVar6 + (uVar3 + 0x40) * 4);
      *(int *)(iVar6 + 0x180) = iVar8;
      iVar1 = FUN_000a0a00(puVar7);
      if (iVar1 != 0) {
        puVar7 = (undefined1 *)(*(int *)(iVar6 + 0x10) + 0x14);
        iVar1 = FUN_000a0a00(puVar7);
        if (iVar1 != 0) {
          puVar7 = &DAT_00137fa4;
        }
      }
      *(undefined4 *)(param_1 + 0x8cc) = 0;
      FUN_000257a0(0xa1bfd,param_1);
      uVar3 = *(uint *)(param_1 + 0x908);
      if (uVar3 == 0) {
        uVar3 = 2000;
      }
      else if (1999 < uVar3) {
        uVar3 = 2000;
      }
      FUN_000ec26c(uVar3 + 10,1000);
      FUN_000256e6((uVar3 + 10) / 1000,extraout_r1 * 1000,0xa1bfd,param_1,0);
      if ((*(int *)(iVar6 + 0x184) != 0) && (*(int *)(iVar6 + 0x184) != iVar8)) {
        FUN_000204c8(2,"DPP: Initiate on %u MHz and move to neg_freq %u MHz for response",iVar8);
      }
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                   "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",*puVar7,puVar7[1],
                   puVar7[2],puVar7[3],puVar7[4],puVar7[5],iVar8,0);
      *(undefined4 *)(iVar6 + 0x374) = 0;
      FUN_00024f92(param_1 + 0x8f0);
      iVar6 = *(int *)(*(int *)(param_1 + 0x8c0) + 0xf0);
      uVar2 = FUN_0009179c(param_1,iVar8,uVar3,puVar7,*(undefined4 *)(iVar6 + 8),
                           *(undefined4 *)(iVar6 + 4));
      return uVar2;
    }
    uVar4 = *(uint *)(param_1 + 0x900);
    uVar3 = *(int *)(iVar6 + 0x188) + 1;
    *(uint *)(iVar6 + 0x188) = uVar3;
    if (uVar4 == 0) {
      uVar4 = 5;
    }
    if ((uVar3 < uVar4) && (*(int *)(iVar6 + 0x374) == 0)) {
      *(undefined4 *)(iVar6 + 0x17c) = 0;
      FUN_000257a0(&LAB_000a0f16_1,param_1,0);
      uVar3 = *(uint *)(param_1 + 0x904);
      if (uVar3 == 0) {
        uVar3 = 10000;
      }
      FUN_00024f92(&local_30);
      local_30 = local_30 - *(int *)(param_1 + 0x8f8);
      pcVar5 = (char *)(local_2c - *(int *)(param_1 + 0x8fc));
      if ((int)pcVar5 < 0) {
        local_30 = local_30 + -1;
        pcVar5 = "s.tmp" + (int)(pcVar5 + 1);
      }
      uVar4 = local_30 * 1000 + (int)pcVar5 / 1000;
      if (uVar3 < uVar4) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - uVar4;
      }
      FUN_000204c8(2,"DPP: Next init attempt in %u ms",uVar3);
      FUN_000256e6(uVar3 / 1000,(uVar3 % 1000) * 1000,&LAB_000a0f16_1,param_1,0);
      return 0;
    }
    FUN_000204c8(3,"DPP: No response received from responder - stopping initiation attempt");
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,"DPP-AUTH-INIT-FAILED ");
    FUN_000257a0(0xa1bfd,param_1,0);
    FUN_000a0a1e(param_1);
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0x8c0));
    *(undefined4 *)(param_1 + 0x8c0) = 0;
  }
  return 0xffffffff;
}
