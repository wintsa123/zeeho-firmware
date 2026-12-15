// 功能：实现 dayOfYear：处理相关业务逻辑；调用 QDate::dayOfYear、FUN_414f5570、year、FUN_414f1170，根据条件分支处理，返回处理结果。
// 名称：dayOfYear
// 地址：0x414f15fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::dayOfYear() const */

int __thiscall QDate::dayOfYear(QDate *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_414f5570();
  if (iVar1 == 0) {
    iVar3 = *(int *)this;
    uVar2 = year();
    iVar1 = FUN_414f1170(uVar2,1);
    iVar1 = (iVar3 + 1) - iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
