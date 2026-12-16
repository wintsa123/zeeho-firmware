// 功能：实现 png_process_data：解析输入并执行相应处理流程；调用 FUN_420590a8、FUN_42059cc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_process_data
// 地址：0x42059ce4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_process_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_420590a8(param_1,param_3,param_4);
  iVar1 = *(int *)(param_1 + 0x33c);
  while (iVar1 != 0) {
    FUN_42059cc0(param_1,param_2);
    iVar1 = *(int *)(param_1 + 0x33c);
  }
  return;
}
