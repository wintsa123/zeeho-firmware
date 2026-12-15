// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b24b8、FUN_000b1b84，包含循环遍历。
// 名称：FUN_000b2b1c
// 地址：0xb2b1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b2b1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_c0 [40];
  undefined1 auStack_98 [40];
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [44];

  FUN_000b24b8(auStack_c0);
  FUN_000b24b8(auStack_98,auStack_c0);
  FUN_000b24b8(auStack_98,auStack_98);
  FUN_000b1b84(auStack_98,param_2,auStack_98);
  FUN_000b1b84(auStack_c0,auStack_c0,auStack_98);
  iVar1 = 4;
  FUN_000b24b8(auStack_70,auStack_c0);
  FUN_000b1b84(auStack_98,auStack_98,auStack_70);
  FUN_000b24b8(auStack_70,auStack_98);
  do {
    FUN_000b24b8(auStack_70,auStack_70);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 9;
  FUN_000b1b84(auStack_98,auStack_70,auStack_98);
  FUN_000b24b8(auStack_70,auStack_98);
  do {
    FUN_000b24b8(auStack_70,auStack_70);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_000b1b84(auStack_70,auStack_70,auStack_98);
  iVar1 = 0x13;
  FUN_000b24b8(auStack_48,auStack_70);
  do {
    FUN_000b24b8(auStack_48,auStack_48);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 10;
  FUN_000b1b84(auStack_70,auStack_48,auStack_70);
  do {
    FUN_000b24b8(auStack_70,auStack_70);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x31;
  FUN_000b1b84(auStack_98,auStack_70,auStack_98);
  FUN_000b24b8(auStack_70,auStack_98);
  do {
    FUN_000b24b8(auStack_70,auStack_70);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 99;
  FUN_000b1b84(auStack_70,auStack_70,auStack_98);
  FUN_000b24b8(auStack_48,auStack_70);
  do {
    FUN_000b24b8(auStack_48,auStack_48);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x31;
  FUN_000b1b84(auStack_70,auStack_48,auStack_70);
  FUN_000b24b8(auStack_70,auStack_70);
  do {
    FUN_000b24b8(auStack_70,auStack_70);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 4;
  FUN_000b1b84(auStack_98,auStack_70,auStack_98);
  FUN_000b24b8(auStack_98,auStack_98);
  do {
    FUN_000b24b8(auStack_98,auStack_98);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_000b1b84(param_1,auStack_98,auStack_c0);
  return;
}
