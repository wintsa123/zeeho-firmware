// 功能：Api_BtPhone：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x410a8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::qt_metacast(char const*) */

Api_BtPhone * __thiscall Api_BtPhone::qt_metacast(Api_BtPhone *this,char *param_1)

{
  Api_BtPhone *pAVar1;
  int iVar2;

  pAVar1 = (Api_BtPhone *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Api_BtPhone");
    if (iVar2 != 0) {
      pAVar1 = (Api_BtPhone *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
