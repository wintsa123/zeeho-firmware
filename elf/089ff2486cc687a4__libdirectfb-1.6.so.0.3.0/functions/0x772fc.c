// 功能：实现 dfb_gfx_copy：复制、移动或整理数据；调用 dfb_gfx_copy_stereo，根据条件分支处理。
// 名称：dfb_gfx_copy
// 地址：0x772fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_copy(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *param_3;
    uVar2 = param_3[1];
  }
  dfb_gfx_copy_stereo(param_1,1,param_2,1,param_3,uVar1,uVar2,0);
  return;
}
