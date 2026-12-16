// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MSB、FUN_0001d5d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d680
// 地址：0x1d680
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001d680(int param_1,uint param_2,uint param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = FT_MSB((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) |
                 (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f));
  uVar5 = 0x1b - iVar1;
  if ((int)uVar5 < 1) {
    uVar5 = iVar1 - 0x1b;
    param_1 = param_1 >> (uVar5 & 0xff);
    iVar2 = (int)param_2 >> (uVar5 & 0xff);
    iVar3 = (int)param_3 >> (uVar5 & 0xff);
    param_4 = param_4 >> (uVar5 & 0xff);
    iVar4 = *param_5;
    iVar1 = FUN_0001d5d8(param_1,iVar2,iVar3,param_4,*param_6 >> (uVar5 & 0xff));
    iVar2 = FUN_0001d5d8(-param_1,-iVar2,-iVar3,-param_4,-(iVar4 >> (uVar5 & 0xff)));
    iVar1 = iVar1 << (uVar5 & 0xff);
    iVar2 = -iVar2 << (uVar5 & 0xff);
  }
  else {
    if (1 < (int)uVar5) {
      uVar5 = 2;
    }
    param_1 = param_1 << (uVar5 & 0xff);
    iVar2 = param_2 << (uVar5 & 0xff);
    iVar3 = param_3 << (uVar5 & 0xff);
    param_4 = param_4 << (uVar5 & 0xff);
    iVar4 = *param_5;
    iVar1 = FUN_0001d5d8(param_1,iVar2,iVar3,param_4,*param_6 << (uVar5 & 0xff));
    iVar2 = FUN_0001d5d8(-param_1,-iVar2,-iVar3,-param_4,-(iVar4 << (uVar5 & 0xff)));
    iVar1 = iVar1 >> (uVar5 & 0xff);
    iVar2 = -iVar2 >> (uVar5 & 0xff);
  }
  if (iVar2 < iVar4) {
    *param_5 = iVar2;
  }
  if (*param_6 < iVar1) {
    *param_6 = iVar1;
  }
  return;
}
