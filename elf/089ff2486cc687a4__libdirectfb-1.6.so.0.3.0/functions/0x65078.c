// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface_StopAll、pthread_mutex_lock、dfb_gfxcard_stop_drawing、pthread_mutex_unlock、CoreGraphicsStateClient_FlushAllDst，操作全局量 LAB_00065190，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065078
// 地址：0x65078
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00065078(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(iVar1 + 0x68);
  if (iVar3 == 0) {
    uVar2 = 0x192fa3bd;
  }
  else {
    if (*(char *)(iVar1 + 0x6c) != '\0') {
      return 0x192fa3b4;
    }
    if (((*(int *)(iVar1 + 0x3c) != 0) && (*(int *)(iVar1 + 0x40) != 0)) &&
       ((param_2 == (int *)0x0 || ((*param_2 <= param_2[2] && (param_2[1] <= param_2[3])))))) {
      IDirectFBSurface_StopAll(iVar1);
      if (*(int **)(iVar1 + 0x40c) != (int *)0x0) {
        iVar4 = **(int **)(iVar1 + 0x40c);
        if (iVar4 == 0) {
          return 0x192fa3ac;
        }
        pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0xb0));
        if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(iVar4 + 200) << 0xf < 0)) {
          dfb_gfxcard_stop_drawing(*(undefined4 *)(iVar4 + 0xa8),iVar4 + 0xa0);
          *(undefined4 *)(iVar4 + 0xa8) = 0;
          *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) & 0xfffeffff;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0xb0));
      }
      local_34 = *(int *)(iVar1 + 0x38);
      local_38 = *(int *)(iVar1 + 0x34);
      local_30 = *(int *)(iVar1 + 0x3c) + local_38 + -1;
      local_2c = *(int *)(iVar1 + 0x40) + local_34 + -1;
      if (param_2 == (int *)0x0) {
LAB_00065190:
        CoreGraphicsStateClient_FlushAllDst(*(undefined4 *)(iVar1 + 0x68));
        uVar2 = 0;
        if ((*(uint *)(iVar3 + 0xe0) & 0x210) != 0) {
          if ((((local_34 == 0 && local_38 == 0) && (param_3 & 2) == 0) &&
              (local_30 == *(int *)(iVar3 + 0xd0) + -1)) &&
             (local_2c == *(int *)(iVar3 + 0xd4) + -1)) {
            uVar2 = CoreSurface_Flip(*(undefined4 *)(iVar1 + 0x68),0);
          }
          else {
            uVar2 = 0;
            CoreSurface_BackToFrontCopy(*(undefined4 *)(iVar1 + 0x68),1,&local_38);
          }
        }
        CoreGraphicsStateClient_Flush(iVar1 + 0x42c);
        dfb_surface_dispatch_update(*(undefined4 *)(iVar1 + 0x68),&local_38,&local_38);
        IDirectFBSurface_WaitForBackBuffer(iVar1);
        return uVar2;
      }
      iVar8 = *(int *)(iVar1 + 0x14) + param_2[2];
      iVar6 = param_2[3] + *(int *)(iVar1 + 0x18);
      bVar9 = SBORROW4(iVar6,local_34);
      iVar4 = iVar6 - local_34;
      if (local_34 <= iVar6) {
        bVar9 = SBORROW4(iVar8,local_38);
        iVar4 = iVar8 - local_38;
      }
      iVar7 = *(int *)(iVar1 + 0x18) + param_2[1];
      iVar5 = *(int *)(iVar1 + 0x14) + *param_2;
      if (iVar5 <= local_30 && (iVar7 <= local_2c && iVar4 < 0 == bVar9)) {
        if (local_38 < iVar5) {
          local_38 = iVar5;
        }
        if (local_34 < iVar7) {
          local_34 = iVar7;
        }
        if (iVar8 < local_30) {
          local_30 = iVar8;
        }
        if (iVar6 < local_2c) {
          local_2c = iVar6;
        }
        goto LAB_00065190;
      }
    }
    uVar2 = 0x192fa3b0;
  }
  return uVar2;
}
