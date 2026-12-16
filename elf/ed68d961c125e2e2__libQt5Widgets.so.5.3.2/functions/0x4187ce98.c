// 功能：QLayout：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x4187ce98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setContentsMargins(int, int, int, int) */

void __thiscall
QLayout::setContentsMargins(QLayout *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((((*(int *)(iVar2 + 0x44) == param_1) && (*(int *)(iVar2 + 0x48) == param_2)) &&
      (*(int *)(iVar2 + 0x4c) == param_3)) && (*(int *)(iVar2 + 0x50) == param_4)) {
    return;
  }
  *(int *)(iVar2 + 0x4c) = param_3;
  *(int *)(iVar2 + 0x50) = param_4;
  iVar1 = *(int *)this;
  *(int *)(iVar2 + 0x44) = param_1;
  *(int *)(iVar2 + 0x48) = param_2;
                    /* WARNING: Could not recover jumptable at 0x4187cec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))();
  return;
}
