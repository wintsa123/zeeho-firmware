// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0xe6db4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO, true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    *(undefined2 *)((int)param_1 + 0x18) = 0x100;
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    DIALOG_INFO::DIALOG_INFO(param_1,param_2);
  }
  return param_1;
}
