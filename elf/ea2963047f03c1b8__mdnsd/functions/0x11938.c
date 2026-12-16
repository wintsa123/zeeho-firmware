// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011938
// 地址：0x11938
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011938(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (*param_1 < (int)(param_3 + 1)) {
    *param_1 = param_3 + 1;
  }
  uVar2 = param_3;
  if ((int)param_3 < 0) {
    uVar2 = param_3 + 0x1f;
  }
  uVar1 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar1 = -(-param_3 & 0x1f);
  }
  *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) =
       *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) | 1 << (uVar1 & 0xff);
  return;
}
