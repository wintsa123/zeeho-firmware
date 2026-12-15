// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009203e、FUN_00097188、FUN_000974ac、FUN_0009ed5c、FUN_0009211a，使用字符串 "short read"，并访问全局量 LAB_00036208，按多分支选择处理路径。
// 名称：FUN_000361fc
// 地址：0x361fc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_000361fc(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong lVar17;
  char *local_22c;
  byte local_228 [100];
  undefined1 local_1c4 [8];
  undefined1 auStack_1bc [8];
  undefined1 auStack_1b4 [8];
  undefined1 auStack_1ac [12];
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [8];
  byte local_18c [360];

  piVar13 = (int *)param_1[6];
LAB_00036208:
  FUN_0009203e(param_1,0x200);
LAB_00036212:
  while( true ) {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    uVar16 = FUN_00097188(param_1[1],local_228,0x200);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar2 = (int)uVar16;
    if (iVar2 == 0) {
      if (param_1[0xd] == 0 && param_1[0xc] == 0) {
        FUN_000974ac("short read");
        return 1;
      }
      return 1;
    }
    if (iVar2 == 0x200) break;
LAB_00036248:
    lVar17 = FUN_0009ed5c(param_1[1],uVar7,-iVar2,-iVar2 >> 0x1f,1);
    if ((lVar17 != 0) || (iVar2 = FUN_0009211a(param_1[1],0), iVar2 != 0)) {
      pcVar4 = "invalid tar magic";
LAB_00036314:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar4);
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  uVar11 = param_1[0xc];
  param_1[0xc] = uVar11 + 0x200;
  param_1[0xd] = param_1[0xd] + (uint)(0xfffffdff < uVar11);
  if ((local_228[0] == 0 && local_18c[0xbd] == '\0') && (param_1[0x10] == 0)) {
    if (param_1[0xf] == 0) {
      param_1[0xf] = 1;
      return 0;
    }
    do {
      iVar2 = FUN_00097188(param_1[1],local_228,0x200);
    } while (iVar2 == 0x200);
    return 1;
  }
  param_1[0xf] = 0;
  iVar3 = FUN_00097a30(local_18c + 0x65,"ustar");
  if (iVar3 == 0) {
    uVar16 = FUN_0008b2c4(local_18c + 0x65,&DAT_000aac1e,5);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) goto LAB_00036248;
  }
  iVar3 = 0x100;
  iVar14 = 0x100;
  iVar2 = 0;
  pbVar10 = local_228;
  do {
    iVar2 = iVar2 + 1;
    iVar14 = iVar14 + (uint)*pbVar10;
    iVar3 = (char)*pbVar10 + iVar3;
    pbVar10 = pbVar10 + 1;
  } while (iVar2 != 0x94);
  iVar2 = 0x9c;
  do {
    bVar1 = local_228[iVar2];
    iVar2 = iVar2 + 1;
    iVar14 = iVar14 + (uint)bVar1;
    iVar3 = (char)bVar1 + iVar3;
  } while (iVar2 != 0x200);
  uVar11 = (uint)local_18c[0];
  iVar2 = FUN_00035e54(auStack_194,8);
  if ((iVar2 != iVar14) && (iVar2 != iVar3)) {
    pcVar4 = "invalid tar header checksum";
    goto LAB_00036314;
  }
  if (local_18c[0xad] != '\0') {
    uVar5 = FUN_00035e54(local_18c + 0xb5,8);
    uVar6 = FUN_00035e54(local_18c + 0xad,8);
    piVar13[10] = (uVar5 & 0xfff00) << 0xc | (uVar6 & 0xfff) << 8 | uVar5 & 0xff;
    piVar13[0xb] = uVar5 >> 0x14 | uVar6 & 0xfffff000;
  }
  piVar13[1] = 0;
  if (uVar11 == 0) {
    uVar11 = 0x30;
  }
  uVar5 = uVar11 - 0x30;
  if (((param_1[0x11] == 0) && (uVar5 < 8)) && (local_18c[1] != '\0')) {
    iVar2 = FUN_0009763a(local_18c + 1,100);
    piVar13[1] = iVar2;
  }
  iVar2 = 0;
  if (local_18c[0x6d] != '\0') {
    iVar2 = FUN_0009763a(local_18c + 0x6d,0x20);
  }
  piVar13[2] = iVar2;
  iVar2 = 0;
  if (local_18c[0x8d] != '\0') {
    iVar2 = FUN_0009763a(local_18c + 0x8d,0x20);
  }
  piVar13[3] = iVar2;
  iVar2 = FUN_00035e54(auStack_1a0,0xc);
  piVar13[9] = iVar2;
  uVar16 = FUN_00035e54(auStack_1ac,0xc);
  *(undefined8 *)(piVar13 + 4) = uVar16;
  iVar2 = FUN_00035e54(auStack_1b4,8);
  piVar13[7] = iVar2;
  iVar2 = FUN_00035e54(auStack_1bc,8);
  piVar13[6] = iVar2;
  uVar6 = FUN_00035e54(local_1c4,8);
  *piVar13 = 0;
  iVar2 = param_1[0x10];
  piVar13[8] = uVar6 & 0xfff;
  if ((iVar2 == 0) && (uVar5 < 8)) {
    local_1c4[0] = 0;
    if (local_18c[0xbd] == '\0') {
      iVar2 = FUN_00097514(local_228);
    }
    else {
      local_18c[0x158] = 0;
      iVar2 = FUN_00081270(local_18c + 0xbd,local_228);
    }
    *piVar13 = iVar2;
LAB_00036460:
    if (0x78 < uVar11) goto switchD_00036472_caseD_8;
    if (uVar11 < 0x4d) goto code_r0x00036468;
    if (uVar11 != 0x67) goto switchD_00036472_caseD_8;
  }
  else if (uVar11 != 0x78) goto LAB_00036460;
  uVar5 = piVar13[4];
  if (piVar13[5] == 0 && uVar5 < 0x100000) {
    uVar15 = uVar5 + 0x1ff & 0xfffffe00;
    iVar3 = FUN_00097610(uVar15 + 1);
    FUN_0001c630(param_1[1],iVar3,uVar15);
    uVar6 = param_1[0xc];
    param_1[0xc] = uVar6 + uVar15;
    param_1[0xd] = param_1[0xd] + (uint)CARRY4(uVar6,uVar15);
    *(undefined1 *)(iVar3 + uVar5) = 0;
    iVar2 = iVar3;
    while (uVar5 != 0) {
      uVar6 = FUN_00096e28(iVar2,&local_22c,10);
      uVar5 = uVar5 - uVar6;
      if (((((int)(uVar6 | uVar5) < 0) || (uVar6 == 0)) ||
          (piVar9 = (int *)FUN_000986b4(), pcVar4 = local_22c, *piVar9 != 0x16)) ||
         (*local_22c != ' ')) {
        FUN_000974ac("malformed extended header, skipped");
        break;
      }
      iVar2 = iVar2 + uVar6;
      *(undefined1 *)(iVar2 + -1) = 0;
      if (uVar11 != 0x67) {
        pcVar12 = local_22c + 1;
        iVar14 = FUN_00097a30(pcVar12,"path=");
        if (iVar14 == 0) {
          iVar14 = FUN_00097a30(pcVar12,"linkpath=");
          if (iVar14 != 0) {
            FUN_0008603c(param_1[0x11]);
            iVar14 = FUN_00097514(pcVar4 + 10);
            param_1[0x11] = iVar14;
          }
        }
        else {
          FUN_0008603c(param_1[0x10]);
          iVar14 = FUN_00097514(pcVar4 + 6);
          param_1[0x10] = iVar14;
        }
      }
    }
    FUN_0008603c(iVar3);
  }
  else {
    FUN_000974ac("warning: skipping header \'%c\'",uVar11);
    uVar6 = piVar13[4] + 0x1ff;
    iVar3 = piVar13[5] + (uint)(0xfffffe00 < (uint)piVar13[4]);
    uVar11 = uVar6 & 0xfffffe00;
    uVar5 = param_1[0xc];
    iVar2 = iVar3 >> 9;
    param_1[0xc] = uVar5 + uVar11;
    param_1[0xd] = param_1[0xd] + iVar3 + (uint)CARRY4(uVar5,uVar11);
    for (uVar11 = uVar6 >> 9 | iVar3 * 0x800000; uVar11 != 0 || iVar2 != 0; uVar11 = uVar11 - 1) {
      iVar2 = iVar2 + -1 + (uint)(uVar11 != 0);
      FUN_0001c630(param_1[1],local_228,0x200);
    }
  }
  goto LAB_00036212;
