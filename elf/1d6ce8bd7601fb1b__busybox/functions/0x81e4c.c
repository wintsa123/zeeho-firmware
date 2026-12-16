// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "datagram_n"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00081e4c
// 地址：0x81e4c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081e4c(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 4) {
    iVar1 = (int)"datagram_n"[param_1 + 10];
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
