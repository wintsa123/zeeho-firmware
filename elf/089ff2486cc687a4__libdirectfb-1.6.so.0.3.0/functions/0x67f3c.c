// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x192fa3b1，返回处理结果。
// 名称：FUN_00067f3c
// 地址：0x67f3c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00067f3c(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;

  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1;
    if (uVar2 == 2) {
      if (((-1 < (int)param_1[1]) && (-1 < (int)param_1[2])) && (0 < (int)param_1[3])) {
        uVar1 = 0x192fa3b1;
        if (0 < (int)param_1[4]) {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
    else {
      if (uVar2 < 3) {
        return 0;
      }
      if ((((uVar2 == 3) && (0.0 <= (float)param_1[5])) &&
          ((0.0 <= (float)param_1[6] &&
           ((fVar4 = (float)param_1[7], fVar4 <= 1.0 &&
            (fVar3 = (float)param_1[8], 0.0 < fVar3 && (0.0 < fVar4 && fVar3 <= 1.0))))))) &&
         ((float)param_1[5] + fVar4 <= 1.0)) {
        uVar1 = 0x192fa3b1;
        if ((float)param_1[6] + fVar3 <= 1.0) {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
  }
  return 0x192fa3b1;
}
