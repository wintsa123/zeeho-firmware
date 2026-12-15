// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_42068a74，使用字符串 "Invalid sRGB rendering intent specified"，根据条件分支处理。
// 名称：FUN_42068f98
// 地址：0x42068f98
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068f98(undefined4 param_1,int param_2)

{
  undefined1 local_14 [8];

  if (3 < param_2) {
    png_warning(param_1,"Invalid sRGB rendering intent specified");
  }
  local_14[0] = (undefined1)param_2;
  FUN_42068a74(param_1,0x73524742,local_14,1);
  return;
}
