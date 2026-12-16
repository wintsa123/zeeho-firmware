// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000212f0
// 地址：0x212f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000212f0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  byte local_9;

  uVar1 = avio_read(param_1,&local_9,1);
  if ((int)uVar1 < 1) {
    if (uVar1 == 0) {
      uVar1 = 0xdfb9b0bb;
    }
  }
  else {
    uVar1 = (uint)local_9;
  }
  *param_2 = uVar1;
  return;
}
