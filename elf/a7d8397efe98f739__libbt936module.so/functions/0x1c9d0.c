// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0x1c9d0
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List, std::allocator<_Pair_List> >,
   true>::Destruct(void*) */

void QtMetaTypePrivate::
     QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Destruct
               (void *param_1)

{
  if (*(void **)param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)param_1);
  return;
}
