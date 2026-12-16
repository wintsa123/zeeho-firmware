// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004d6b0_1，使用常量 0x1e4、0x1a0。
// 名称：FUN_0004d6bc
// 地址：0x4d6bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d6bc(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  (**(code **)(*(int *)(iVar1 + 0x1e4) + 4))
            (*(undefined4 *)(iVar1 + 100),param_1,*(undefined4 *)(iVar1 + 0x1a0),&LAB_0004d6b0_1,0,
             iVar1);
  return;
}
