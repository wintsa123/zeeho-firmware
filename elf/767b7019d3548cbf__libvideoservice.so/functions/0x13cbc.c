// 功能：实现 name：处理相关业务逻辑；调用 VideoDecoderService::name，使用字符串 "VideoDecoderService"，返回处理结果。
// 名称：name
// 地址：0x13cbc
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::name() */

char * VideoDecoderService::name(void)

{
  return "VideoDecoderService";
}
