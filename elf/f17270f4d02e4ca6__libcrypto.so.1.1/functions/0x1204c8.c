// 功能：实现 OPENSSL_gmtime：处理相关业务逻辑；调用 gmtime_r，根据条件分支处理，返回处理结果。
// 名称：OPENSSL_gmtime
// 地址：0x1204c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

tm * OPENSSL_gmtime(time_t *param_1,tm *param_2)

{
  tm *ptVar1;

  ptVar1 = gmtime_r(param_1,param_2);
  if (ptVar1 == (tm *)0x0) {
    param_2 = (tm *)0x0;
  }
  return param_2;
}
