// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4202d9b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202d980
// 地址：0x4202d980
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d980(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (param_2 < iVar2) {
    pcVar1 = (char *)(param_2 + -1 + *param_1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '\r') {
        if ((param_2 + 1 < iVar2) && (*(char *)(*param_1 + param_2 + 1) == '\n')) {
          if (param_3 != (int *)0x0) {
            *param_3 = param_2;
          }
          if (param_4 == (undefined4 *)0x0) {
            return 1;
          }
          *param_4 = 2;
          return 1;
        }
LAB_4202d9b0:
        if (param_3 != (int *)0x0) {
          *param_3 = param_2;
        }
        if (param_4 == (undefined4 *)0x0) {
          return 1;
        }
        *param_4 = 1;
        return 1;
      }
      if (*pcVar1 == '\n') goto LAB_4202d9b0;
      param_2 = param_2 + 1;
    } while (iVar2 != param_2);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0;
  }
  *param_4 = 0;
  return 0;
}
