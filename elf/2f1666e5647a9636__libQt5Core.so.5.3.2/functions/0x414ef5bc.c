// 功能：调用 memset 按字节填充内存。
// 名称：FUN_414ef5bc
// 地址：0x414ef5bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414ef5bc(void *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)param_1 + 0x188) = param_2;
  *(undefined4 *)((int)param_1 + 0x18c) = param_3;
  *(undefined4 *)((int)param_1 + 0x194) = 0;
  memset(param_1,0,200);
  memset((void *)((int)param_1 + 200),0,0xc0);
  *(undefined4 *)((int)param_1 + 400) = 0;
  *(undefined4 *)((int)param_1 + 0x198) = 0;
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  return 0;
}
