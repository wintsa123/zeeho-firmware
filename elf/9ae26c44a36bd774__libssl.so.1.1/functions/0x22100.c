// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_callback_ctrl，根据条件分支处理，返回处理结果。
// 名称：FUN_00022100
// 地址：0x22100
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long FUN_00022100(undefined4 param_1,int param_2,fp *param_3)

{
  long lVar1;
  int *piVar2;

  piVar2 = (int *)BIO_get_data();
  if (param_2 == 0xe) {
    lVar1 = BIO_callback_ctrl(*(BIO **)(*piVar2 + 8),0xe,param_3);
    return lVar1;
  }
  return 0;
}
