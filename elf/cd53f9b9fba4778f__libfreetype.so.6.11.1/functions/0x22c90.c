// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00022cc8，根据条件分支处理，读写参数对象字段，使用常量 0x12a。
// 名称：FUN_00022c90
// 地址：0x22c90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00022c90(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;

  if (*(short *)(param_1 + 0x12a) != 0) {
    *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8) =
         param_3 + *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8);
    if (param_5 != '\0') {
      *(byte *)(*(int *)(param_1 + 0x84) + param_2) =
           *(byte *)(*(int *)(param_1 + 0x84) + param_2) | 8;
      if (*(short *)(param_1 + 300) == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x7c) + param_2 * 8;
      *(int *)(iVar1 + 4) = param_4 + *(int *)(iVar1 + 4);
      goto LAB_00022cc8;
    }
  }
  if (*(short *)(param_1 + 300) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x7c) + param_2 * 8;
  *(int *)(iVar1 + 4) = param_4 + *(int *)(iVar1 + 4);
  if (param_5 == '\0') {
    return;
  }
LAB_00022cc8:
  *(byte *)(*(int *)(param_1 + 0x84) + param_2) =
       *(byte *)(*(int *)(param_1 + 0x84) + param_2) | 0x10;
  return;
}
