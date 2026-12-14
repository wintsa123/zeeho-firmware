// 功能：实现 dfb_gfxcard_texture_triangles：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、gAcquire，操作全局量 LAB_000313dc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_gfxcard_texture_triangles
// 地址：0x4dd1c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_texture_triangles
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_4 + 0x10));
  iVar1 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_4 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_4);
    *(int *)(param_4 + 8) = iVar1;
    iVar1 = card;
    *(uint *)(param_4 + 0x28) = *(uint *)(param_4 + 0x28) | 0x10000;
  }
  if (((*(int *)(iVar1 + 0x1c) << 0x1f < 0) || (*(int *)(iVar1 + 0x2c) << 0xd < 0)) &&
     (iVar1 = FUN_00048ab8(param_4,0x40000), iVar1 != 0)) {
    iVar1 = (**(code **)(card + 0xc4))
                      (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1,param_2,
                       param_3);
    FUN_000490d0(param_4);
    if (iVar1 != 0) goto LAB_000313dc;
    iVar1 = gAcquire(param_4,0x40000);
  }
  else {
    iVar1 = gAcquire(param_4,0x40000);
  }
  if (iVar1 != 0) {
    Genefx_TextureTriangles(param_4,param_1,param_2,param_3,param_4 + 0x3c);
    gRelease(param_4);
  }
LAB_000313dc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_4 + 0x10));
  return;
}
