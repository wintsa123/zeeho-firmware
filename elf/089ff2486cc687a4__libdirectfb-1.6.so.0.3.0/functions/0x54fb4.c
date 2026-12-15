// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_pool_lock、CoreSlave_PutData、CoreSlave_GetData、dfb_surface_pool_unlock，操作全局量 LAB_000550bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054fb4
// 地址：0x54fb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00054fb4(int param_1,int *param_2,uint *param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  iVar6 = *(int *)(*(int *)(param_4 + 0xc0) + 400);
  local_4c = 1;
  local_48 = param_5;
  local_44 = 0;
  uStack_40 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_34 = 0xffffffff;
  iVar3 = dfb_surface_pool_lock(*(undefined4 *)(param_4 + 200),param_4,auStack_50);
  if (iVar3 == 0) {
    uVar5 = *param_3;
    if (uVar5 != 0) {
      iVar6 = iVar6 * 0x14 + param_1;
      uVar9 = 0;
      do {
        iVar8 = *param_2 + uVar9 * 0x10;
        uVar4 = (*(uint *)(param_1 + 0xd8) & 0x7fffff) >> 0x11;
        iVar1 = (int)(*(int *)(*param_2 + uVar9 * 0x10) * uVar4 + 7) >> 3;
        iVar2 = (int)(*(int *)(iVar8 + 8) * uVar4 + 7) >> 3;
        if (0 < *(int *)(iVar8 + 0xc)) {
          iVar7 = 0;
          do {
            iVar3 = iVar7 + *(int *)(iVar8 + 4);
            if (param_5 == 1) {
              iVar3 = CoreSlave_PutData(param_6,*(int *)(iVar6 + 0xe4) +
                                                *(int *)(iVar6 + 0xf0) * iVar3 + iVar1,iVar2,
                                        local_30 * iVar3 + iVar1 + local_3c);
              if (iVar3 != 0) goto LAB_000550bc;
            }
            else {
              iVar3 = CoreSlave_GetData(param_6,*(int *)(iVar6 + 0xe4) +
                                                *(int *)(iVar6 + 0xf0) * iVar3 + iVar1,iVar2,
                                        local_30 * iVar3 + iVar1 + local_3c);
              if (iVar3 != 0) goto LAB_000550bc;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(iVar8 + 0xc));
          uVar5 = *param_3;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
    iVar3 = 0;
LAB_000550bc:
    dfb_surface_pool_unlock(*(undefined4 *)(param_4 + 200),param_4,auStack_50);
  }
  return iVar3;
}