code_r0x00036468:
  if (uVar11 < 0x30) {
switchD_00036472_caseD_8:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown typeflag: 0x%x",uVar11);
  }
  switch(uVar5) {
  case 0:
  case 7:
    goto switchD_00036472_caseD_0;
  case 1:
    uVar11 = piVar13[8] | 0x8000;
    goto LAB_00036566;
  case 2:
    uVar11 = piVar13[8] | 0xa000;
    goto LAB_00036566;
  case 3:
    uVar11 = piVar13[8] | 0x2000;
    goto LAB_00036566;
  case 4:
    uVar11 = piVar13[8] | 0x6000;
    goto LAB_00036566;
  case 5:
    goto switchD_00036472_caseD_5;
  case 6:
    uVar11 = piVar13[8] | 0x1000;
    goto LAB_00036566;
  default:
    goto switchD_00036472_caseD_8;
  case 0x1b:
    FUN_0008603c(param_1[0x11]);
    iVar2 = FUN_000976be(piVar13[4] + 1);
    param_1[0x11] = iVar2;
    break;
  case 0x1c:
    FUN_0008603c(param_1[0x10]);
    iVar2 = FUN_000976be(piVar13[4] + 1);
    param_1[0x10] = iVar2;
  }
  FUN_0001c630(param_1[1],iVar2,piVar13[4]);
  uVar5 = param_1[0xc];
  uVar11 = piVar13[4];
  iVar2 = piVar13[5];
  param_1[0xc] = uVar5 + uVar11;
  param_1[0xd] = param_1[0xd] + iVar2 + (uint)CARRY4(uVar5,uVar11);
  goto LAB_00036208;
