// 功能：为 Qt 元类型实例创建存储并初始化。
// 名称：Create
// 地址：0x565aa
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Create(void *param_1)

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
