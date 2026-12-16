// 功能：发出 ATETest 的 ATE_wifi_selfChkDone 信号。
// 名称：ATE_wifi_selfChkDone
// 地址：0x67994
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::ATE_wifi_selfChkDone(std::vector<int, std::allocator<int> >) */

void __thiscall ATETest::ATE_wifi_selfChkDone(ATETest *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
