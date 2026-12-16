// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0008a9e8，操作全局量 LAB_0009d458_1。
// 名称：FUN_0008b214
// 地址：0x8b214
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008b214(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_a0 [32];
  undefined1 *local_80;
  undefined4 local_74;
  undefined4 local_54;
  undefined4 local_4c;

  FUN_0008b6e8(auStack_a0,0,0x90);
  local_80 = &LAB_0009d458_1;
  local_54 = 0xffffffff;
  local_74 = param_1;
  local_4c = param_1;
  FUN_0008a9e8(auStack_a0,param_2,param_3);
  return;
}
