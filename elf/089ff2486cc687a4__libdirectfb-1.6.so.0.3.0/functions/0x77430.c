// 功能：实现 dfb_gfx_stretch_stereo：处理相关业务逻辑；调用 dfb_rectangle_intersect、pthread_mutex_lock、dfb_state_init、dfb_gfxcard_batchstretchblit、dfb_gfxcard_stop_drawing，操作全局量 DAT_000c1290、DAT_000c12a8，根据条件分支处理，读写参数对象字段。
// 名称：dfb_gfx_stretch_stereo
// 地址：0x77430
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_stretch_stereo
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               int param_6,byte param_7)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_40 = *(undefined4 *)(param_1 + 0xd0);
  local_3c = *(undefined4 *)(param_1 + 0xd4);
  uStack_2c = *(undefined4 *)(param_3 + 0xd4);
  local_30 = *(undefined4 *)(param_3 + 0xd0);
  local_48 = 0;
  uStack_44 = 0;
  local_38 = 0;
  uStack_34 = 0;
  if (((param_5 == 0) || (iVar1 = dfb_rectangle_intersect(&local_48), iVar1 != 0)) &&
     ((param_6 == 0 || (iVar1 = dfb_rectangle_intersect(&local_38,param_6), iVar1 != 0)))) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c1290);
    if (DAT_000c12a8 == '\0') {
      dfb_state_init(&DAT_000c12b0);
      DAT_000c12a8 = '\x01';
    }
    DAT_000c12f8 = *(int *)(param_3 + 0xd4) + -1;
    DAT_000c12f4 = *(int *)(param_3 + 0xd0) + -1;
    DAT_000c12dc = DAT_000c12dc | 0x30000304;
    DAT_000c136c = 1;
    DAT_000c1314 = param_3;
    DAT_000c1318 = param_1;
    DAT_000c1364 = (uint)param_7;
    DAT_000c1368 = param_2;
    DAT_000c1370 = param_4;
    dfb_gfxcard_batchstretchblit(&local_48,&local_38,1,&DAT_000c12b0);
    if ((*(char *)(dfb_config + 0x5fc) != '\0') && ((int)(DAT_000c12d8 << 0xf) < 0)) {
      dfb_gfxcard_stop_drawing(DAT_000c12b8,&DAT_000c12b0);
      DAT_000c12b8 = 0;
      DAT_000c12d8 = DAT_000c12d8 & 0xfffeffff;
    }
    DAT_000c1314 = 0;
    DAT_000c1318 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c1290);
  }
  return;
}
