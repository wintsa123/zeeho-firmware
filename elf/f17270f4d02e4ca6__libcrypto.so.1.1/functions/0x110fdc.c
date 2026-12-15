// 功能：实现 EVP_PKEY_meth_set_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_init
// 地址：0x110fdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD *pmeth,init *init)

{
  *(init **)(pmeth + 8) = init;
  return;
}
