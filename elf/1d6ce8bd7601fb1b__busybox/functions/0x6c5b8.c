// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d07a、FUN_0008763c、FUN_00099112，使用字符串 "%08X%08X%08X%08X"，读写参数对象字段。
// 名称：FUN_0006c5b8
// 地址：0x6c5b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006c5b8(undefined4 param_1,undefined2 *param_2)

{
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [48];

  FUN_0009d07a(param_1,"%08X%08X%08X%08X",auStack_48,auStack_44,auStack_40,auStack_3c);
  FUN_0008763c(10,auStack_48,auStack_38,0x2e);
  FUN_00099112(10,auStack_38,param_2 + 4);
  *param_2 = 10;
  return;
}
