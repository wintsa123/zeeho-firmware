// 功能：实现 fusion_ref_throw：处理异常、断言或终止执行流程；调用 direct_messages_unimplemented，使用字符串 "fusion_ref_throw"，并访问全局量 DAT_000291d5，根据条件分支处理。
// 名称：fusion_ref_throw
// 地址：0x15a6c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_throw(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d5 != '\0')) {
    direct_messages_unimplemented("fusion_ref_throw","ref.c",0x371,DAT_000291d5,in_r3);
    DAT_000291d5 = 0;
    return 0;
  }
  return 0;
}
