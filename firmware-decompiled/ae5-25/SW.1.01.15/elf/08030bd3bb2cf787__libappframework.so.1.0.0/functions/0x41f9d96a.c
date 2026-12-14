// 功能：Qt 元类型 ACTIVITY_STATE 的删除回调：目标非空时按 4 字节释放。
// 名称：Delete
// 地址：0x41f9d96a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE, true>::Delete(void*)
    */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<spappframework::ACTIVITY_STATE,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,4);
  return;
}
