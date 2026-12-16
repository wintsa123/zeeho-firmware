// 功能：Qt 元类型 ModuleState 的创建回调：分配 4 字节并按源值初始化，源为空时写 0。
// 名称：Create
// 地址：0x41f9840a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,
   true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::
     Create(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *(undefined4 *)param_1;
  }
  return;
}
