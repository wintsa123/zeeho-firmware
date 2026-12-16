// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListInit，读写参数对象字段。
// 名称：FUN_00297a64
// 地址：0x297a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297a64(int param_1)

{
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  CsrCmnListInit(param_1 + 0x20,0,0,0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  CsrCmnListInit(param_1 + 0x44,0,0,0);
  return;
}
