// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_clip_blit_flipped_rotated，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000483bc
// 地址：0x483bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000483bc(int *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_4 == 0) {
    *param_8 = 0;
    return;
  }
  iVar6 = 0;
  iVar5 = 0;
  do {
    local_38 = *(int *)(param_3 + iVar5 * 8);
    local_34 = *(int *)(param_3 + 4 + iVar5 * 8);
    iVar5 = iVar5 + 1;
    local_30 = param_2[2];
    local_2c = param_2[3];
    if ((param_5 & 0x2000) != 0) {
      local_30 = param_2[3];
      local_2c = param_2[2];
    }
    iVar1 = local_2c;
    if (0 < local_2c) {
      iVar1 = local_30;
    }
    if ((((0 < iVar1) && (*param_1 < local_38 + local_30)) && (local_38 <= param_1[2])) &&
       ((puVar7 = (undefined4 *)(param_6 + iVar6 * 0x10), param_1[1] < local_2c + local_34 &&
        (local_34 <= param_1[3])))) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *puVar7 = *param_2;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      dfb_clip_blit_flipped_rotated(param_1,puVar7,&local_38,param_5);
      *(int *)(param_7 + iVar6 * 8) = local_38;
      iVar1 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      *(int *)(param_7 + iVar1 + 4) = local_34;
    }
    param_2 = param_2 + 4;
  } while (param_4 != iVar5);
  *param_8 = iVar6;
  return;
}
