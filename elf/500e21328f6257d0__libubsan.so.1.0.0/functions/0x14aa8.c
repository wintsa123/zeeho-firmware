// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a60、FUN_00025378，操作全局量 DAT_00057cf8、DAT_000c2ab9，根据条件分支处理。
// 名称：FUN_00014aa8
// 地址：0x14aa8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014aa8(undefined4 param_1,undefined4 param_2)

{
  undefined1 *local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 auStack_41c [1024];
  undefined4 local_1c;

  if (DAT_00057cf8._1_1_ != '\0') {
    local_428 = auStack_41c;
    local_424 = 0;
    local_420 = 0;
    local_1c = 0;
    FUN_00014a60(&local_428,0x100,param_1,param_2,0,DAT_000c2ab9);
    FUN_00025378(&local_428);
  }
  return;
}
