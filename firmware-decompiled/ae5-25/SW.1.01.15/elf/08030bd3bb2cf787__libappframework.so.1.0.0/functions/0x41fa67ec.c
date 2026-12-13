// 功能：NotifyManager：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa67ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManager::qt_metacast(char const*) */

NotifyManager * __thiscall
spappframework::NotifyManager::qt_metacast(NotifyManager *this,char *param_1)

{
  NotifyManager *pNVar1;
  int iVar2;

  pNVar1 = (NotifyManager *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::NotifyManager");
    if (iVar2 != 0) {
      pNVar1 = (NotifyManager *)QObject::qt_metacast((char *)this);
      return pNVar1;
    }
    pNVar1 = this;
  }
  return pNVar1;
}
