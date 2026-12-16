// 功能：实现 png_get_tIME：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x200，返回处理结果。
// 名称：png_get_tIME
// 地址：0x1819e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_tIME(int param_1,int param_2,int *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    if (((*(uint *)(param_2 + 8) & 0x200) != 0) && (param_3 != (int *)0x0)) {
      *param_3 = param_2 + 0x8c;
      return 0x200;
    }
  }
  return 0;
}
