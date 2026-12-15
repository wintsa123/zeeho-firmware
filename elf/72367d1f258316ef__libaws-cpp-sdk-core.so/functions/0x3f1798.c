// 功能：返回流式事件签名的常量串（STREAMING-AWS4-HMAC-SHA256-EVENTS），用于事件流请求体签名。
// 名称：StreamingAws4HmacSha256EventsStr
// 地址：0x3f1798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::SignedBodyValue::StreamingAws4HmacSha256EventsStr() */

undefined4 Aws::Crt::Auth::SignedBodyValue::StreamingAws4HmacSha256EventsStr(void)

{
  return StreamingAws4HmacSha256Events;
}
