// 功能：实现 SSL_callback_ctrl：处理相关业务逻辑；根据条件分支处理，使用常量 0x0003469a，返回处理结果。
// 名称：SSL_callback_ctrl
// 地址：0x34690
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_callback_ctrl(SSL *param_1,int param_2,_func_3517 *param_3)

{
  long lVar1;

  if (param_2 == 0xf) {
    param_1->read_hash = (EVP_MD_CTX *)param_3;
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0003469a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(param_1->type + 0x6c))();
  return lVar1;
}
