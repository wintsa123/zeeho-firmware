// 功能：实现 DH_check_ex：检查条件或比较数据并返回判断结果；调用 DH_check、ERR_put_error，使用字符串 "crypto/dh/dh_check.c"，根据条件分支处理，返回处理结果。
// 名称：DH_check_ex
// 地址：0xac30c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool DH_check_ex(DH *param_1)

{
  int local_c [2];

  local_c[0] = 0;
  DH_check(param_1,local_c);
  if (local_c[0] << 0x1c < 0) {
    ERR_put_error(5,0x79,0x78,"crypto/dh/dh_check.c",0x54);
  }
  if (local_c[0] << 0x1b < 0) {
    ERR_put_error(5,0x79,0x77,"crypto/dh/dh_check.c",0x56);
  }
  if (local_c[0] << 0x1a < 0) {
    ERR_put_error(5,0x79,0x74,"crypto/dh/dh_check.c",0x58);
  }
  if (local_c[0] << 0x19 < 0) {
    ERR_put_error(5,0x79,0x73,"crypto/dh/dh_check.c",0x5a);
  }
  if (local_c[0] << 0x1d < 0) {
    ERR_put_error(5,0x79,0x79,"crypto/dh/dh_check.c",0x5c);
  }
  if (local_c[0] << 0x1f < 0) {
    ERR_put_error(5,0x79,0x75,"crypto/dh/dh_check.c",0x5e);
  }
  if (local_c[0] << 0x1e < 0) {
    ERR_put_error(5,0x79,0x76,"crypto/dh/dh_check.c",0x60);
    return local_c[0] == 0;
  }
  return local_c[0] == 0;
}
