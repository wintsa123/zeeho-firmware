// 功能：QPen：执行赋值操作。
// 名称：operator=
// 地址：0x41b98cd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::TEMPNAMEPLACEHOLDERVALUE(QPen const&) */

QPen * __thiscall QPen::operator=(QPen *this,QPen *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    FUN_41ade9bc(iVar2);
    iVar1 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar1 == 0) && (pvVar3 = *(void **)this, pvVar3 != (void *)0x0)) {
      FUN_41b995d4(pvVar3);
      operator_delete(pvVar3);
    }
    *(int *)this = iVar2;
  }
  return this;
}
