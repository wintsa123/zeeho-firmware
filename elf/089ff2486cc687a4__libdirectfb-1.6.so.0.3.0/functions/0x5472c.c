// 功能：实现 dfb_layers_replace_primary：处理相关业务逻辑；操作全局量 DAT_000c0c60，读写参数对象字段，返回处理结果。
// 名称：dfb_layers_replace_primary
// 地址：0x5472c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layers_replace_primary(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_000c0c60;
  *(undefined4 *)(DAT_000c0c60 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return iVar1;
}
