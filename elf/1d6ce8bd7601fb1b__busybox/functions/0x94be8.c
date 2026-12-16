// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d462、FUN_0008b7cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094be8
// 地址：0x94be8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094be8(byte *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 - 0x30 < 10) {
    iVar1 = FUN_0009d462();
    return iVar1;
  }
  while( true ) {
    if (*param_2 == 0) {
      return -1;
    }
    iVar1 = FUN_0008b7cc(param_1);
    if (iVar1 == 0) break;
    param_2 = param_2 + 2;
  }
  return param_2[1];
}
