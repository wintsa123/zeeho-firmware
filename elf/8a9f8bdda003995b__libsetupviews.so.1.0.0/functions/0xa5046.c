// 功能：Qt 元类型删除辅助：析构并释放 QSequentialIterableImpl 对象。
// 名称：Delete
// 地址：0xa5046
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,
   true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
     Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,0x38);
  return;
}
