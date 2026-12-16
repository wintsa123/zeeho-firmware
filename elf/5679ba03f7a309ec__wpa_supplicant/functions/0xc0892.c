// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、memcmp、FUN_000c07fa、FUN_0001ea70、FUN_000d6720，使用字符串 "SAE: No password available"，并访问全局量 LAB_000c0902，根据条件分支处理。
// 名称：FUN_000c0892
// 地址：0xc0892
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c0892(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint *param_6,
                undefined1 *param_7)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;

  puVar5 = param_3;
  if (param_6 != (uint *)0x0) {
    puVar5 = (undefined4 *)0x0;
    *param_6 = 0;
  }
  if (param_7 != (undefined1 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    *param_7 = 0;
  }
  pcVar6 = *(char **)(param_2 + 0x70);
  if ((pcVar6 == (char *)0x0) && (pcVar6 = *(char **)(param_2 + 0x6c), pcVar6 == (char *)0x0)) {
    FUN_000204c8(2,"SAE: No password available",puVar5,param_5,param_1,param_2,param_3);
    return 0;
  }
  if (((param_5 != 0) && (*(int *)(param_1 + 0xa34) != 0)) &&
     (iVar1 = memcmp(param_3,(void *)(*(int *)(param_1 + 0xa34) + 0x90),6), iVar1 == 0)) {
    FUN_000204c8(2,"SAE: Reuse previously generated PWE on a retry with the same AP");
    uVar9 = *(byte *)(param_1 + 0xa32) & 1;
    uVar7 = (*(byte *)(param_1 + 0xa32) & 3) >> 1;
    goto LAB_000c0902;
  }
  iVar1 = FUN_000c07fa(param_1);
  if (iVar1 < 0) {
    pcVar6 = "SAE: Failed to select group";
    goto LAB_000c0966;
  }
  iVar1 = FUN_0001ea70(param_1,param_3);
  if (iVar1 == 0) {
    FUN_000204c8(2,"SAE: BSS not available, update scan result to get BSS");
    FUN_000d6720(param_1);
    iVar1 = FUN_0001ea70(param_1,param_3);
    if (iVar1 != 0) goto LAB_000c09ca;
LAB_000c0992:
    bVar8 = 0;
  }
  else {
LAB_000c09ca:
    iVar1 = FUN_0001eb52(iVar1,0xf4);
    if ((iVar1 == 0) || (*(char *)(iVar1 + 1) == '\0')) goto LAB_000c0992;
    bVar8 = *(byte *)(iVar1 + 2);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x288);
  if (*(int *)(param_2 + 0x74) == 0) {
    if (1 < iVar1 - 1U) goto LAB_000c09a6;
LAB_000c09e6:
    if ((iVar1 == 1) || ((*(int *)(param_2 + 0x74) != 0 && (iVar1 != 3)))) {
      if ((bVar8 & 0x20) == 0) {
        pcVar6 = "SAE: Cannot use H2E with the selected AP";
        goto LAB_000c0966;
      }
    }
    else if ((bVar8 & 0x20) == 0) goto LAB_000c09a6;
    iVar1 = FUN_0002aef0(param_1 + 0x9e8,*(undefined4 *)(param_2 + 0x78),param_1 + 0x44,param_3,
                         *(undefined4 *)(param_1 + 0xa70),0);
    if (iVar1 < 0) {
      return 0;
    }
    uVar9 = 1;
  }
  else {
    if (iVar1 != 3) goto LAB_000c09e6;
LAB_000c09a6:
    sVar2 = strlen(pcVar6);
    iVar1 = FUN_0002ae88(param_1 + 0x44,param_3,pcVar6,sVar2,param_1 + 0x9e8);
    if (iVar1 < 0) {
      pcVar6 = "SAE: Could not pick PWE";
LAB_000c0966:
      FUN_000204c8(2,pcVar6);
      return 0;
    }
    uVar9 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xa34);
  if (iVar1 == 0) {
    uVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x90) = *param_3;
    uVar7 = 0;
    *(undefined2 *)(iVar1 + 0x94) = *(undefined2 *)(param_3 + 1);
  }
LAB_000c0902:
  iVar1 = 0;
  if (*(int *)(param_1 + 0xa38) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa38) + 4) + 3;
  }
  if (*(char **)(param_2 + 0x74) != (char *)0x0) {
    sVar2 = strlen(*(char **)(param_2 + 0x74));
    iVar1 = iVar1 + 4 + sVar2;
  }
  iVar1 = FUN_00020e90(iVar1 + 0x705);
  if (iVar1 != 0) {
    if (param_4 == 0) {
      FUN_000c0880(iVar1,1);
      if (uVar7 == 0) {
        if (uVar9 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0x7e;
        }
      }
      else {
        uVar4 = 0x7f;
      }
      FUN_000c0880(iVar1,uVar4);
    }
    iVar3 = FUN_0002b366(param_1 + 0x9e8,iVar1,*(undefined4 *)(param_1 + 0xa38),
                         *(undefined4 *)(param_2 + 0x74));
    if (-1 < iVar3) {
      if (param_6 != (uint *)0x0) {
        *param_6 = uVar9;
      }
      if (param_7 == (undefined1 *)0x0) {
        return iVar1;
      }
      *param_7 = (char)uVar7;
      return iVar1;
    }
    FUN_00020f40(iVar1);
  }
  return 0;
}
