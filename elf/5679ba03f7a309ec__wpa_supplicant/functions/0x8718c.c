// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_00097d70、FUN_00097d04、FUN_000204c8、FUN_00094542，使用字符串 "s.tmp"，并访问全局量 LAB_000980ba，根据条件分支处理。
// 名称：FUN_0008718c
// 地址：0x8718c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008718c(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0xa74);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x34) == 0) {
    return;
  }
  local_20 = iVar4;
  local_1c = param_2;
  FUN_00024f92(&local_20);
  while (puVar8 = *(undefined4 **)(iVar4 + 0x34), puVar8 != (undefined4 *)0x0) {
    iVar7 = *(int *)(*(int *)(iVar4 + 0xc) + 0x68);
    iVar5 = local_20 - *(int *)(puVar8[1] + 0x40);
    pcVar6 = (char *)(local_1c - *(int *)(puVar8[1] + 0x44));
    if ((int)pcVar6 < 0) {
      iVar5 = iVar5 + -1;
      pcVar6 = "s.tmp" + (int)(pcVar6 + 1);
    }
    if ((iVar5 <= iVar7) && ((iVar7 != iVar5 || ((int)pcVar6 < 1)))) break;
    FUN_00097d70(iVar4);
  }
  iVar5 = *(int *)(iVar4 + 0x488);
  if (iVar5 == 0) {
    if (*(int *)(iVar4 + 0x49c) == 0) {
      return;
    }
    bVar3 = false;
    bVar2 = false;
  }
  else {
    bVar3 = false;
    bVar2 = false;
  }
  while (puVar8 != (undefined4 *)0x0) {
    if ((bVar2) && (bVar3)) {
      return;
    }
    iVar7 = FUN_00097d04(iVar4,puVar8);
    piVar1 = puVar8 + 0xf;
    puVar8 = (undefined4 *)*puVar8;
    if (iVar7 != 0) {
      bVar2 = true;
    }
    if (*piVar1 == 0) {
      bVar3 = true;
    }
  }
  if ((bVar2) || (iVar5 == 0)) {
    bVar2 = false;
    if (bVar3) {
      return;
    }
  }
  else {
    FUN_000204c8(2,"OLBC not detected anymore");
    *(undefined4 *)(iVar4 + 0x488) = 0;
    if (bVar3) goto LAB_000980ba;
    bVar2 = true;
  }
  if (*(int *)(iVar4 + 0x49c) == 0) {
    if (!bVar2) {
      return;
    }
  }
  else {
    FUN_000204c8(2,"OLBC HT not detected anymore");
    *(undefined4 *)(iVar4 + 0x49c) = 0;
    FUN_00094542(iVar4);
  }
LAB_000980ba:
  FUN_0009322c(iVar4);
  return;
}
