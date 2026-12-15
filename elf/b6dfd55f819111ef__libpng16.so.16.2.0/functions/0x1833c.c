// 功能：实现 png_malloc：初始化、分配或创建对象并建立所需关联；调用 FUN_0001828c、png_error，使用字符串 "Out of memory"，根据条件分支处理。
// 名称：png_malloc
// 地址：0x1833c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_malloc(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_0001828c(), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Out of memory");
  }
  return;
}
