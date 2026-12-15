// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9344，操作全局量 DAT_000be2d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006fe60
// 地址：0x6fe60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006fe60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined6 uVar8;

  uVar3 = param_2 - 3U & 0xffff;
  if (uVar3 < 0x31) {
    iVar7 = (int)(char)(&DAT_000be2d0)[uVar3];
    uVar8 = FUN_000a9344(param_1,iVar7,uVar3,&DAT_000be2d0,param_4);
    sVar2 = (short)((uint6)uVar8 >> 0x20);
    param_1 = (undefined4)uVar8;
  }
  else {
    sVar2 = 0;
    iVar7 = 1;
  }
  iVar4 = 1;
  iVar6 = 1;
  do {
    iVar4 = iVar4 + 1;
    iVar6 = param_2 * iVar6;
  } while (iVar4 != iVar7 + 1);
  sVar5 = 0;
  if (iVar6 != 0) {
    uVar3 = iVar6 - 1;
    if (uVar3 == 0) {
      sVar5 = 0;
    }
    else {
      sVar5 = 0;
      do {
        uVar3 = uVar3 >> 1;
        sVar5 = sVar5 + 1;
      } while (uVar3 != 0);
      sVar5 = sVar5 * (short)param_1;
    }
  }
  if ((param_2 != 0) && (uVar3 = param_2 - 1, uVar3 != 0)) {
    sVar1 = 0;
    do {
      uVar3 = uVar3 >> 1;
      sVar1 = sVar1 + 1;
    } while (uVar3 != 0);
    sVar5 = sVar1 * sVar2 + sVar5;
  }
  return (int)sVar5;
}
