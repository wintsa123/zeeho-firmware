// 功能：ModuleManagerImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa6518
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::qt_metacast(char const*) */

ModuleManagerImpl * __thiscall
spappframework::ModuleManagerImpl::qt_metacast(ModuleManagerImpl *this,char *param_1)

{
  ModuleManagerImpl *pMVar1;
  int iVar2;

  pMVar1 = (ModuleManagerImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::ModuleManagerImpl");
    if (iVar2 != 0) {
      pMVar1 = (ModuleManagerImpl *)QObject::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
