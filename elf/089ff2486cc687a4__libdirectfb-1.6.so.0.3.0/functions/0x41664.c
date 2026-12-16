// 功能：实现 Flip：处理相关业务逻辑；调用 DirectFB::ISurface_Real::Flip、fusion_skirmish_prevail、dfb_surface_flip、fusion_skirmish_dismiss，返回处理结果。
// 名称：Flip
// 地址：0x41664
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::Flip(bool) */

undefined4 __thiscall DirectFB::ISurface_Real::Flip(ISurface_Real *this,bool param_1)

{
  undefined4 uVar1;

  fusion_skirmish_prevail(*(int *)(this + 8) + 0xac);
  uVar1 = dfb_surface_flip(*(undefined4 *)(this + 8),param_1);
  fusion_skirmish_dismiss(*(int *)(this + 8) + 0xac);
  return uVar1;
}
