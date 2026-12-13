// 功能：ServiceManagerImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6700
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManagerImpl::qt_metacast(char const*) */

ServiceManagerImpl * __thiscall
spappframework::ServiceManagerImpl::qt_metacast(ServiceManagerImpl *this,char *param_1)

{
  ServiceManagerImpl *pSVar1;
  int iVar2;

  pSVar1 = (ServiceManagerImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::ServiceManagerImpl");
    if (iVar2 != 0) {
      pSVar1 = (ServiceManagerImpl *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"spappframework::ServiceManager");
        if (iVar2 != 0) {
          pSVar1 = (ServiceManagerImpl *)QObject::qt_metacast((char *)this);
          return pSVar1;
        }
        pSVar1 = this;
      }
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
