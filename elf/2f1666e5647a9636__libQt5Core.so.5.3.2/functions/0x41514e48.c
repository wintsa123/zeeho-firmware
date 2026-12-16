// 功能：QTimeZone：执行赋值操作。
// 名称：operator=
// 地址：0x41514e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::TEMPNAMEPLACEHOLDERVALUE(QTimeZone const&) */

QTimeZone * __thiscall QTimeZone::operator=(QTimeZone *this,QTimeZone *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)param_1;
  if (iVar1 != *(int *)this) {
    if (iVar1 != 0) {
      FUN_414f55b6(iVar1 + 4);
    }
    piVar2 = *(int **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_414d552c(piVar2 + 1), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return this;
}
