// 功能：ActivityManagerImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fa65fc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::qt_metacast(char const*) */

ActivityManagerImpl * __thiscall
spappframework::ActivityManagerImpl::qt_metacast(ActivityManagerImpl *this,char *param_1)

{
  ActivityManagerImpl *pAVar1;
  int iVar2;

  pAVar1 = (ActivityManagerImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"spappframework::ActivityManagerImpl");
    if (iVar2 == 0) {
      pAVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"ActivityManager");
      if (iVar2 != 0) {
        pAVar1 = (ActivityManagerImpl *)QObject::qt_metacast((char *)this);
        return pAVar1;
      }
      pAVar1 = this + 8;
    }
  }
  return pAVar1;
}
