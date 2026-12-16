// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、png_save_int_32、FUN_42068a74，使用字符串 "Unrecognized unit type for oFFs chunk"，根据条件分支处理。
// 名称：FUN_42069864
// 地址：0x42069864
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069864(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 local_1c;

  if (1 < param_4) {
    png_warning(param_1,"Unrecognized unit type for oFFs chunk");
  }
  png_save_int_32(auStack_24,param_2);
  png_save_int_32(auStack_20,param_3);
  local_1c = (undefined1)param_4;
  FUN_42068a74(param_1,0x6f464673,auStack_24,9);
  return;
}
