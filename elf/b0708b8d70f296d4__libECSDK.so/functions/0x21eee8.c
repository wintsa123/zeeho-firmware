// 功能：实现 ec_GFp_mont_group_init：初始化、分配或创建对象并建立所需关联；调用 ec_GFp_simple_group_init，读写参数对象字段。
// 名称：ec_GFp_mont_group_init
// 地址：0x21eee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_mont_group_init(int param_1)

{
  ec_GFp_simple_group_init();
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}
