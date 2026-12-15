// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_s_file、BIO_set、BIO_ctrl、BIO_printf，使用字符串 "%s"。
// 名称：FUN_00222064
// 地址：0x222064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00222064(char *param_1,undefined4 param_2,void *param_3)

{
  BIO_METHOD *type;
  BIO BStack_50;

  type = BIO_s_file();
  BIO_set(&BStack_50,type);
  BIO_ctrl(&BStack_50,0x6a,0,param_3);
  BIO_printf(&BStack_50,"%s",param_1);
  return;
}
