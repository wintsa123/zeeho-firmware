// 功能：实现 mmc_app_cmd：处理相关业务逻辑；调用 memset、software_udf、mmc_wait_for_cmd，操作全局量 LAB_00016c62，根据条件分支处理，读写参数对象字段。
// 名称：mmc_app_cmd
// 地址：0x16c1c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_app_cmd(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  int local_40;
  uint local_3c;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if (param_1 == 0) {
LAB_00016c62:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16c62);
    (*pcVar1)();
  }
  if (param_2 == (int *)0x0) {
    local_2c = 0xf5;
    local_40 = 0;
  }
  else {
    if (*param_2 != param_1) goto LAB_00016c62;
    local_2c = 0x95;
    local_40 = param_2[0x51] << 0x10;
  }
  local_44 = 0x37;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44,0);
  if ((iVar2 == 0) && ((local_3c & 0x20) == 0 && (*(uint *)(param_1 + 0x174) & 0x10) == 0)) {
    iVar2 = -0x5f;
  }
  return iVar2;
}
