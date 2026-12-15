// 功能：实现 _gfortran_selected_int_kind：处理相关业务逻辑；操作全局量 DAT_000b1dd0，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：_gfortran_selected_int_kind
// 地址：0xa205c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_selected_int_kind(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 < 3) {
    iVar1 = 1;
  }
  else if (iVar1 < 5) {
    iVar1 = 2;
  }
  else if (iVar1 < 10) {
    iVar1 = 3;
  }
  else {
    if (0x12 < iVar1) {
      return 0xffffffff;
    }
    iVar1 = 4;
  }
  return (&DAT_000b1dd0)[(iVar1 + -1) * 2];
}
