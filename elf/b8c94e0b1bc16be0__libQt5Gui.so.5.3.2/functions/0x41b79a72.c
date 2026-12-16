// 功能：QPageSize：执行赋值操作。
// 名称：operator=
// 地址：0x41b79a72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::TEMPNAMEPLACEHOLDERVALUE(QPageSize const&) */

QPageSize * __thiscall QPageSize::operator=(QPageSize *this,QPageSize *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)param_1 != 0) {
      FUN_41ade9bc();
    }
    pvVar2 = *(void **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_41ad7834(pvVar2), iVar1 == 0)) {
      FUN_41b78070(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return this;
}
