// 功能：实现 STRM_BUF_MoveWritePtr_：设置、写入或发送数据；调用 __aeabi_uidivmod，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_MoveWritePtr_
// 地址：0x17a80
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_MoveWritePtr_(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar1;

  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __aeabi_uidivmod(*(int *)(param_1 + 8) + param_2,*(undefined4 *)(param_1 + 0x10),param_3,param_2
                     ,param_4);
    *(undefined4 *)(param_1 + 8) = extraout_r1_00;
    return;
  }
  __aeabi_uidivmod(*piVar1 + param_2,*(undefined4 *)(param_1 + 0x10),param_3,param_2,param_4);
  *piVar1 = extraout_r1;
  return;
}
