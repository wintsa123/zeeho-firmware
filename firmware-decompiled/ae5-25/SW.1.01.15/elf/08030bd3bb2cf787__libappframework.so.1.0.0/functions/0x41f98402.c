// 功能：功能未能确认。
// 名称：Construct
// 地址：0x41f98402
// 组件：libappframework.so.1.0.0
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
