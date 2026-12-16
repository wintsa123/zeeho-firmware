// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00013e9e
// 地址：0x13e9e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e9e(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1[5] <= param_2[5]) {
    if (param_1[5] < param_2[5]) {
      return 0xffffffff;
    }
    if (param_1[4] <= param_2[4]) {
      if (param_1[4] < param_2[4]) {
        return 0xffffffff;
      }
      if (param_1[3] <= param_2[3]) {
        if (param_1[3] < param_2[3]) {
          return 0xffffffff;
        }
        if (param_1[2] <= param_2[2]) {
          if (param_1[2] < param_2[2]) {
            return 0xffffffff;
          }
          if (param_1[1] <= param_2[1]) {
            if (param_1[1] < param_2[1]) {
              return 0xffffffff;
            }
            if (*param_1 <= *param_2) {
              if (*param_1 < *param_2) {
                uVar1 = 0xffffffff;
              }
              else {
                uVar1 = 0;
              }
              return uVar1;
            }
          }
        }
      }
    }
  }
  return 1;
}
