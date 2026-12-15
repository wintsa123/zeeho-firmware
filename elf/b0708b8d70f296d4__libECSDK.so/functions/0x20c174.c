// 功能：实现 DSO_up_ref：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_add_lock，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_up_ref
// 地址：0x20c174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_up_ref(DSO *dso)

{
  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x72,0x43,"dso_lib.c",0xb6);
    return 0;
  }
  CRYPTO_add_lock(&dso->references,1,0x1c,"dso_lib.c",0xba);
  return 1;
}
