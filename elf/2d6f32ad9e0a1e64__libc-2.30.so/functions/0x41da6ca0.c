// 功能：向标准输出写入格式化内容。
// 名称：printf
// 地址：0x41da6ca0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int printf(char *__format,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41db1478(stdout,__format,&uStack_c,0);
  return iVar1;
}
