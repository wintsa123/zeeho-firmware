// 功能：TestReflect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x180798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TestReflect::qt_metacast(char const*) */

TestReflect * __thiscall TestReflect::qt_metacast(TestReflect *this,char *param_1)

{
  TestReflect *pTVar1;
  int iVar2;

  pTVar1 = (TestReflect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"TestReflect");
    if (iVar2 != 0) {
      pTVar1 = (TestReflect *)QWidget::qt_metacast((char *)this);
      return pTVar1;
    }
    pTVar1 = this;
  }
  return pTVar1;
}
