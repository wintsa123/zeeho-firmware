// 功能：实现 mbedtls_pem_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：mbedtls_pem_init
// 地址：0x2c0d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_pem_init(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  return;
}
