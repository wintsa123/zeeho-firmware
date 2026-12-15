// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、FUN_0004cd40，读写参数对象字段。
// 名称：FUN_0004cd64
// 地址：0x4cd64
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004cd64(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = avio_r8(param_2);
  *param_3 = uVar1;
  FUN_0004cd40(param_2);
  return;
}
