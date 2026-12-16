// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00020888、Response、FUN_0002e5d4，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB_00039fe0，根据条件分支处理。
// 名称：FUN_00039f80
// 地址：0x39f80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039f80(int param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,short param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;

  iVar5 = *(int *)(param_1 + 0xf88);
  *(undefined4 *)(param_1 + 0xfb8) = 0xffffffff;
  if ((iVar5 == 0) ||
     (((*(int *)(iVar5 + 0x394) == 0 && (*(char *)(iVar5 + 0x398) == '\0')) ||
      (iVar1 = memcmp(param_2,(void *)(iVar5 + 0x58),6), iVar1 != 0)))) {
    FUN_000204c8(2,"DPP: No matching exchange in progress");
    return;
  }
  if (((param_4 == 0) && (param_6 != 0)) && (param_7 == 0)) {
    if (param_5 == 0) {
      uVar6 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_5 + 4);
      uVar6 = *(undefined4 *)(param_5 + 8);
    }
    FUN_00020888(2,"DPP: Configuration Response adv_proto",uVar6,uVar4);
    FUN_00020888(2,"DPP: Configuration Response (GAS response)",*(undefined4 *)(param_6 + 8),
                 *(undefined4 *)(param_6 + 4));
    if (((*(int *)(param_5 + 4) == 10) && (pcVar3 = *(char **)(param_5 + 8), pcVar3 != (char *)0x0))
       && (((*pcVar3 == 'l' &&
            ((((pcVar3[1] == '\b' && (pcVar3[3] == -0x23)) && (pcVar3[4] == '\x05')) &&
             ((((uint)(byte)pcVar3[6] << 8 | (uint)(byte)pcVar3[5] << 0x10 | (uint)(byte)pcVar3[7])
               == 0x506f9a && (pcVar3[8] == '\x1a')))))) && (pcVar3[9] == '\x01')))) {
      iVar1 = FUN_0002e5d4(iVar5,param_6);
      if (iVar1 == -2) {
        FUN_000204c8(2,"DPP: CSR needed");
        FUN_000256e6(0,0,0x3aae1,param_1);
        return;
      }
      if (-1 < iVar1) {
        *(undefined1 *)(param_1 + 0x1028) = 0;
        iVar1 = iVar5 + 0x3c0;
        for (uVar7 = 0; uVar7 < *(uint *)(iVar5 + 0xa78); uVar7 = uVar7 + 1) {
          iVar2 = FUN_00039474(param_1,iVar5,iVar1);
          if (iVar2 < 0) goto LAB_00039fe0;
          iVar1 = iVar1 + 0xac;
        }
        if (*(uint *)(iVar5 + 0xa78) != 0) {
          FUN_00039a98(param_1,iVar5);
        }
        piVar8 = *(int **)(iVar5 + 0xa7c);
        uVar6 = 0;
        if (piVar8 != (int *)0x0) {
          FUN_000204c8(2,"DPP: Received Configurator backup");
          FUN_00020a34(param_1,3,"DPP-CONF-RECEIVED ");
          *(undefined1 *)(param_1 + 0x1028) = 1;
          do {
            iVar1 = FUN_0002fffc(*(undefined4 *)(param_1 + 0xf84),piVar8);
            if (iVar1 < 0) goto LAB_00039fe0;
            FUN_00020a34(param_1,3,"DPP-CONFIGURATOR-ID %d");
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        goto LAB_0003a0fa;
      }
      pcVar3 = "DPP: Configuration attempt failed";
    }
    else {
      pcVar3 = "DPP: Not a DPP Advertisement Protocol ID";
    }
  }
  else {
    pcVar3 = "DPP: GAS query did not succeed";
  }
  FUN_000204c8(2,pcVar3);
LAB_00039fe0:
  uVar6 = 9;
  FUN_00020a34(param_1,3,"DPP-CONF-FAILED ");
LAB_0003a0fa:
  if ((1 < *(byte *)(iVar5 + 8)) && (*(int *)(iVar5 + 0x50) == 0)) {
    FUN_000204c8(2,"DPP: Send DPP Configuration Result");
    iVar1 = FUN_0002ea34(iVar5,uVar6);
    if (iVar1 != 0) {
      FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined4 *)(iVar5 + 0x180),0xb);
      FUN_000c7970(param_1,*(undefined4 *)(iVar5 + 0x180),param_2,param_1 + 0x44,&DAT_000ff335,
                   *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),500,0x3aba5,0);
      FUN_00020f40(iVar1);
      if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x328) < 2) || (*(char *)(param_1 + 0x1028) != '\0'))
      {
        *(undefined4 *)(iVar5 + 900) = 1;
        return;
      }
      return;
    }
  }
  FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
  *(undefined4 *)(param_1 + 0xf88) = 0;
  return;
}
