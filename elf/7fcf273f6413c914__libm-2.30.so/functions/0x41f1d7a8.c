// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3e488、FUN_41f3ec04、FUN_41f3e6b8、FUN_41f3e614、FUN_41f3e154，根据条件分支处理，返回处理结果。
// 名称：FUN_41f1d7a8
// 地址：0x41f1d7a8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f1d7a8(void)

{
  int in_s5;
  double in_d3;
  double local_400;
  undefined1 auStack_3f8 [164];
  undefined1 auStack_354 [164];
  undefined1 auStack_2b0 [164];
  undefined1 auStack_20c [164];
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [164];

  local_400 = in_d3;
  FUN_41f3e488(auStack_3f8,6);
  FUN_41f3e488(auStack_354,6);
  FUN_41f3ec04(auStack_354,auStack_3f8,auStack_2b0,6);
  FUN_41f3e488(0,auStack_c4,6);
  FUN_41f3e6b8(auStack_2b0,auStack_c4,auStack_20c,6);
  FUN_41f3e614(auStack_2b0,auStack_20c,auStack_168,6);
  FUN_41f3e154(auStack_168,&local_400,6);
  local_400 = ABS(local_400);
  if (in_s5 < 0) {
    local_400 = -local_400;
  }
  return SUB84(local_400,0);
}
