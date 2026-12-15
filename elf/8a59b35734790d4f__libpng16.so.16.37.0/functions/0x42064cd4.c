// 功能：实现 png_set_gAMA_fixed：设置、写入或发送数据；调用 FUN_42056d00、FUN_42055688，根据条件分支处理，读写参数对象字段。
// 名称：png_set_gAMA_fixed
// 地址：0x42064cd4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_gAMA_fixed(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_42056d00(param_1,param_2 + 0x28);
  FUN_42055688(param_1,param_2,extraout_r2,param_4);
  return;
}
