// 功能：QPaintEngine：绘制 Lines。
// 名称：drawLines
// 地址：0x41b79d04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawLines(QLine const*, int) */

void __thiscall QPaintEngine::drawLines(QPaintEngine *this,QLine *param_1,int param_2)

{
  QLine *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  undefined4 auStack_1018 [1025];

  do {
    if (param_2 == 0) {
      return;
    }
    iVar3 = 0;
    pQVar1 = param_1;
    puVar2 = auStack_1018;
    while (iVar3 < param_2) {
      if (iVar3 == 0x100) break;
      iVar3 = iVar3 + 1;
      uVar4 = VectorSignedToFloat(*(undefined4 *)pQVar1,(byte)(in_fpscr >> 0x16) & 3);
      *puVar2 = uVar4;
      uVar4 = VectorSignedToFloat(*(undefined4 *)(pQVar1 + 4),(byte)(in_fpscr >> 0x16) & 3);
      puVar2[1] = uVar4;
      uVar4 = VectorSignedToFloat(*(undefined4 *)(pQVar1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      puVar2[2] = uVar4;
      uVar4 = VectorSignedToFloat(*(undefined4 *)(pQVar1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
      puVar2[3] = uVar4;
      pQVar1 = pQVar1 + 0x10;
      puVar2 = puVar2 + 4;
    }
    param_1 = param_1 + iVar3 * 0x10;
    param_2 = param_2 - iVar3;
    (**(code **)(*(int *)this + 0x20))(this,auStack_1018,iVar3);
  } while( true );
}
