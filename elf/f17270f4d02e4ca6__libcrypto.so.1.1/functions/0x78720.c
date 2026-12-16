// 功能：实现 BIO_ADDR_rawaddress：处理相关业务逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BIO_ADDR_rawaddress
// 地址：0x78720
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_ADDR_rawaddress(short *param_1,void *param_2,size_t *param_3)

{
  short sVar1;
  size_t __n;

  sVar1 = *param_1;
  if (sVar1 == 2) {
    param_1 = param_1 + 2;
    __n = 4;
  }
  else if (sVar1 == 10) {
    param_1 = param_1 + 4;
    __n = 0x10;
  }
  else {
    if (sVar1 != 1) {
      return 0;
    }
    param_1 = param_1 + 1;
    __n = strlen((char *)param_1);
  }
  if (param_2 != (void *)0x0) {
    memcpy(param_2,param_1,__n);
  }
  if (param_3 != (size_t *)0x0) {
    *param_3 = __n;
  }
  return 1;
}
