// 功能：实现 png_get_compression_type：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_compression_type
// 地址：0x42058090
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined1 png_get_compression_type(int param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0 && param_2 != 0) {
    uVar1 = *(undefined1 *)(param_2 + 0x1a);
  }
  return uVar1;
}
