// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface_StopAll、pthread_mutex_lock、dfb_gfxcard_stop_drawing、pthread_mutex_unlock、SBORROW4，操作全局量 LAB_0006538e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000652a4
// 地址：0x652a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000652a4(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0x192fa3ac;
  }
  if (*(int *)(iVar1 + 0x68) == 0) {
    return 0x192fa3bd;
  }
  if (*(int *)(*(int *)(iVar1 + 0x68) + 0xe0) << 0xe < 0) {
    return 0x192fa3ad;
  }
  if (*(char *)(iVar1 + 0x6c) != '\0') {
    return 0x192fa3b4;
  }
  if (((*(int *)(iVar1 + 0x3c) == 0) || (*(int *)(iVar1 + 0x40) == 0)) ||
     ((param_2 != (int *)0x0 && ((param_2[2] < *param_2 || (param_2[3] < param_2[1])))))) {
LAB_0006538e:
    iVar2 = 0x192fa3b0;
  }
  else {
    IDirectFBSurface_StopAll(iVar1);
    if (*(int **)(iVar1 + 0x40c) != (int *)0x0) {
      iVar2 = **(int **)(iVar1 + 0x40c);
      if (iVar2 == 0) {
        return 0x192fa3ac;
      }
      pthread_mutex_lock((pthread_mutex_t *)(iVar2 + 0xb0));
      if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(iVar2 + 200) << 0xf < 0)) {
        dfb_gfxcard_stop_drawing(*(undefined4 *)(iVar2 + 0xa8),iVar2 + 0xa0);
        *(undefined4 *)(iVar2 + 0xa8) = 0;
        *(uint *)(iVar2 + 200) = *(uint *)(iVar2 + 200) & 0xfffeffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0xb0));
    }
    local_2c = *(int *)(iVar1 + 0x38);
    local_30 = *(int *)(iVar1 + 0x34);
    local_28 = *(int *)(iVar1 + 0x3c) + local_30 + -1;
    local_24 = *(int *)(iVar1 + 0x40) + local_2c + -1;
    if (param_2 != (int *)0x0) {
      iVar3 = *(int *)(iVar1 + 0x14) + param_2[2];
      iVar4 = param_2[3] + *(int *)(iVar1 + 0x18);
      bVar7 = SBORROW4(iVar4,local_2c);
      iVar2 = iVar4 - local_2c;
      if (local_2c <= iVar4) {
        bVar7 = SBORROW4(iVar3,local_30);
        iVar2 = iVar3 - local_30;
      }
      iVar5 = *(int *)(iVar1 + 0x18) + param_2[1];
      iVar6 = *(int *)(iVar1 + 0x14) + *param_2;
      if (local_28 < iVar6 || (local_24 < iVar5 || iVar2 < 0 != bVar7)) goto LAB_0006538e;
      if (local_30 < iVar6) {
        local_30 = iVar6;
      }
      if (local_2c < iVar5) {
        local_2c = iVar5;
      }
      if (iVar3 < local_28) {
        local_28 = iVar3;
      }
      if (iVar4 < local_24) {
        local_24 = iVar4;
      }
    }
    CoreGraphicsStateClient_FlushAllDst(*(undefined4 *)(iVar1 + 0x68));
    iVar2 = CoreLayerRegion_FlipUpdate(*(undefined4 *)(iVar1 + 0x4c0),&local_30,param_3);
    if (iVar2 == 0) {
      CoreGraphicsStateClient_Flush(iVar1 + 0x42c);
      dfb_surface_dispatch_update(*(undefined4 *)(iVar1 + 0x68),&local_30,&local_30);
      IDirectFBSurface_WaitForBackBuffer(iVar1);
    }
  }
  return iVar2;
}
