// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 __aeabi_atexit、FUN_00183c2c、CarbitECSDK::EClogEnvironment::EClogEnvironment、operator_new，操作全局量 DAT_0036efd4、DAT_0036f010。
// 名称：_INIT_4
// 地址：0xeb7c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  void *pvVar1;
  undefined4 in_r3;
  uint uVar2;
  void *pvVar3;

  DAT_0036efd4 = 0;
  DAT_0036f010 = stdout;
  DAT_0036efd8 = 0;
  DAT_0036efd0 = &DAT_0036efd8;
  __aeabi_atexit(&DAT_0036efd0,std::__cxx11::string::~string,&DAT_0032e178);
  DAT_0036eff8 = &DAT_0036f000;
  FUN_00183c2c(&DAT_0036eff8,&DAT_002ca028,&DAT_002ca031);
  __aeabi_atexit(&DAT_0036eff8,std::__cxx11::string::~string,&DAT_0032e178);
  CarbitECSDK::EClogEnvironment::EClogEnvironment((EClogEnvironment *)&DAT_0036f06c);
  DAT_0036f058 = 0;
  DAT_0036f05c = 0;
  DAT_0036f054 = &DAT_0036f05c;
  __aeabi_atexit(&DAT_0036f054,std::__cxx11::string::~string,&DAT_0032e178);
  DAT_0036f02c = (void *)0x0;
  DAT_0036f034 = (void *)0x0;
  DAT_0036f038 = (void *)0x0;
  DAT_0036f03c = 0;
  DAT_0036f040 = (void *)0x0;
  DAT_0036f044 = (void *)0x0;
  DAT_0036f048 = (void *)0x0;
  DAT_0036f04c = 0;
  DAT_0036f050 = (void *)0x0;
  DAT_0036f030 = 8;
  pvVar1 = operator_new(0x20);
  uVar2 = DAT_0036f030 - 1U >> 1;
  pvVar3 = (void *)((int)pvVar1 + uVar2 * 4);
  DAT_0036f02c = pvVar1;
  DAT_0036f034 = operator_new(0x1f8);
  *(void **)((int)pvVar1 + uVar2 * 4) = DAT_0036f034;
  DAT_0036f03c = (int)DAT_0036f034 + 0x1f8;
  DAT_0036f038 = DAT_0036f034;
  DAT_0036f040 = pvVar3;
  DAT_0036f044 = DAT_0036f034;
  DAT_0036f048 = DAT_0036f034;
  DAT_0036f04c = DAT_0036f03c;
  DAT_0036f050 = pvVar3;
  __aeabi_atexit(&DAT_0036f02c,
                 std::
                 queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::~queue,&DAT_0032e178,in_r3);
  return;
}
