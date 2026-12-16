// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009331e，读写参数对象字段，返回处理结果。
// 名称：FUN_0009333c
// 地址：0x9333c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009333c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0009331e(*(undefined4 *)(param_1 + 0xc),**(undefined4 **)(param_1 + 0x18),param_3,
                       *(undefined4 **)(param_1 + 0x18),param_4);
  return iVar1 == 0;
}
