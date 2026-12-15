// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415da3e0、FUN_415da408，根据条件分支处理。
// 名称：FUN_415da430
// 地址：0x415da430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415da430(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      piVar2 = (int *)param_4[1];
      if (*piVar2 == 0x415da3e1) {
        if (piVar2[1] != 0) {
          return;
        }
        *puVar1 = 0;
      }
      if ((*piVar2 == 0x415da409) && (piVar2[1] == 0)) {
        *puVar1 = 1;
      }
    }
    return;
  }
  if (param_3 == 0) {
    FUN_415da3e0(param_1,param_4[1],*(undefined1 *)param_4[2]);
    return;
  }
  if (param_3 == 1) {
    FUN_415da408(param_1,param_4[1],*(undefined1 *)param_4[2]);
    return;
  }
  return;
}
