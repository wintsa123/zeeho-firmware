// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000150d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001185c
// 地址：0x1185c
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_0001185c(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;

  if (param_5 == 0) {
    iVar1 = FUN_000150d8(param_4 + 0x3f,param_4);
    param_5 = iVar1 * param_4;
  }
  param_1[2] = param_3;
  param_1[1] = param_2;
  param_1[3] = param_5;
  iVar1 = FUN_000150d8(param_3 + 0x3f + param_5,param_3);
  param_1[5] = param_6;
  param_1[8] = param_7;
  param_2 = param_2 - param_3 * iVar1;
  *param_1 = param_2;
  param_1[4] = param_3 * iVar1;
  if (param_2 < 0x56ac) {
    param_1[7] = param_2 / 0xac;
    param_1[6] = (param_2 / 0xac) * 0xac;
    return;
  }
  param_1[6] = 0x5600;
  param_1[7] = 0x80;
  return;
}
