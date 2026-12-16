// 功能：实现 dfb_gfxcard_draw_mono_glyphs：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_gfxcard_draw_mono_glyphs
// 地址：0x4c378
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_draw_mono_glyphs
               (int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_34;

  pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x10));
  iVar3 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_5 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_5);
    *(int *)(param_5 + 8) = iVar3;
    *(uint *)(param_5 + 0x28) = *(uint *)(param_5 + 0x28) | 0x10000;
  }
  iVar3 = FUN_00048ab8(param_5,0x1000);
  if (iVar3 != 0) {
    if (param_4 != 0) {
      iVar3 = 0;
      local_34 = (undefined4 *)(param_1 + -4);
      do {
        iVar1 = iVar3 * 8;
        iVar2 = iVar3 * 8;
        iVar3 = iVar3 + 1;
        local_34 = local_34 + 1;
        (**(code **)(card + 0xb4))
                  (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),*local_34,*param_2,
                   param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_3 + iVar2),
                   *(undefined4 *)(param_3 + 4 + iVar1),param_2[4],param_2[5],param_2[6],param_2[7])
        ;
        param_2 = param_2 + 8;
      } while (iVar3 != param_4);
    }
    FUN_000490d0(param_5);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x10));
  return;
}
