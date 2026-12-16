// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e7f2
// 地址：0x2e7f2
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002e7f2(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if ((int)param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_2 + 0x1f;
    if (-1 < (int)param_2) {
      uVar1 = param_2;
    }
    uVar2 = param_2 & 0x1f;
    if (-1 < (int)-param_2) {
      uVar2 = -(-param_2 & 0x1f);
    }
    if ((int)uVar1 >> 5 < param_1[1]) {
      uVar1 = *(uint *)(((int)uVar1 >> 5) * 4 + *param_1) >> (uVar2 & 0xff) & 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