switchD_00036472_caseD_0:
  iVar2 = FUN_000978a8(*piVar13,0x2f);
  if (iVar2 == 0) {
    piVar13[8] = piVar13[8] | 0x8000;
  }
  else {
switchD_00036472_caseD_5:
    uVar11 = piVar13[8] | 0x4000;
LAB_00036566:
    piVar13[8] = uVar11;
    piVar13[4] = 0;
    piVar13[5] = 0;
  }
  if (param_1[0x10] != 0) {
    *piVar13 = param_1[0x10];
    param_1[0x10] = 0;
  }
  if (param_1[0x11] != 0) {
    piVar13[1] = param_1[0x11];
    param_1[0x11] = 0;
  }
  iVar2 = *piVar13;
  uVar7 = FUN_00035f10(iVar2);
  FUN_00090798(iVar2,uVar7);
  puVar8 = (undefined1 *)FUN_000978a8(*piVar13,0x2f);
  iVar2 = (*(code *)param_1[2])(param_1);
  if (iVar2 == 0) {
    (*(code *)param_1[8])(piVar13);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
    }
    (*(code *)param_1[9])(param_1);
    if (((param_1[3] != 0) || (param_1[4] != 0)) || (*param_1 << 0x17 < 0)) {
      FUN_00097892(param_1 + 5,*piVar13);
      goto LAB_000365ec;
    }
  }
  else {
    FUN_00092e9c(param_1);
  }
  FUN_0008603c(*piVar13);
LAB_000365ec:
  uVar11 = piVar13[4];
  iVar2 = piVar13[5];
  uVar5 = param_1[0xc];
  param_1[0xc] = uVar5 + uVar11;
  param_1[0xd] = param_1[0xd] + iVar2 + (uint)CARRY4(uVar5,uVar11);
  FUN_0008603c(piVar13[1]);
  FUN_0008603c(piVar13[2]);
  FUN_0008603c(piVar13[3]);
  return 0;
}
