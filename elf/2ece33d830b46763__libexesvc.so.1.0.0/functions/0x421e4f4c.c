// 功能：Qt 元类型 spappframework::ModuleManager::ModuleState 的拷贝构造回调：源非空时复制 4 字节枚举值。
// 名称：Construct
// 地址：0x421e4f4c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,
   true>::Construct(void*, void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::
     Construct(void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
  }
  return;
}
