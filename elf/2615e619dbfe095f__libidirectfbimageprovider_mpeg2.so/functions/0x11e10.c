// 功能：实现 MPEG2_Initialize_Buffer：初始化、分配或创建对象并建立所需关联；调用 MPEG2_Flush_Buffer，读写参数对象字段。
// 名称：MPEG2_Initialize_Buffer
// 地址：0x11e10
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Initialize_Buffer(int param_1)

{
  *(int *)(param_1 + 0xe84) = param_1 + 0xe84;
  *(undefined4 *)(param_1 + 0xea0) = 0;
  *(int *)(param_1 + 0xe9c) = param_1 + 0xe84;
  *(undefined4 *)(param_1 + 0xe98) = 0;
  MPEG2_Flush_Buffer();
  return;
}
