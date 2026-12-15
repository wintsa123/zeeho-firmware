// 功能：实现 _S_initialize：初始化、分配或创建对象并建立所需关联；调用 std::locale::_S_initialize、pthread_once、_Impl::_Impl，操作全局量 DAT_41d69cf8，根据条件分支处理，返回处理结果。
// 名称：_S_initialize
// 地址：0x41cabb34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_S_initialize() */

void std::locale::_S_initialize(void)

{
  pthread_once(&_S_once,_S_initialize_once);
  if (_S_classic == (undefined *)0x0) {
    _Impl::_Impl((_Impl *)&DAT_41d69cf8,2);
    _S_classic = &DAT_41d69cf8;
    _S_global = &DAT_41d69cf8;
    return;
  }
  return;
}
