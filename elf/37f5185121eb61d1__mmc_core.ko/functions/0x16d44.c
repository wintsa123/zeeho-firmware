// 功能：实现 mmc_send_app_op_cond：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_app_cmd、msleep、printk，操作全局量 LAB_00016dc2、LAB_00016dd0，根据条件分支处理，包含循环遍历。
// 名称：mmc_send_app_op_cond
// 地址：0x16d44
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_send_app_op_cond(int param_1,uint param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_34;

  memset(&local_4c,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16dd6);
    (*pcVar1)();
  }
  iVar3 = 100;
  local_4c = 0x29;
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    local_48 = param_2 & 0x40000000;
  }
  else {
    local_48 = param_2;
  }
  local_34 = 0xe1;
  do {
    iVar2 = mmc_wait_for_app_cmd(param_1,0,&local_4c,3);
    if ((iVar2 != 0) || (param_2 == 0)) goto LAB_00016dc2;
    if ((*(uint *)(param_1 + 0x174) & 0x10) == 0) {
      if (local_44 < 0) {
        if (param_3 == (int *)0x0) {
          return 0;
        }
        goto LAB_00016dd0;
      }
    }
    else if (-1 < local_44 << 0x1f) {
      return 0;
    }
    msleep(10);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC0,iVar3);
  iVar2 = -0x6e;
LAB_00016dc2:
  if ((param_3 == (int *)0x0) || (*(int *)(param_1 + 0x174) << 0x1b < 0)) {
    return iVar2;
  }
LAB_00016dd0:
  *param_3 = local_44;
  return iVar2;
}
