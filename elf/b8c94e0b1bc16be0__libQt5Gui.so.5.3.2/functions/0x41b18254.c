// 功能：实现 bidiReorder：处理相关业务逻辑；调用 QTextEngine::bidiReorder，操作全局量 LAB_41b182b6，根据条件分支处理，包含循环遍历。
// 名称：bidiReorder
// 地址：0x41b18254
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::bidiReorder(int, unsigned char const*, int*) */

void QTextEngine::bidiReorder(int param_1,uchar *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;

  iVar3 = 0;
  uVar5 = 0;
  uVar6 = 0x80;
  while (iVar3 < param_1) {
    uVar7 = (uint)param_2[iVar3];
    iVar3 = iVar3 + 1;
    if (uVar5 < uVar7) {
      uVar5 = uVar7;
    }
    if (uVar7 <= uVar6) {
      uVar6 = uVar7;
    }
  }
  bVar12 = -1 < (int)(uVar6 << 0x1f);
  iVar3 = param_1 + -1;
  if (bVar12) {
    uVar6 = uVar6 + 1;
  }
  iVar4 = 0;
  if (bVar12) {
    uVar6 = uVar6 & 0xff;
  }
  for (; iVar4 < param_1; iVar4 = iVar4 + 1) {
    param_3[iVar4] = iVar4;
  }
  do {
    if (uVar5 < uVar6) {
      return;
    }
    iVar4 = 0;
    while (iVar4 < iVar3) {
      do {
        iVar8 = iVar4 + 1;
        iVar1 = iVar4;
        if (uVar5 <= param_2[iVar4]) goto LAB_41b182b6;
        iVar4 = iVar8;
      } while (iVar8 < iVar3);
      iVar1 = iVar8;
LAB_41b182b6:
      iVar4 = iVar1;
      do {
        iVar8 = iVar4;
        iVar4 = iVar8 + 1;
        if (iVar3 < iVar8) break;
      } while (uVar5 <= param_2[iVar8]);
      if (iVar1 != iVar8 + -1) {
        piVar9 = param_3 + iVar8;
        piVar2 = param_3 + iVar1;
        for (iVar10 = 0; iVar10 < (((iVar8 + -1) - iVar1) + 1) / 2; iVar10 = iVar10 + 1) {
          iVar11 = *piVar2;
          piVar9 = piVar9 + -1;
          *piVar2 = *piVar9;
          *piVar9 = iVar11;
          piVar2 = piVar2 + 1;
        }
      }
    }
    uVar5 = uVar5 - 1 & 0xff;
  } while( true );
}
