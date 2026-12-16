// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4688
// 地址：0xa4688
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4688(uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 == 0 || param_1 == 0) {
    *param_3 = 0;
    return 0;
  }
  uVar4 = ~param_1;
  if ((int)~param_1 < (int)param_1) {
    uVar4 = param_1;
  }
  uVar3 = ~param_2;
  if ((int)~param_2 < (int)param_2) {
    uVar3 = param_2;
  }
  uVar5 = LZCOUNT(uVar4) - 1;
  uVar4 = LZCOUNT(uVar3) - 1;
  iVar1 = param_1 << (uVar5 & 0xff);
  iVar2 = param_2 << (uVar4 & 0xff);
  if (iVar1 == -0x80000000 && iVar2 == -0x80000000) {
    *param_3 = 1 - (uVar4 + uVar5);
    return 0x40000000;
  }
  *param_3 = -(uVar4 + uVar5);
  return (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
}
