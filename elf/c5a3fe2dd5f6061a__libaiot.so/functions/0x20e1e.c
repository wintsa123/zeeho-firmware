// 功能：实现 mbedtls_ctr_drbg_update：设置、写入或发送数据；调用 FUN_00020bd0、FUN_00020d4c，根据条件分支处理。
// 名称：mbedtls_ctr_drbg_update
// 地址：0x20e1e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_update(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 auStack_40 [52];

  if (param_3 != 0) {
    if (0x17f < param_3) {
      param_3 = 0x180;
    }
    FUN_00020bd0(auStack_40,param_2,param_3);
    FUN_00020d4c(param_1,auStack_40);
  }
  return;
}
