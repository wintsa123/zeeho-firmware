// 功能：Api_VeData：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x213d0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::qt_metacast(char const*) */

Api_VeData * __thiscall Api_VeData::qt_metacast(Api_VeData *this,char *param_1)

{
  Api_VeData *pAVar1;
  int iVar2;

  pAVar1 = (Api_VeData *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Api_VeData");
    if (iVar2 != 0) {
      pAVar1 = (Api_VeData *)QObject::qt_metacast((char *)this);
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
