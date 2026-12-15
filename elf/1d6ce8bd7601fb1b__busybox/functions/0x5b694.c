// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 LAB_0005dfa0_1，读写参数对象字段。
// 名称：FUN_0005b694
// 地址：0x5b694
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b694(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_000976be(0x10);
  *(undefined1 **)(iVar1 + 4) = &LAB_0005dfa0_1;
  *(undefined1 *)(iVar1 + 0xc) = *param_1;
  return;
}
