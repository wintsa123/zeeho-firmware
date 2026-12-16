// 功能：实现 FT_Stroker_Set：设置、写入或发送数据；调用 FT_Stroker_Rewind，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stroker_Set
// 地址：0x1f988
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_Set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                   )

{
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  if (param_5 < 0x10000) {
    param_3 = 0x10000;
  }
  else {
    *(int *)(param_1 + 0x38) = param_5;
  }
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  if (param_5 < 0x10000) {
    *(undefined4 *)(param_1 + 0x38) = param_3;
  }
  *(undefined4 *)(param_1 + 0x34) = param_4;
  FT_Stroker_Rewind();
  return;
}
