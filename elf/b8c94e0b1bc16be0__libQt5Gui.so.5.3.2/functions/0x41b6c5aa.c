// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b673c0，操作全局量 LAB_41b6c5d2、LAB_41b69024_1，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b6c5aa
// 地址：0x41b6c5aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b6c5aa(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *extraout_r1;
  uint extraout_r2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  uint uVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;

  switch((char)param_2[0x11]) {
  case '\x01':
    bVar8 = *(char *)((int)param_2 + 0x4f) == -1;
    goto LAB_41b6c5d2;
  case '\x02':
    bVar8 = *(byte *)(param_2 + 0x1b);
    FUN_41b673c0(param_1 + 6);
    puVar5 = &LAB_41b69024_1;
    bVar8 = ~bVar8 & 1;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    break;
  case '\x03':
    bVar8 = ~*(byte *)(param_2 + 0x1b) & 1;
    fVar12 = (float)param_2[0x14] - (float)param_2[0x17];
    fVar9 = (float)param_2[0x16];
    fVar10 = (float)param_2[0x15] - (float)param_2[0x18];
    fVar11 = (float)param_2[0x19];
    param_1[6] = (int)fVar12;
    param_1[7] = (int)fVar10;
    fVar9 = fVar9 - fVar11;
    param_1[8] = (int)fVar9;
    fVar9 = (fVar9 * fVar9 - fVar12 * fVar12) - fVar10 * fVar10;
    param_1[9] = (int)(fVar11 * fVar11);
    param_1[10] = (int)fVar9;
    if (fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    param_1[0xb] = (int)(1.0 / (fVar9 + fVar9));
    if (1e-05 < fVar11) {
      uVar3 = 1;
    }
    else if (fVar9 <= 0.0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = uVar3;
    puVar5 = DAT_41bf9f00;
    break;
  case '\x04':
    bVar8 = ~*(byte *)(param_2 + 0x1b) & 1;
    puVar5 = &LAB_41b68e9c_1;
    break;
  case '\x05':
    iVar1 = param_2[0x1e];
    if (*(char *)((int)param_2 + 0x45) < '\x02') {
      uVar2 = (uint)(iVar1 == 1);
    }
    else if (*(char *)((int)param_2 + 0x47) == '\0') {
      if (iVar1 == 1) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else if (iVar1 == 1) {
      uVar2 = 5;
    }
    else {
      uVar2 = 4;
    }
    bVar8 = *(byte *)(param_2 + 0x1d) ^ 1;
    param_1[3] = *(int *)(&DAT_41beefbc + (uVar2 * 0x13 + param_2[0x1b]) * 4);
    goto LAB_41b6c5d2;
  default:
    bVar8 = 0;
    goto LAB_41b6c5d2;
  }
  param_1[3] = (int)puVar5;
LAB_41b6c5d2:
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar1;
  if ((iVar1 == 0) && (bVar8 != 0)) {
    *param_1 = 3;
  }
  uVar2 = *(uint *)(iVar4 + 0x10);
  iVar1 = *param_1;
  param_1[1] = *(int *)(&DAT_41bf9f04 + uVar2 * 4);
  if (((iVar1 == 3) && ((uVar2 & 0xfffffffd) != 4)) &&
     (((char)param_2[0x11] != '\x05' || (param_2[0x1f] == 0x100)))) {
    uVar7 = param_3 + param_4 * 8;
    for (; param_3 < uVar7; param_3 = param_3 + 8) {
      if (*(char *)(param_3 + 6) != -1) goto LAB_41b6c742;
    }
    param_1[1] = 0;
  }
LAB_41b6c742:
  param_1[2] = *(int *)(&DAT_41bf9f50 + uVar2 * 4);
  puVar6 = (&PTR_LAB_41b6741c_1_41bfa038)[iVar1];
  param_1[4] = (int)(&PTR_LAB_41b689f8_1_41bf9f9c)[iVar1];
  param_1[5] = (int)puVar6;
  return param_1;
}
