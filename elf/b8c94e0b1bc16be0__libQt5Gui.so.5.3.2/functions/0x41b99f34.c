// 功能：QPolygon：设置 Points。
// 名称：setPoints
// 地址：0x41b99f34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::setPoints(int, int const*) */

void __thiscall QPolygon::setPoints(QPolygon *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  FUN_41b9a5da();
  piVar2 = param_2;
  while( true ) {
    if (param_1 == 0) break;
    iVar3 = piVar2[1];
    iVar4 = *piVar2;
    iVar1 = FUN_41b9a60a(this);
    *(int *)((int)piVar2 + (iVar1 - (int)param_2)) = iVar4;
    *(int *)((int)piVar2 + (iVar1 - (int)param_2) + 4) = iVar3;
    piVar2 = piVar2 + 2;
    param_1 = param_1 + -1;
  }
  return;
}
