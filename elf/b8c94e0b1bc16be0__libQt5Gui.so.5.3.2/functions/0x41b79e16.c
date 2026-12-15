// 功能：QPaintEngine：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b79e16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawPolygon(QPoint const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngine::drawPolygon(QPaintEngine *this,int param_1,int param_2,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_820;
  undefined4 auStack_818 [512];

  iVar7 = param_2;
  if (param_2 < 0x101) {
    local_820 = auStack_818;
    iVar6 = 0x100;
  }
  else {
    local_820 = malloc(param_2 << 3);
    iVar6 = param_2;
  }
  iVar3 = 0;
  puVar2 = local_820;
  while (iVar3 < param_2) {
    iVar1 = iVar3 * 8;
    uVar4 = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
    iVar3 = iVar3 + 1;
    uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + iVar1),(byte)(in_fpscr >> 0x16) & 3);
    *puVar2 = uVar5;
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    puVar2[1] = uVar4;
    puVar2 = puVar2 + 2;
  }
  (**(code **)(*(int *)this + 0x38))(this,local_820,param_2,param_4,iVar6,iVar7);
  if (local_820 != auStack_818) {
    free(local_820);
  }
  return;
}
