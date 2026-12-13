// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_gfxcard_start_drawing
// 地址：0x491c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_start_drawing(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 200) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000491d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 200))
            (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2);
  return;
}
