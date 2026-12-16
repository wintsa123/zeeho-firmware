// 功能：实现 FT_Load_Char：查询、读取或获取所需数据；调用 FT_Get_Char_Index、FT_Load_Glyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Load_Char
// 地址：0x1c474
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Load_Char(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    param_2 = FT_Get_Char_Index();
  }
  uVar1 = FT_Load_Glyph(param_1,param_2,param_3,param_4);
  return uVar1;
}
