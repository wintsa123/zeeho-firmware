// 功能：实现 png_get_unknown_chunks：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_unknown_chunks
// 地址：0x42058c14
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_unknown_chunks(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0xfc);
  *param_3 = *(undefined4 *)(param_2 + 0xf8);
  return uVar1;
}
