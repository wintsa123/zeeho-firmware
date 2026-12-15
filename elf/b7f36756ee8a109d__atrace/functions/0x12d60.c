// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_00026208、DAT_00026210。
// 名称：_INIT_1
// 地址：0x12d60
// 组件：atrace
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  DAT_00026208 = &DAT_00026210;
  DAT_0002620c = 0;
  DAT_00026210 = 0;
  __aeabi_atexit(&DAT_00026208,std::__cxx11::string::~string,&DAT_00026164);
  return;
}
