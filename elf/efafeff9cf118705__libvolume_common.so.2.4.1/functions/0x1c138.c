// 功能：通过过程链接表转发对 volume::Volume::Volume 的调用。
// 名称：Volume
// 地址：0x1c138
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
volume::Volume::Volume
          (Volume *this,String8 *param_1,String8 *param_2,String8 *param_3,String8 *param_4,
          String8 *param_5,String8 *param_6,String8 *param_7,String8 *param_8,String8 *param_9)

{
  Volume(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
