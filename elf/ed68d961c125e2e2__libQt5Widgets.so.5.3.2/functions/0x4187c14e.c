// 功能：QGridLayout：设置 ColumnMinimumWidth。
// 名称：setColumnMinimumWidth
// 地址：0x4187c14e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setColumnMinimumWidth(int, int) */

void __thiscall QGridLayout::setColumnMinimumWidth(QGridLayout *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_4187ca50(iVar2,0,param_1 + 1);
  piVar1 = (int *)FUN_4187ca14(iVar2 + 0x90,param_1);
  *piVar1 = param_2;
  *(byte *)(iVar2 + 0xc4) = *(byte *)(iVar2 + 0xc4) | 4;
  *(undefined4 *)(iVar2 + 0x98) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x4187c18e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
