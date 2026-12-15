// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030134、FUN_0002fc3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061756
// 地址：0x61756
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00061756(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int local_18;
  undefined4 *local_14;
  int local_c;

  FUN_00030134(param_1,param_2,param_4,*param_3);
  local_18 = param_4;
  local_14 = param_3;
  local_c = param_1;
  while( true ) {
    if (local_18 + -1 < 1) {
      return;
    }
    FUN_0002fc3c(local_c + 4,param_2,local_18 + -1,local_14[1]);
    if (local_18 + -2 < 1) {
      return;
    }
    FUN_0002fc3c(local_c + 8,param_2,local_18 + -2,local_14[2]);
    if (local_18 + -3 < 1) {
      return;
    }
    FUN_0002fc3c(local_c + 0xc,param_2,local_18 + -3,local_14[3]);
    local_18 = local_18 + -4;
    if (local_18 < 1) break;
    FUN_0002fc3c(local_c + 0x10,param_2,local_18,local_14[4]);
    local_c = local_c + 0x10;
    local_14 = local_14 + 4;
  }
  return;
}
