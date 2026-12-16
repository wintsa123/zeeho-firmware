// 功能：实现 fusion_ref_inherit：处理相关业务逻辑；调用 direct_messages_unimplemented、fusion_ref_up，使用字符串 "fusion_ref_inherit"，并访问全局量 DAT_000291d6，根据条件分支处理。
// 名称：fusion_ref_inherit
// 地址：0x15c68
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_ref_inherit(undefined4 param_1)

{
  if (((*direct_config & 0x10) == 0) && (DAT_000291d6 != '\0')) {
    direct_messages_unimplemented("fusion_ref_inherit","ref.c",0x3ec);
    DAT_000291d6 = '\0';
  }
  fusion_ref_up(param_1,1);
  return;
}
