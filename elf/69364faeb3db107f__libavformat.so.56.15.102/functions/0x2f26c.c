// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f26c
// 地址：0x2f26c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002f26c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 0x10) - iVar1 < param_3) || (*(int *)(param_1 + 0x38) != 0)) {
    *param_4 = param_2;
    iVar1 = avio_read();
    return iVar1;
  }
  *param_4 = iVar1;
  *(int *)(param_1 + 0xc) = iVar1 + param_3;
  return param_3;
}
