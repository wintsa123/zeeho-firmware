// 功能：实现 mmc_app_set_bus_width：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_app_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_app_set_bus_width
// 地址：0x16d04
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_app_set_bus_width(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 local_44;
  int local_40;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16d40);
    (*pcVar1)();
  }
  local_44 = 6;
  local_2c = 0x15;
  if ((param_2 == 0) || (param_2 == 2)) {
    local_40 = param_2;
    mmc_wait_for_app_cmd(*param_1,param_1,&local_44,3);
  }
  return;
}
