// 功能：实现 OSSL_STORE_register_loader：初始化、分配或创建对象并建立所需关联；调用 FUN_0014ff1c、FUN_0015098c，根据条件分支处理。
// 名称：OSSL_STORE_register_loader
// 地址：0x150ae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OSSL_STORE_register_loader(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0014ff1c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0015098c(param_1);
  return;
}
