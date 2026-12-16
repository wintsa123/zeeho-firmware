// 功能：实现 OPENSSL_sk_push：设置、写入或发送数据；调用 OPENSSL_sk_insert，根据条件分支处理，返回处理结果。
// 名称：OPENSSL_sk_push
// 地址：0x14e71c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_push(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = OPENSSL_sk_insert(param_1,param_2,*param_1);
  return uVar1;
}
