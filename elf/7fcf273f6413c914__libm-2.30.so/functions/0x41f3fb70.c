// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_41f3e488、FUN_41f3e578、FUN_41f3f920、FUN_41f3e614，操作全局量 DAT_41f5f5f4，根据条件分支处理。
// 名称：FUN_41f3fb70
// 地址：0x41f3fb70
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3fc2c) */

void FUN_41f3fb70(void)

{
  double in_d0;
  double in_d1;
  double in_d2;
  undefined1 auStack_214 [4];
  int local_210;
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [164];

  FUN_41f3e488(auStack_214,0x20);
  FUN_41f3e488(SUB84((in_d2 - in_d1) * 0.5,0),auStack_170,0x20);
  FUN_41f3e578(auStack_214,auStack_170,auStack_cc,0x20);
  if (in_d0 <= 0.8) {
    FUN_41f3f920(auStack_cc,auStack_214,auStack_170,0x20);
  }
  else {
    FUN_41f3e614(&DAT_41f5f5f4,auStack_cc,auStack_214,0x20);
    FUN_41f3f920(auStack_214,auStack_170,auStack_cc,0x20);
  }
  FUN_41f3e488(auStack_cc,0x20);
  FUN_41f3e614(auStack_170,auStack_cc,auStack_214,0x20);
  if (local_210 < 1) {
    return;
  }
  return;
}
