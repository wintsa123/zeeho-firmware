// 功能：QBoxLayout：设置 Stretch。
// 名称：setStretch
// 地址：0x418772ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setStretch(int, int) */

void __thiscall QBoxLayout::setStretch(QBoxLayout *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (-1 < param_1) {
    iVar2 = *(int *)(*(int *)(this + 4) + 0x70);
    if (param_1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      piVar1 = (int *)FUN_4187835a(*(int *)(this + 4) + 0x70);
      if (*(int *)(*piVar1 + 4) != param_2) {
        *(int *)(*piVar1 + 4) = param_2;
                    /* WARNING: Could not recover jumptable at 0x418772e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)this + 0x30))(this);
        return;
      }
    }
  }
  return;
}
