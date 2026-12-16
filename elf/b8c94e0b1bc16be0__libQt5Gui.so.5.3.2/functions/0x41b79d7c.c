// 功能：QPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b79d7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawRects(QRect const*, int) */

void __thiscall QPaintEngine::drawRects(QPaintEngine *this,QRect *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QRect *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined4 auStack_1018 [1024];

  do {
    if (param_2 == 0) {
      return;
    }
    iVar5 = 0;
    pQVar3 = param_1;
    puVar4 = auStack_1018;
    while (iVar5 < param_2) {
      if (iVar5 == 0x100) break;
      iVar5 = iVar5 + 1;
      iVar1 = *(int *)pQVar3;
      iVar6 = *(int *)(pQVar3 + 8);
      uVar8 = VectorSignedToFloat(*(int *)pQVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = *(int *)(pQVar3 + 4);
      *puVar4 = uVar8;
      uVar8 = VectorSignedToFloat(*(int *)(pQVar3 + 4),(byte)(in_fpscr >> 0x16) & 3);
      puVar4[1] = uVar8;
      iVar7 = *(int *)(pQVar3 + 0xc);
      uVar8 = VectorSignedToFloat((iVar6 - iVar1) + 1,(byte)(in_fpscr >> 0x16) & 3);
      puVar4[2] = uVar8;
      uVar8 = VectorSignedToFloat((iVar7 - iVar2) + 1,(byte)(in_fpscr >> 0x16) & 3);
      puVar4[3] = uVar8;
      pQVar3 = pQVar3 + 0x10;
      puVar4 = puVar4 + 4;
    }
    param_1 = param_1 + iVar5 * 0x10;
    param_2 = param_2 - iVar5;
    (**(code **)(*(int *)this + 0x18))(this,auStack_1018,iVar5);
  } while( true );
}
