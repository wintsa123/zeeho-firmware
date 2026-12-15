// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d0b0、FUN_0002d0f8、FUN_0002d0d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043d04
// 地址：0x43d04
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043d04(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_3c;

  if (0 < param_4) {
    piVar4 = (int *)(param_1 + -4);
    iVar5 = 0;
    iVar8 = 0;
    local_3c = 0;
    do {
      iVar1 = FUN_0002d0b0(local_3c);
      piVar4 = piVar4 + 1;
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        return 0x3120;
      }
      if (0 < param_3) {
        iVar6 = param_3 + iVar8;
        iVar7 = 0;
        do {
          uVar2 = FUN_0002d0f8(iVar8,param_5);
          iVar3 = iVar7 + 8;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(iVar1 + iVar3 * 4) = uVar2;
          iVar1 = *piVar4;
          if (*(int *)(iVar1 + iVar3 * 4) == 0) {
            return 0x3120;
          }
        } while (iVar6 != iVar8);
      }
      if (0 < param_2) {
        iVar6 = *piVar4;
        iVar3 = 0;
        iVar7 = param_2 + iVar5;
        iVar1 = iVar5;
        do {
          iVar5 = iVar1 + 1;
          uVar2 = FUN_0002d0d0(iVar1);
          *(undefined4 *)(iVar6 + iVar3 * 4) = uVar2;
          iVar6 = *piVar4;
          iVar1 = *(int *)(iVar6 + iVar3 * 4);
          iVar3 = iVar3 + 1;
          if (iVar1 == 0) {
            return 0x3120;
          }
          *(int *)(iVar1 + 0x7d8) = param_5 + 0x12a80;
          *(int *)(iVar1 + 0x7dc) = param_5 + 0x12e40;
          *(int *)(iVar1 + 0x7e0) = param_5 + 0x13d40;
          iVar1 = iVar5;
        } while (iVar7 != iVar5);
      }
      local_3c = local_3c + 1;
    } while (param_4 != local_3c);
  }
  return 0;
}
