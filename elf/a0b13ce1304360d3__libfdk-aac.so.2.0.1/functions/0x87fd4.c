// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4638，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087fd4
// 地址：0x87fd4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00087fd4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                uint param_7,uint param_8,uint param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_40;

  if (param_2 != param_1) {
    iVar1 = FUN_000a4638(param_2 - param_1);
    uVar6 = param_8;
    if (4 < (int)param_8) {
      uVar6 = 5;
    }
    uVar5 = param_9;
    if (4 < (int)param_9) {
      uVar5 = 5;
    }
    param_9 = param_9 - uVar5;
    uVar3 = iVar1 >> 0x19;
    param_8 = param_8 - uVar6;
    uVar2 = param_8;
    if ((int)uVar3 <= (int)param_8) {
      uVar2 = uVar3;
    }
    iVar1 = 0;
    if ((int)param_9 <= (int)uVar3) {
      uVar3 = param_9;
    }
    if (param_1 < param_2) {
      local_40 = 0;
      iVar9 = param_3;
      if (param_3 < param_5) {
        iVar9 = param_5;
      }
      do {
        if (param_3 < param_5) {
          iVar8 = 0;
          iVar4 = param_3;
          do {
            iVar7 = iVar4 >> (param_7 & 0xff);
            iVar4 = iVar4 + 1;
            iVar8 = iVar8 + (*(int *)(*(int *)(param_6 + iVar7 * 4) + param_1 * 4) >> (uVar6 & 0xff)
                            );
          } while (param_5 != iVar4);
          local_40 = local_40 + (iVar8 >> (uVar2 & 0xff));
        }
        if (iVar9 < param_4) {
          iVar8 = 0;
          iVar4 = iVar9;
          do {
            iVar7 = iVar4 >> (param_7 & 0xff);
            iVar4 = iVar4 + 1;
            iVar8 = iVar8 + (*(int *)(*(int *)(param_6 + iVar7 * 4) + param_1 * 4) >> (uVar5 & 0xff)
                            );
          } while (param_4 != iVar4);
          iVar1 = iVar1 + (iVar8 >> (uVar3 & 0xff));
        }
        param_1 = param_1 + 1;
      } while (param_2 != param_1);
      param_8 = param_8 - uVar2;
      param_9 = param_9 - uVar3;
      if (0x1e < (int)param_8) {
        param_8 = 0x1f;
      }
      if (0x1e < (int)param_9) {
        param_9 = 0x1f;
      }
      return (iVar1 >> (param_9 & 0xff)) + (local_40 >> (param_8 & 0xff));
    }
  }
  return 0;
}
