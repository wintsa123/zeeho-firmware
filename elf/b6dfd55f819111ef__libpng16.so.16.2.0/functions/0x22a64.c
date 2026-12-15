// 功能：实现 png_set_text：设置、写入或发送数据；调用 FUN_0002286c、png_error，使用字符串 "Insufficient memory to store text"，根据条件分支处理。
// 名称：png_set_text
// 地址：0x22a64
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_text(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002286c();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Insufficient memory to store text");
  }
  return;
}
