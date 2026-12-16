// 功能：实现 entry：初始化全局对象并登记析构回调；调用 XOSAL::Mutex::Mutex、__aeabi_atexit，操作全局量 DAT_0002a4dc、DAT_0002a204。
// 名称：entry
// 地址：0x13888
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  XOSAL::Mutex::Mutex((Mutex *)&DAT_0002a4dc);
  __aeabi_atexit(&DAT_0002a4dc,XOSAL::Mutex::~Mutex,&DAT_0002a204,in_r3);
  return;
}
