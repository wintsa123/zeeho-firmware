// 功能：实现 mmc_sd_switch：处理相关业务逻辑；调用 memset、software_udf、sg_init_one、mmc_set_data_timeout、mmc_wait_for_req，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sd_switch
// 地址：0x16f3c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_switch(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [4];
  undefined4 *local_b0;
  undefined1 *local_ac;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_68;
  int local_60;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined1 *local_20;

  memset(auStack_b4,0,0x34);
  memset(&local_80,0,0x34);
  memset(auStack_4c,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16fda);
    (*pcVar1)();
  }
  local_20 = auStack_c4;
  local_b0 = &local_80;
  local_ac = auStack_4c;
  local_7c = ((uint)(param_2 != 0) << 0x1f | 0xffffff) & ~(0xf << (param_3 << 2 & 0xffU)) |
             (param_4 & 0xf) << (param_3 << 2 & 0xffU);
  local_44 = 0x40;
  local_80 = 6;
  local_68 = 0xb5;
  local_40 = 1;
  local_28 = 1;
  local_38 = 0x200;
  sg_init_one(local_20,param_5);
  mmc_set_data_timeout(auStack_4c,param_1);
  mmc_wait_for_req(*param_1,auStack_b4);
  if (local_60 == 0) {
    local_60 = local_3c;
  }
  return local_60;
}
