// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_0000dc8c、FUN_00012d0a、FUN_0000dca6，操作全局量 DAT_00031b95、DAT_0003a080，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000a99c
// 地址：0xa99c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a99c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined *local_18;
  undefined4 local_14;

  local_1c = FUN_0000a658();
  local_14 = 1;
  local_28 = 2;
  local_18 = &DAT_00031b95;
  local_24 = local_1c + 1;
  local_2c = &local_20;
  local_20 = param_1;
  FUN_0000dc8c(&DAT_0003a080);
  if ((DAT_0003a0b0 != 0) && (*(int *)(DAT_0003a0b0 + 0x18) == 0)) {
    *(undefined4 *)(DAT_0003a0b0 + 0x18) = 0xffffffff;
  }
  iVar1 = FUN_00012d0a(&DAT_0003a080,&local_2c);
  FUN_0000dca6(&DAT_0003a080);
  if (iVar1 == 0) {
    uVar2 = 10;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
