// 功能：ServiceManager：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa66a4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManager::qt_metacast(char const*) */

ServiceManager * __thiscall
spappframework::ServiceManager::qt_metacast(ServiceManager *this,char *param_1)

{
  ServiceManager *pSVar1;
  int iVar2;

  pSVar1 = (ServiceManager *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::ServiceManager");
    if (iVar2 != 0) {
      pSVar1 = (ServiceManager *)QObject::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
