// 功能：Qt 元类型构造辅助（QList<int>）：在指定地址拷贝构造 QList<int>。
// 名称：Construct
// 地址：0xa5204
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    QList<int>::QList(param_1);
  }
  return param_1;
}
