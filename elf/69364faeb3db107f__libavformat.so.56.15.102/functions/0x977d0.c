// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000977d0
// 地址：0x977d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000977d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *__s;

  __s = (void *)(param_1 + 0x18);
  memset(__s,0,0x88);
  FUN_0002dc08(__s,param_2,param_3,0,0,0,0,0);
  FUN_00097720(0,param_1,__s);
  return;
}
