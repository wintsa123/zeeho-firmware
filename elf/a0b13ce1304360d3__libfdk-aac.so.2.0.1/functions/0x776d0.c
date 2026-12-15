// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000776de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000776d0
// 地址：0x776d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000776d0(undefined2 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_5 != 0) {
LAB_000776de:
    *(undefined2 *)(param_2 + param_4 * 2) = param_1;
    return;
  }
  if (param_3 < 0) {
    if (param_4 < -param_3) {
      iVar1 = param_2 + param_4 * 6;
      *(undefined2 *)(param_2 + param_4 * 6) = param_1;
      *(undefined2 *)(iVar1 + 2) = param_1;
      *(undefined2 *)(iVar1 + 4) = param_1;
      return;
    }
  }
  else if (param_4 < param_3) goto LAB_000776de;
  *(undefined2 *)(param_2 + (param_4 * 2 - param_3) * 2) = param_1;
  *(undefined2 *)(param_2 + ((param_4 * 2 + 1) - param_3) * 2) = param_1;
  return;
}
