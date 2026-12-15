// 功能：实现 IDirectFBSurface_Destruct：处理相关业务逻辑；调用 fusion_ref_down、CoreDFB_WaitIdle、dfb_core_memory_permissions_remove、pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFBSurface_Destruct
// 地址：0x6434c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBSurface_Destruct(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;

  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x49c) != 0) {
    fusion_ref_down(*(int *)(iVar4 + 0x49c) + 0x20,0);
  }
  CoreDFB_WaitIdle(*(undefined4 *)(iVar4 + 0x404));
  uVar5 = 0;
  puVar7 = (undefined4 *)(iVar4 + 0x43c);
  if (*(int *)(iVar4 + 0x448) != 0) {
    do {
      uVar5 = uVar5 + 1;
      dfb_core_memory_permissions_remove(*(undefined4 *)(iVar4 + 0x404),*puVar7);
      puVar7 = puVar7 + 1;
    } while (uVar5 < *(uint *)(iVar4 + 0x448));
  }
  piVar8 = *(int **)(iVar4 + 0x40c);
  *(undefined4 *)(iVar4 + 0x448) = 0;
  if (piVar8 != (int *)0x0) {
    iVar6 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x414));
    iVar3 = *(int *)(iVar4 + 4);
    iVar2 = *(int *)(iVar4 + 8);
    if (iVar3 == 0) {
      *(int *)(*(int *)(iVar6 + 0x410) + 8) = iVar2;
    }
    else {
      *(int *)(iVar3 + 8) = iVar2;
    }
    if (iVar4 == *(int *)(iVar6 + 0x410)) {
      *(int *)(iVar6 + 0x410) = iVar3;
    }
    else {
      *(int *)(iVar2 + 4) = iVar3;
    }
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x414));
  }
  if (*(int *)(iVar4 + 0x68) != 0) {
    fusion_reactor_detach(*(undefined4 *)(*(int *)(iVar4 + 0x68) + 0x80),iVar4 + 0x3ec);
  }
  iVar2 = iVar4 + 0xa0;
  CoreGraphicsStateClient_Deinit(iVar4 + 0x42c);
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(iVar4 + 200) << 0xf < 0)) {
    dfb_gfxcard_stop_drawing(*(undefined4 *)(iVar4 + 0xa8),iVar2);
    *(undefined4 *)(iVar4 + 0xa8) = 0;
    *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) & 0xfffeffff;
  }
  dfb_state_set_destination(iVar2,0);
  dfb_state_set_source(iVar2,0);
  dfb_state_set_source_mask(iVar2,0);
  dfb_state_set_source2(iVar2,0);
  dfb_state_destroy(iVar2);
  if (*(int *)(iVar4 + 0x98) != 0) {
    (**(code **)(*(int *)(iVar4 + 0x98) + 0x10))();
  }
  iVar2 = *(int *)(iVar4 + 0x68);
  if (iVar2 != 0) {
    if (*(char *)(iVar4 + 0x6c) != '\0') {
      dfb_surface_unlock_buffer(iVar2,iVar4 + 0x70);
      iVar2 = *(int *)(iVar4 + 0x68);
    }
    fusion_ref_down(iVar2 + 0x20,0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(iVar4 + 0x414));
  iVar2 = pthread_cond_destroy((pthread_cond_t *)(iVar4 + 0x450));
  if (iVar2 != 0) {
    piVar1 = __errno_location();
    errno2result(*piVar1);
  }
  direct_mutex_deinit(iVar4 + 0x480);
  direct_mutex_deinit(iVar4 + 0x4a4);
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  if (piVar8 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00064482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar8[4])(piVar8);
  return;
}
