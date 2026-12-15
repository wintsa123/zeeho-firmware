// 功能：实现 mmc_app_sd_status：处理相关业务逻辑；调用 memset、software_udf、mmc_app_cmd、sg_init_one、mmc_set_data_timeout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_app_sd_status
// 地址：0x16fdc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_app_sd_status(int *param_1,int param_2)

{
  code *pcVar1;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [4];
  undefined4 *local_a8;
  undefined1 *local_a4;
  undefined4 local_78;
  int local_74;
  undefined4 local_60;
  int local_58;
  undefined1 auStack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined1 *local_18;

  memset(auStack_ac,0,0x34);
  memset(&local_78,0,0x34);
  memset(auStack_44,0,0x34);
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1706c);
    (*pcVar1)();
  }
  local_74 = mmc_app_cmd(*param_1,param_1);
  if (local_74 == 0) {
    local_18 = auStack_bc;
    local_3c = 0x40;
    local_a8 = &local_78;
    local_a4 = auStack_44;
    local_78 = 0xd;
    local_60 = 0x1b5;
    local_38 = 1;
    local_20 = 1;
    local_30 = 0x200;
    sg_init_one(local_18,param_2);
    mmc_set_data_timeout(auStack_44,param_1);
    mmc_wait_for_req(*param_1,auStack_ac);
    local_74 = local_58;
    if (local_58 == 0) {
      return local_34;
    }
  }
  return local_74;
}
