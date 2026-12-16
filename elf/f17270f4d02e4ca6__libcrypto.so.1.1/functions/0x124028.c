// 功能：实现 OCSP_request_is_signed：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：OCSP_request_is_signed
// 地址：0x124028
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_is_signed(OCSP_REQUEST *req)

{
  return (uint)(req[2].tbsRequest != (OCSP_REQINFO *)0x0);
}
