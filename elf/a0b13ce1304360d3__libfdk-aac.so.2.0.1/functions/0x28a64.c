// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4dec、FUN_0009fe3c、FUN_000a8420、FUN_0002a97c、FUN_000a8b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028a64
// 地址：0x28a64
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00028a64(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int local_48;
  undefined4 local_44;
  short local_40 [16];

  iVar4 = param_4;
  if (param_7 != 0) {
    iVar4 = 0;
  }
  local_48 = 0;
  local_44 = param_3;
  FUN_000a4dec(&local_48,&local_44,iVar4);
  FUN_0009fe3c(param_2,param_4,&local_44);
  if ((local_48 == 0) || (param_4 < 1)) {
    FUN_000a8420(param_1,param_2,param_4,local_44);
    FUN_0002a97c(local_40,param_5,0x10);
    FUN_000a8b30(param_1 + param_4);
    if (param_4 * 2 < 1) {
      return;
    }
  }
  else {
    piVar1 = param_2;
    do {
      piVar2 = piVar1 + 1;
      *piVar1 = (int)((ulonglong)((longlong)local_48 * (longlong)*piVar1) >> 0x20) << 1;
      piVar1 = piVar2;
    } while (param_2 + param_4 != piVar2);
    FUN_000a8420(param_1,param_2,param_4,local_44);
    FUN_0002a97c(local_40,param_5,0x10);
    FUN_000a8b30(param_1 + param_4);
  }
  iVar4 = 0;
  do {
    iVar7 = iVar4;
    if (0xf < iVar4) {
      iVar7 = 0x10;
    }
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      psVar6 = (short *)((int)&local_44 + 2);
      iVar5 = 0;
      piVar1 = param_1;
      do {
        iVar5 = iVar5 + 1;
        piVar1 = piVar1 + -1;
        psVar6 = psVar6 + 1;
        iVar3 = iVar3 - ((int)((ulonglong)((longlong)*piVar1 * (longlong)*psVar6) >> 0x10) >> 3);
      } while (iVar5 < iVar7);
    }
    if ((int)(param_6 + 4U) < 1) {
      iVar3 = iVar3 >> (-param_6 - 4U & 0xff);
    }
    else {
      iVar3 = iVar3 << (param_6 + 4U & 0xff);
    }
    iVar4 = iVar4 + 1;
    iVar7 = (iVar3 >> 1) + (*param_1 >> 1);
    if (0x3ffffffe < iVar7) {
      iVar7 = 0x3fffffff;
    }
    if (iVar7 < -0x40000000) {
      iVar7 = -0x40000000;
    }
    *param_1 = iVar7 << 1;
    param_1 = param_1 + 1;
  } while (iVar4 < param_4 * 2);
  return;
}
