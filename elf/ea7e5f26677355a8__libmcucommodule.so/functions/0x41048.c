// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0x41048
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string, true>::Construct(void*, void
   const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined1 *)((int)param_1 + 8) = 0;
    *(int *)param_1 = (int)param_1 + 8;
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  else {
    std::__cxx11::string::string(param_1,param_2);
  }
  return param_1;
}
