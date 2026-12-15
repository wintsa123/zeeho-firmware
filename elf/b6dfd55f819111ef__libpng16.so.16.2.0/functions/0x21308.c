// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bcc4、png_get_uint_31、FUN_00014c58、FUN_00014c6c、FUN_000212dc，读写参数对象字段，返回处理结果。
// 名称：FUN_00021308
// 地址：0x21308
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00021308(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_18;
  uint local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x40c) = 0x21;
  iStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001bcc4(param_1,&iStack_18,8);
  uVar1 = png_get_uint_31(param_1,&iStack_18);
  *(uint *)(param_1 + 0x264) =
       local_14 << 0x18 | (local_14 >> 8 & 0xff) << 0x10 | (local_14 >> 0x10 & 0xff) << 8 |
       local_14 >> 0x18;
  FUN_00014c58(param_1);
  FUN_00014c6c(param_1,&local_14);
  FUN_000212dc(param_1,*(undefined4 *)(param_1 + 0x264));
  *(undefined4 *)(param_1 + 0x40c) = 0x41;
  return uVar1;
}
