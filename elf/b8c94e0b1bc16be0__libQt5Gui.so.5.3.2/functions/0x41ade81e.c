// 功能：QSurfaceFormat：执行赋值操作。
// 名称：operator=
// 地址：0x41ade81e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::TEMPNAMEPLACEHOLDERVALUE(QSurfaceFormat const&) */

QSurfaceFormat * __thiscall QSurfaceFormat::operator=(QSurfaceFormat *this,QSurfaceFormat *param_1)

{
  int iVar1;

  if (*(int *)this != *(int *)param_1) {
    FUN_41ade9bc();
    iVar1 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar1 == 0) && (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
