// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32394 尾跳到 dfb_screen_set_powermode，本件目标 0x55344。伪代码可能省略透传参数。
// 名称：SetPowerMode
// 地址：0x403b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::SetPowerMode(DFBScreenPowerMode) */

void DirectFB::IScreen_Real::SetPowerMode(int param_1)

{
  (*(code *)&LAB_00032398)(*(undefined4 *)(param_1 + 8));
  return;
}
