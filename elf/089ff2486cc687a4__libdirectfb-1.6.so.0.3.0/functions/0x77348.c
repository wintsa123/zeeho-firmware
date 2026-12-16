// 功能：实现 dfb_gfx_clear：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、dfb_state_init、dfb_gfxcard_fillrectangles、dfb_gfxcard_stop_drawing、pthread_mutex_unlock，操作全局量 DAT_000c1290、DAT_000c12a8，根据条件分支处理，读写参数对象字段。
// 名称：dfb_gfx_clear
// 地址：0x77348
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_clear(int param_1,undefined4 param_2)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = *(undefined4 *)(param_1 + 0xd0);
  local_1c = *(undefined4 *)(param_1 + 0xd4);
  local_28 = 0;
  uStack_24 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c1290);
  if (DAT_000c12a8 == '\0') {
    dfb_state_init(&DAT_000c12b0);
    DAT_000c12a8 = '\x01';
  }
  DAT_000c12f4 = *(int *)(param_1 + 0xd0) + -1;
  DAT_000c12f8 = *(int *)(param_1 + 0xd4) + -1;
  DAT_000c12fc = 0;
  DAT_000c1300 = 0;
  DAT_000c12dc = DAT_000c12dc | 0x2000010c;
  DAT_000c1370 = 1;
  DAT_000c1314 = param_1;
  DAT_000c136c = param_2;
  dfb_gfxcard_fillrectangles(&local_28,1,&DAT_000c12b0);
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && ((int)(DAT_000c12d8 << 0xf) < 0)) {
    dfb_gfxcard_stop_drawing(DAT_000c12b8,&DAT_000c12b0);
    DAT_000c12b8 = 0;
    DAT_000c12d8 = DAT_000c12d8 & 0xfffeffff;
  }
  DAT_000c1314 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c1290);
  return;
}
