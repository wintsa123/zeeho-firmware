// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002963a、FUN_0006f674、FUN_0006f88c、FUN_00053548，使用字符串 "eng_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d2de
// 地址：0x6d2de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d2de(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x6c,0x43,"eng_lib.c",0x6f);
    uVar1 = 0;
  }
  else {
    if (param_2 == 0) {
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
      local_c = *(int *)(param_1 + 0x58);
    }
    else {
      local_c = FUN_0002963a(param_1 + 0x58,0xffffffff,0x1e,"eng_lib.c",0x74);
    }
    if (local_c < 1) {
      FUN_0006f674(param_1);
      FUN_0006f88c(param_1);
      if (*(int *)(param_1 + 0x34) != 0) {
        (**(code **)(param_1 + 0x34))(param_1);
      }
      FUN_00053548(9,param_1,param_1 + 0x60);
      FUN_0002a054(param_1);
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
