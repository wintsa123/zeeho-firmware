// 功能：实现 dfb_screen_id_translated：处理相关业务逻辑；调用 dfb_layer_at_translated、dfb_layer_screen，根据条件分支处理，返回处理结果。
// 名称：dfb_screen_id_translated
// 地址：0x55db0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screen_id_translated(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(dfb_config + 0xb0) < 1) {
    return *(int *)(iVar2 + 0x1c);
  }
  dfb_layer_at_translated(0);
  piVar1 = (int *)dfb_layer_screen();
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    return *(int *)(*piVar1 + 0x1c);
  }
  if (iVar2 == *(int *)(*piVar1 + 0x1c)) {
    iVar2 = 0;
  }
  return iVar2;
}
