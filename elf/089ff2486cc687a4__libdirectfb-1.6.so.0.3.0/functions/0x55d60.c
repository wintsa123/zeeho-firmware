// 功能：实现 dfb_screens_at_translated：处理相关业务逻辑；调用 dfb_layer_at_translated、dfb_layer_screen，操作全局量 DAT_000c0ca4，根据条件分支处理，读写参数对象字段。
// 名称：dfb_screens_at_translated
// 地址：0x55d60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int * dfb_screens_at_translated(int param_1)

{
  int *piVar1;

  if (0 < *(int *)(dfb_config + 0xb0)) {
    dfb_layer_at_translated(0);
    piVar1 = (int *)dfb_layer_screen();
    if (param_1 == 0) {
      return piVar1;
    }
    if (*(int *)(*piVar1 + 0x1c) == param_1) {
      param_1 = 0;
    }
  }
  return (int *)(&DAT_000c0ca4)[param_1];
}
