// 功能：实现 phydm_la_set_mac_trigger_time：设置、写入或发送数据；调用 printk、odm_set_mac_reg，使用字符串 "2. [Set Trigger Time] Trig_Time = ((%d)) * un…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_mac_trigger_time
// 地址：0xe1796
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_mac_trigger_time(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 < 0x80) {
    iVar1 = 0;
  }
  else if (param_2 < 0x100) {
    iVar1 = 1;
  }
  else if (param_2 < 0x200) {
    iVar1 = 2;
  }
  else if (param_2 < 0x400) {
    iVar1 = 3;
  }
  else if (param_2 < 0x800) {
    iVar1 = 4;
  }
  else if (param_2 < 0x1000) {
    iVar1 = 5;
  }
  else if (param_2 < 0x2000) {
    iVar1 = 6;
  }
  else if (param_2 < 0x4000) {
    iVar1 = 0;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      iVar1 = 7;
    }
  }
  else {
    iVar1 = 0;
  }
  param_2 = param_2 >> iVar1;
  printk("2. [Set Trigger Time] Trig_Time = ((%d)) * unit = ((2^%d us))\n",param_2 & 0xff,iVar1);
  if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
    odm_set_mac_reg(param_1,0x7cc,0x1c0000,iVar1);
    odm_set_mac_reg(param_1,0x7c0,0x7f00,param_2 & 0x7f);
  }
  else {
    odm_set_mac_reg(param_1,0x7fc,7,iVar1);
    odm_set_mac_reg(param_1,0x7f0,0x7f00,param_2 & 0x7f);
  }
  return;
}
