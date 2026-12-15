// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e04、FUN_00011de8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011e22
// 地址：0x11e22
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint FUN_00011e22(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_128 [128];
  int local_a8 [33];

  if ((int)(uint)(param_3 == 0) <= (int)param_4) {
    iVar1 = 1;
    local_a8[0] = -0x12477ce0;
    iVar2 = 1;
    do {
      local_a8[iVar2] = iVar1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 << 1;
    } while (iVar2 != 0x20);
    FUN_00011e04(auStack_128,local_a8);
    FUN_00011e04(local_a8,auStack_128);
    do {
      FUN_00011e04(auStack_128,local_a8);
      if ((param_3 & 1) != 0) {
        param_1 = FUN_00011de8(auStack_128,param_1);
      }
      if ((param_3 >> 1 == 0 && (param_4 & 1) == 0) && (int)param_4 >> 1 == 0) break;
      FUN_00011e04(local_a8,auStack_128);
      if ((param_3 >> 1 & 1) != 0) {
        param_1 = FUN_00011de8(local_a8,param_1);
      }
      param_3 = param_3 >> 2 | param_4 << 0x1e;
      param_4 = (int)param_4 >> 2;
    } while (param_3 != 0 || param_4 != 0);
    param_1 = param_1 ^ param_2;
  }
  return param_1;
}
