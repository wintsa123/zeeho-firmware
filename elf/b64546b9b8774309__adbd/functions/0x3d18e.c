// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000295ac、FUN_0003d0a6，使用字符串 "eng_init.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d18e
// 地址：0x3d18e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d18e(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x77,0x43,"eng_init.c",0x7e);
    uVar1 = 0;
  }
  else {
    FUN_000295ac(9,0x1e,"eng_init.c",0x81);
    uVar1 = FUN_0003d0a6(param_1);
    FUN_000295ac(10,0x1e,"eng_init.c",0x83);
  }
  return uVar1;
}
