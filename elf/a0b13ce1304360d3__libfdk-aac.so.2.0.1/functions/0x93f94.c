// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093f94
// 地址：0x93f94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00093f94(undefined1 *param_1,int *param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  if ((param_4 & 1) == 0) {
    *param_2 = (int)param_4 / 2;
    if (-2 < (int)param_4) {
      param_1 = param_1 + -1;
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 2;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 1;
        *param_1 = param_3[iVar1];
      } while (iVar2 <= *param_2);
    }
  }
  else {
    *param_2 = (int)(param_4 + 1) / 2;
    *param_1 = *param_3;
    if (0 < *param_2) {
      iVar2 = 1;
      do {
        iVar1 = iVar2 * 2;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 1;
        *param_1 = param_3[iVar1 + -1];
      } while (iVar2 <= *param_2);
      return;
    }
  }
  return;
}
