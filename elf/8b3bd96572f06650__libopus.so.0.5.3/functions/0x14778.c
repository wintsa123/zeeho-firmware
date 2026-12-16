// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001b024、FUN_00036c28、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014778
// 地址：0x14778
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00014778(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;

  iVar10 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    param_2 = 1;
    iVar6 = *(int *)(param_1 + 0x24) << (param_7 & 0xff);
    local_50 = *(int *)(param_1 + 0x1c) - param_7;
  }
  else {
    local_50 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x24);
  }
  iVar4 = param_2 * iVar6;
  iVar8 = param_4 + param_2 * 4;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  do {
    if (0 < param_2) {
      iVar9 = param_4 + local_4c * 4;
      iVar1 = param_3 + local_48 * 4;
      do {
        iVar7 = iVar9 + 4;
        FUN_0001b024(param_1 + 0x38,iVar1,iVar9,*(undefined4 *)(param_1 + 0x34),iVar10,local_50,
                     param_2,param_9);
        iVar9 = iVar7;
        iVar1 = iVar1 + iVar6 * 4;
      } while (iVar8 != iVar7);
    }
    local_48 = local_48 + iVar10 + param_2 * iVar6;
    local_44 = local_44 + 1;
    local_4c = local_4c + iVar4;
    iVar8 = iVar8 + iVar4 * 4;
  } while (local_44 < param_6);
  if ((param_6 == 2 && param_5 == 1) && (0 < iVar4)) {
    piVar2 = (int *)(param_4 + -4);
    piVar3 = (int *)(param_4 + iVar4 * 4);
    do {
      piVar5 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      *piVar2 = (*piVar3 >> 1) + (*piVar2 >> 1);
      piVar3 = piVar5;
    } while ((int *)(param_4 + iVar4 * 8) != piVar5);
  }
  if (param_8 != 1) {
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = FUN_00036c28(iVar4,param_8);
    piVar2 = (int *)(param_4 + iVar10 * 4);
    do {
      if (0 < iVar10) {
        piVar3 = (int *)(param_4 + iVar8 * 4);
        do {
          piVar5 = piVar3 + 1;
          *piVar3 = param_8 * *piVar3;
          piVar3 = piVar5;
        } while (piVar5 != piVar2);
      }
      iVar1 = iVar10 + iVar8;
      iVar8 = iVar8 + iVar4;
      memset((void *)(param_4 + iVar1 * 4),0,(param_2 * iVar6 - iVar10) * 4);
      iVar9 = iVar9 + 1;
      piVar2 = piVar2 + iVar4;
    } while (iVar9 < param_5);
  }
  return;
}
