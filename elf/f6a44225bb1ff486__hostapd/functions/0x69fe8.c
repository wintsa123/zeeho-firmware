// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_00069e80、FUN_00032538、FUN_00084ebc、FUN_0003247e，使用字符串 "DPP: Initiate on %u MHz and move to neg_freq …"，并访问全局量 DAT_000b0e4b，根据条件分支处理。
// 名称：FUN_00069fe8
// 地址：0x69fe8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069fe8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int local_30;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x910);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x17c) == 0) {
      FUN_00033fae(param_1 + 0x948);
    }
    uVar3 = *(uint *)(iVar5 + 0x17c);
    if (uVar3 < *(uint *)(iVar5 + 0x178)) {
      puVar6 = (undefined1 *)(iVar5 + 0x58);
      *(uint *)(iVar5 + 0x17c) = uVar3 + 1;
      iVar7 = *(int *)(iVar5 + (uVar3 + 0x40) * 4);
      *(int *)(iVar5 + 0x180) = iVar7;
      iVar1 = FUN_00069e80(puVar6);
      if (iVar1 != 0) {
        puVar6 = (undefined1 *)(*(int *)(iVar5 + 0x10) + 0x14);
        iVar1 = FUN_00069e80(puVar6);
        if (iVar1 != 0) {
          puVar6 = &DAT_000b0e4b;
        }
      }
      *(undefined4 *)(param_1 + 0x91c) = 0;
      FUN_00032538(0x6b205,param_1);
      uVar3 = *(uint *)(param_1 + 0x958);
      if (uVar3 == 0) {
        uVar3 = 2000;
      }
      else if (1999 < uVar3) {
        uVar3 = 2000;
      }
      FUN_00084ebc(uVar3 + 10,1000);
      FUN_0003247e((uVar3 + 10) / 1000,extraout_r1 * 1000,0x6b205,param_1,0);
      if ((*(int *)(iVar5 + 0x184) != 0) && (*(int *)(iVar5 + 0x184) != iVar7)) {
        FUN_000337a0(2,"DPP: Initiate on %u MHz and move to neg_freq %u MHz for response",iVar7);
      }
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
                   "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",*puVar6,puVar6[1],
                   puVar6[2],puVar6[3],puVar6[4],puVar6[5],iVar7,0);
      *(undefined4 *)(iVar5 + 0x374) = 0;
      FUN_00033fae(param_1 + 0x940);
      iVar5 = *(int *)(*(int *)(param_1 + 0x910) + 0xf0);
      uVar2 = FUN_00023998(param_1,iVar7,uVar3,puVar6,*(undefined4 *)(iVar5 + 8),
                           *(undefined4 *)(iVar5 + 4));
      return uVar2;
    }
    uVar4 = *(uint *)(param_1 + 0x950);
    uVar3 = *(int *)(iVar5 + 0x188) + 1;
    *(uint *)(iVar5 + 0x188) = uVar3;
    if (uVar4 == 0) {
      uVar4 = 5;
    }
    if ((uVar3 < uVar4) && (*(int *)(iVar5 + 0x374) == 0)) {
      *(undefined4 *)(iVar5 + 0x17c) = 0;
      FUN_00032538(&LAB_0006a31e_1,param_1,0);
      uVar3 = *(uint *)(param_1 + 0x954);
      if (uVar3 == 0) {
        uVar3 = 10000;
      }
      FUN_00033fae(&local_30);
      local_30 = local_30 - *(int *)(param_1 + 0x948);
      local_2c = local_2c - *(int *)(param_1 + 0x94c);
      if (local_2c < 0) {
        local_30 = local_30 + -1;
        local_2c = local_2c + 1000000;
      }
      uVar4 = local_30 * 1000 + local_2c / 1000;
      if (uVar3 < uVar4) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - uVar4;
      }
      FUN_000337a0(2,"DPP: Next init attempt in %u ms",uVar3);
      FUN_0003247e(uVar3 / 1000,(uVar3 % 1000) * 1000,&LAB_0006a31e_1,param_1,0);
      return 0;
    }
    FUN_000337a0(3,"DPP: No response received from responder - stopping initiation attempt");
    FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"DPP-AUTH-INIT-FAILED ");
    FUN_00032538(0x6b205,param_1,0);
    FUN_00069e9e(param_1);
    FUN_0005cec4(*(undefined4 *)(param_1 + 0x910));
    *(undefined4 *)(param_1 + 0x910) = 0;
  }
  return 0xffffffff;
}
