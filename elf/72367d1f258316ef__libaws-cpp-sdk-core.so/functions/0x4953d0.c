// 功能：给 s2n_config 加载 "default_tls13" TLS1.3 密码套件偏好
// 名称：FUN_004953d0
// 地址：0x4953d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004953d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = s2n_config_set_cipher_preferences(param_1,"default_tls13");
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
