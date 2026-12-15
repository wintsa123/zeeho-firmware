// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f700、CARRY4、strlen，使用字符串 "syntax error"，并访问全局量 DAT_0006fe64，按多分支选择处理路径。
// 名称：FUN_0004f758
// 地址：0x4f758
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f758(uint *param_1,undefined4 *param_2,short *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 local_3c [6];

  uVar8 = *(undefined4 *)(&DAT_0006fe64 + param_4 * 4);
  uVar1 = FUN_0004f700(0,uVar8);
  uVar11 = uVar1;
  if (param_4 == -2) {
    uVar2 = 0xc;
    iVar4 = 0;
    pcVar6 = "syntax error";
    goto LAB_0004f80c;
  }
  local_3c[0] = uVar8;
  iVar4 = (int)(char)(&DAT_0005d540)[*param_3];
  if (iVar4 == -7) {
    uVar2 = 0x1b;
    iVar4 = 1;
    pcVar6 = "syntax error, unexpected %s";
    goto LAB_0004f80c;
  }
  iVar10 = 0xb - iVar4;
  if (iVar4 < 0) {
    iVar5 = -iVar4;
  }
  else {
    iVar5 = 0;
  }
  if (8 < iVar10) {
    iVar10 = 9;
  }
  if (iVar5 < iVar10) {
    pcVar6 = &DAT_0005d554 + iVar4 + iVar5;
    iVar9 = 1;
    do {
      iVar4 = iVar9;
      if (*pcVar6 == iVar5 && iVar5 != 1) {
        iVar4 = iVar9 + 1;
        if (iVar9 == 5) {
          uVar2 = 0x1b;
          iVar4 = 1;
          pcVar6 = "syntax error, unexpected %s";
          uVar11 = uVar1;
          goto LAB_0004f80c;
        }
        local_3c[iVar9] = *(undefined4 *)(&DAT_0006fe64 + iVar5 * 4);
        uVar2 = FUN_0004f700(0);
        bVar12 = CARRY4(uVar2,uVar11);
        uVar11 = uVar2 + uVar11;
        if (bVar12) goto LAB_0004f7fc;
      }
      iVar5 = iVar5 + 1;
      pcVar6 = pcVar6 + 1;
      iVar9 = iVar4;
    } while (iVar10 != iVar5);
    uVar1 = uVar11;
    switch(iVar4) {
    case 1:
      goto switchD_0004f884_caseD_1;
    case 2:
      uVar2 = 0x29;
      pcVar6 = "syntax error, unexpected %s, expecting %s";
      break;
    case 3:
      uVar2 = 0x2f;
      pcVar6 = "syntax error, unexpected %s, expecting %s or %s";
      break;
    case 4:
      uVar2 = 0x35;
      pcVar6 = "syntax error, unexpected %s, expecting %s or %s or %s";
      break;
    case 5:
      uVar2 = 0x3b;
      pcVar6 = "syntax error, unexpected %s, expecting %s or %s or %s or %s";
      break;
    default:
      uVar2 = strlen((char *)0x0);
      pcVar6 = (char *)0x0;
    }
  }
  else {
switchD_0004f884_caseD_1:
    uVar2 = 0x1b;
    iVar4 = 1;
    pcVar6 = "syntax error, unexpected %s";
    uVar11 = uVar1;
  }
LAB_0004f80c:
  uVar1 = uVar11 + uVar2;
  if (CARRY4(uVar11,uVar2)) {
LAB_0004f7fc:
    uVar8 = 2;
  }
  else {
    if (uVar1 <= *param_1) {
      pcVar7 = (char *)*param_2;
      cVar3 = *pcVar6;
      *pcVar7 = cVar3;
      iVar10 = 0;
      do {
        if (cVar3 == '\0') {
          return 0;
        }
        while ((bVar12 = cVar3 != '%', cVar3 = pcVar6[1], bVar12 ||
               (iVar4 <= iVar10 || cVar3 != 's'))) {
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
          *pcVar7 = cVar3;
          if (cVar3 == '\0') {
            return 0;
          }
        }
        pcVar6 = pcVar6 + 2;
        iVar5 = FUN_0004f700(pcVar7,local_3c[iVar10]);
        cVar3 = *pcVar6;
        pcVar7 = pcVar7 + iVar5;
        *pcVar7 = cVar3;
        iVar10 = iVar10 + 1;
      } while( true );
    }
    if (uVar1 * 2 < uVar1) {
      *param_1 = 0xffffffff;
      return 1;
    }
    *param_1 = uVar1 * 2;
    uVar8 = 1;
  }
  return uVar8;
}
