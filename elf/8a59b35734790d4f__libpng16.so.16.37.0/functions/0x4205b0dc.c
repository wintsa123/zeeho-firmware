// 功能：实现 png_create_read_struct_2：初始化、分配或创建对象并建立所需关联；调用 FUN_42054e1c、png_set_read_fn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_create_read_struct_2
// 地址：0x4205b0dc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_create_read_struct_2(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  iVar1 = FUN_42054e1c();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1bc) = 0x8000;
    *(uint *)(iVar1 + 0x1c0) = *(uint *)(iVar1 + 0x1c0) | 0x300000;
    *(undefined4 *)(iVar1 + 0x3f4) = 0x2000;
    png_set_read_fn(iVar1,0,0,0x2000,in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return iVar1;
}
