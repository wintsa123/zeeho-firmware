// 功能：实现 mbedtls_cipher_setup：处理相关业务逻辑；调用 memset、mbedtls_cipher_set_padding_mode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_cipher_setup
// 地址：0x2c784
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_cipher_setup(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (param_1 == (int *)0x0)) {
    uVar2 = 0xffff9f00;
  }
  else {
    memset(param_1,0,0x40);
    iVar1 = (**(code **)(*(int *)(param_2 + 0x1c) + 0x18))();
    param_1[0xf] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffff9e80;
    }
    else {
      *param_1 = param_2;
      mbedtls_cipher_set_padding_mode(param_1,0);
      uVar2 = 0;
    }
  }
  return uVar2;
}
