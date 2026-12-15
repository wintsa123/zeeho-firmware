// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012070
// 地址：0x12070
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00012070(int param_1,char param_2)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}
