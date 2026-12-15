// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003e1ae
// 地址：0x3e1ae
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0003e1ae(int *param_1,uint param_2)

{
  int *local_14;

  if (param_1 != (int *)0x0) {
    local_14 = param_1;
    do {
      if (*local_14 != 0) {
        if ((param_2 & 0xff) == 0) {
          if ((param_2 & *(uint *)*local_14) != 0) {
            return local_14;
          }
        }
        else if (*(uint *)*local_14 == param_2) {
          return local_14;
        }
      }
      local_14 = (int *)local_14[9];
    } while (local_14 != (int *)0x0);
  }
  return (int *)0x0;
}
