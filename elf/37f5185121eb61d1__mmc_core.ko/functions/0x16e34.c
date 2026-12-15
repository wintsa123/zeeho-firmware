// 功能：实现 mmc_send_relative_addr：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_send_relative_addr
// 地址：0x16e34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_send_relative_addr(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 local_40;
  ushort local_3a;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16e6a);
    (*pcVar1)();
  }
  local_44 = 3;
  local_40 = 0;
  local_2c = 0x75;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44);
  if (iVar2 == 0) {
    *param_2 = (uint)local_3a;
  }
  return;
}
