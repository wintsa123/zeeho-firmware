// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000428e0，操作全局量 LAB_00042938，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004291c
// 地址：0x4291c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004291c(int param_1,int param_2)

{
  if (param_2 == -1) {
    if (1 < *(int *)(param_1 + 0x40) - 0x2eU) {
      return;
    }
LAB_00042938:
    FUN_000428e0(param_1,1);
    if (*(int *)(param_1 + 0x68) == 3) {
      *(undefined4 *)(param_1 + 0x68) = 7;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      if (param_2 != 0) {
        if (1 < *(int *)(param_1 + 0x40) - 0x2eU) {
          return;
        }
        if (*(int *)(param_1 + 0x68) == 4) {
          return;
        }
        goto LAB_00042938;
      }
    }
    else if (*(int *)(param_1 + 0x68) != 0xc) {
      return;
    }
    if (*(int *)(param_1 + 0x40) == 0x2e) {
      FUN_000428e0(param_1,1);
      return;
    }
  }
  return;
}
