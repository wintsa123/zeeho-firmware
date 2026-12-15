// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4654，根据条件分支处理，返回处理结果。
// 名称：FUN_00093658
// 地址：0x93658
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00093658(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)param_1 < 0) {
    uVar4 = ~param_1;
  }
  else {
    uVar4 = param_1;
  }
  uVar4 = LZCOUNT(uVar4) - 1;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    if ((int)param_2 < 0) {
      uVar5 = ~param_2;
    }
    else {
      uVar5 = param_2;
    }
    uVar5 = LZCOUNT(uVar5) - 1;
  }
  if (param_3 == 0) {
    uVar1 = 0;
    iVar6 = 0;
    uVar2 = uVar4;
  }
  else {
    if ((int)param_3 < 0) {
      uVar1 = ~param_3;
    }
    else {
      uVar1 = param_3;
    }
    uVar1 = LZCOUNT(uVar1) - 1;
    iVar6 = param_3 << (uVar1 & 0xff);
    uVar2 = uVar1 + uVar4;
  }
  uVar2 = uVar2 - 1;
  iVar6 = (int)((ulonglong)((longlong)(int)(param_1 << (uVar4 & 0xff)) * (longlong)iVar6) >> 0x20);
  if (0x1e < (int)uVar2) {
    uVar2 = 0x1f;
  }
  iVar3 = iVar6 >> (uVar2 & 0xff);
  if (iVar3 < (int)param_2) {
    iVar6 = FUN_000a4654(iVar6,param_2 << (uVar5 & 0xff),0xf,iVar3,param_4);
    iVar3 = (uVar4 - uVar5) + uVar1;
    uVar4 = iVar3 - 1;
    if (0x1e < (int)uVar4) {
      uVar4 = 0x1f;
    }
    if (iVar3 < 1) {
      iVar6 = iVar6 << (-uVar4 & 0xff);
    }
    else {
      iVar6 = iVar6 >> (uVar4 & 0xff);
    }
  }
  else {
    iVar6 = 0x7fffffff;
  }
  return iVar6;
}
