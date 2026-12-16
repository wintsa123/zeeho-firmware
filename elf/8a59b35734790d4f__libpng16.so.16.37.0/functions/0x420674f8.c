// 功能：实现 png_write_flush：设置、写入或发送数据；调用 FUN_42068db0，根据条件分支处理，读写参数对象字段。
// 名称：png_write_flush
// 地址：0x420674f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_flush(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) {
    return;
  }
  FUN_42068db0(param_1,0,0,2);
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  if (*(code **)(param_1 + 0x2c0) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420664ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c0))();
  return;
}
