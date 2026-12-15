// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027150、png_malloc_warn、png_warning、png_zalloc，使用字符串 "Potential overflow in png_zalloc()"，根据条件分支处理，返回处理结果。
// 名称：FUN_00014930
// 地址：0x14930
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014930(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 != 0) {
    uVar2 = FUN_00027150(0xffffffff,param_3);
    if (param_2 < uVar2) {
      uVar1 = png_malloc_warn(param_1,param_2 * param_3);
      return uVar1;
    }
    png_warning(param_1,"Potential overflow in png_zalloc()");
  }
  return 0;
}
