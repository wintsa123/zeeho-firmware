// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029488、FUN_000295ac、FUN_000294e8、FUN_00029506、FUN_00070b20，使用字符串 "md_rand.c"，并访问全局量 DAT_000e523c，根据条件分支处理。
// 名称：FUN_000709de
// 地址：0x709de
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000709de(void)

{
  int iVar1;
  undefined1 auStack_18 [8];
  uint local_10;
  uint local_c;

  FUN_00029488(auStack_18);
  if (DAT_000e523c == 0) {
    local_c = 0;
  }
  else {
    FUN_000295ac(5,0x13,"md_rand.c",0x22e);
    iVar1 = FUN_000294e8(&DAT_000e5240,auStack_18);
    local_c = (uint)(iVar1 == 0);
    FUN_000295ac(6,0x13,"md_rand.c",0x230);
  }
  if (local_c == 0) {
    FUN_000295ac(9,0x12,"md_rand.c",0x237);
    FUN_000295ac(9,0x13,"md_rand.c",0x23a);
    FUN_00029506(&DAT_000e5240,auStack_18);
    FUN_000295ac(10,0x13,"md_rand.c",0x23c);
    DAT_000e523c = 1;
  }
  if (DAT_000e5238 == 0) {
    FUN_00070b20();
    DAT_000e5238 = 1;
  }
  local_10 = (uint)(32.0 <= _DAT_000e5230);
  if (local_c == 0) {
    DAT_000e523c = 0;
    FUN_000295ac(10,0x12,"md_rand.c",0x24d);
  }
  return local_10;
}
