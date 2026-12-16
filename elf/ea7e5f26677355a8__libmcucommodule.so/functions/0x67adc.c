// 功能：ATETest：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x67adc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::qt_metacast(char const*) */

ATETest * __thiscall ATETest::qt_metacast(ATETest *this,char *param_1)

{
  ATETest *pAVar1;
  int iVar2;

  pAVar1 = (ATETest *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ATETest");
    if (iVar2 != 0) {
      pAVar1 = (ATETest *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
