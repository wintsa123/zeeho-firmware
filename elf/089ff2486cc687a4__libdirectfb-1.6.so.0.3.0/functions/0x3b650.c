// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_unlock、FUN_0003b470，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b650
// 地址：0x3b650
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0003b650(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(card + 0x90);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),pcVar1,card,param_4);
  }
  if (*(code **)(card + 0x88) != (code *)0x0) {
    (**(code **)(card + 0x88))
              (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1 + 0x174);
  }
  if ((*(uint *)(param_1 + 0xf0) & 0x1230) == 0) {
    dfb_gfxcard_unlock();
    *(undefined1 *)(param_1 + 0x404) = 0;
    return;
  }
  FUN_0003b470(param_1);
  dfb_gfxcard_unlock();
  *(undefined1 *)(param_1 + 0x404) = 0;
  return;
}
