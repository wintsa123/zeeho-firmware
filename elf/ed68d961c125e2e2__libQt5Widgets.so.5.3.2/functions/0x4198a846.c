// 功能：QScroller：设置 SnapPositionsY。
// 名称：setSnapPositionsY
// 地址：0x4198a846
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::setSnapPositionsY(float, float) */

void __thiscall QScroller::setSnapPositionsY(QScroller *this,float param_1,float param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = *(int *)(this + 8);
  *(float *)(iVar1 + 0x98) = param_1;
  local_c = *(undefined4 *)(iVar1 + 0x94);
  *(float *)(iVar1 + 0x9c) = param_2;
  *(undefined4 **)(iVar1 + 0x94) = &QListData::shared_null;
  FUN_4198bcdc(&local_c);
  FUN_4198a6f6(iVar1,0);
  return;
}
