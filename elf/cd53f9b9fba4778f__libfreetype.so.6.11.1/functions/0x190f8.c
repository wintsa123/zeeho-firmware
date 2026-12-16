// 功能：实现 FT_Set_Pixel_Sizes：设置、写入或发送数据；调用 FT_Request_Size，根据条件分支处理。
// 名称：FT_Set_Pixel_Sizes
// 地址：0x190f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Set_Pixel_Sizes(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 local_1c;
  int local_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_2 == 0) {
    param_2 = param_3;
  }
  else if (param_3 == 0) {
    param_3 = param_2;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (0xfffe < param_2) {
    param_2 = 0xffff;
  }
  local_18 = param_2 << 6;
  if (0xfffe < param_3) {
    param_3 = 0xffff;
  }
  iStack_14 = param_3 << 6;
  local_1c = 0;
  local_10 = 0;
  uStack_c = 0;
  FT_Request_Size(param_1,&local_1c);
  return;
}
