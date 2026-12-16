// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a57c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41506ffa
// 地址：0x41506ffa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506ffa(int param_1,int param_2,int param_3)

{
  int iVar1;

  if ((*(char *)(param_1 + 0x34) != '\0') && (param_3 != 0)) {
    iVar1 = FUN_4150a57c(param_1 + 8);
    if (*(int *)(iVar1 + 4) == -1) {
      iVar1 = FUN_4150a57c(param_1 + 8,param_2);
      *(undefined4 *)(iVar1 + 4) = 0xfffffffd;
    }
  }
  *(undefined4 *)(param_1 + 0x10) =
       *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 8 + *(int *)(*(int *)(param_1 + 8) + 0xc));
  return;
}
