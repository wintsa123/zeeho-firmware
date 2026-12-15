// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、strlen、FUN_00033856、FUN_0006342a、FUN_0003380c，使用字符串 "DPP: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 UNK_000ad750，按多分支选择处理路径。
// 名称：FUN_000646f4
// 地址：0x646f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000646f4(int param_1,undefined1 *param_2,char *param_3,char *param_4,int *param_5)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  EVP_PKEY *pkey;
  undefined1 *local_80 [3];
  size_t local_74 [3];
  undefined1 auStack_68 [68];

  if (param_2 != (undefined1 *)0x0) {
    FUN_000337a0(2,"DPP: MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    local_74[0] = 6;
    local_80[0] = param_2;
  }
  uVar7 = (uint)(param_2 != (undefined1 *)0x0);
  uVar9 = uVar7;
  if (param_4 != (char *)0x0) {
    uVar9 = uVar7 + 1;
    FUN_000337a0(2,"DPP: code identifier: %s",param_4);
    local_80[uVar7] = param_4;
    sVar1 = strlen(param_4);
    local_74[uVar7] = sVar1;
  }
  sVar1 = strlen(param_3);
  FUN_00033856(2,"DPP: code",param_3,sVar1);
  local_80[uVar9] = param_3;
  sVar1 = strlen(param_3);
  local_74[uVar9] = sVar1;
  iVar2 = FUN_0006342a(*(undefined4 *)(param_1 + 4),uVar9 + 1,local_80,local_74,auStack_68);
  if (iVar2 < 0) goto switchD_000647a2_caseD_16;
  FUN_0003380c(2,"DPP: H([MAC-Initiator |] [identifier |] code)",auStack_68,
               *(undefined4 *)(param_1 + 4));
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 0x13:
    puVar6 = &UNK_000ad750;
    goto LAB_00064832;
  case 0x14:
    puVar6 = &UNK_000ad894;
    goto LAB_000647b4;
  case 0x15:
    puVar6 = &DAT_000ad810;
    puVar5 = &DAT_000ad852;
    break;
  default:
    goto switchD_000647a2_caseD_16;
  case 0x1c:
    puVar6 = &DAT_000ad710;
LAB_00064832:
    puVar5 = puVar6 + 0x20;
    break;
  case 0x1d:
    puVar6 = &DAT_000ad6b0;
LAB_000647b4:
    puVar5 = puVar6 + 0x30;
    break;
  case 0x1e:
    puVar6 = &DAT_000ad790;
    puVar5 = &DAT_000ad7d0;
  }
  pkey = (EVP_PKEY *)
         FUN_00075ff0(*(undefined2 *)(param_1 + 0x18),puVar5,puVar6,*(undefined4 *)(param_1 + 0x10))
  ;
  if (pkey == (EVP_PKEY *)0x0) {
switchD_000647a2_caseD_16:
    pkey = (EVP_PKEY *)0x0;
    iVar2 = 0;
LAB_00064884:
    iVar8 = iVar2;
    iVar3 = iVar2;
  }
  else {
    FUN_00063518("DPP: Pi",pkey);
    iVar3 = FUN_00075798(*(undefined2 *)(param_1 + 0x18));
    iVar2 = iVar3;
    if (iVar3 == 0) goto LAB_00064884;
    iVar4 = FUN_00076450(pkey);
    iVar8 = FUN_00075834(iVar3);
    iVar2 = FUN_00075430(auStack_68,*(undefined4 *)(param_1 + 4));
    if ((((iVar4 != 0) && (iVar8 != 0)) && (iVar2 != 0)) &&
       (iVar4 = FUN_000759cc(iVar3,iVar4,iVar2,iVar8), iVar4 == 0)) {
      iVar4 = FUN_00075a62(iVar3,iVar8);
      if (iVar4 == 0) {
        FUN_00075a82(iVar3,iVar8,"DPP: Qi");
        goto LAB_00064852;
      }
      FUN_000337a0(3,"DPP: Qi is the point-at-infinity");
    }
  }
  FUN_00075882(iVar8,1);
  iVar8 = 0;
LAB_00064852:
  EVP_PKEY_free(pkey);
  FUN_00075458(iVar2,1);
  if ((param_5 == (int *)0x0) || (iVar8 == 0)) {
    FUN_00075762(iVar3);
  }
  else {
    *param_5 = iVar3;
  }
  return iVar8;
}
