// 功能：实现 hmac_sha256：处理相关业务逻辑；调用 hmac_sha256_vector。
// 名称：hmac_sha256
// 地址：0x66b38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hmac_sha256(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 local_10;
  undefined4 local_c [2];

  local_10 = param_4;
  local_c[0] = param_3;
  hmac_sha256_vector(param_1,param_2,1,local_c,&local_10,param_5);
  return;
}
