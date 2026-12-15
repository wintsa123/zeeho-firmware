// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cfd4
// 地址：0x6cfd4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0006cfd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (param_1 == 0) {
    return 0x80;
  }
  FUN_000a8b30(param_1,0x30,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  return 0;
}
