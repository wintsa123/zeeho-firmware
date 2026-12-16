// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000907ae
// 地址：0x907ae
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000907ae(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + param_3 + -1) = 0;
  FUN_0008ba74();
  return;
}
