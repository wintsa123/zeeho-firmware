// 功能：实现 mmc_send_io_op_cond：设置、写入或发送数据；调用 memset、mmc_wait_for_cmd、msleep，操作全局量 LAB_000181bc，根据条件分支处理，包含循环遍历。
// 名称：mmc_send_io_op_cond
// 地址：0x18168
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_send_io_op_cond(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4c [6];
  undefined4 local_34;

  memset(local_4c + 2,0,0x2c);
  iVar3 = 100;
  local_4c[0] = 5;
  local_34 = 0x2e1;
  local_4c[1] = param_2;
  do {
    iVar2 = mmc_wait_for_cmd(param_1,local_4c,3);
    if ((iVar2 != 0) || (param_2 == 0)) goto LAB_000181bc;
    iVar1 = local_4c[3];
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
      iVar1 = local_4c[2];
    }
    if (iVar1 < 0) goto LAB_000181bc;
    msleep(10);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar2 = -0x6e;
LAB_000181bc:
  if (param_3 != (int *)0x0) {
    *param_3 = local_4c[2 - ((*(int *)(param_1 + 0x174) << 0x1b) >> 0x1f)];
  }
  return iVar2;
}
