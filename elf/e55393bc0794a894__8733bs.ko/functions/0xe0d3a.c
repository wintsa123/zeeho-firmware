// 功能：实现 phydm_la_set_mac_iq_dump：输出日志或调试信息；调用 odm_write_1byte、odm_set_mac_reg、phydm_la_mac_clk_en、printk、phydm_la_set_trig_src，使用字符串 "[MAC_trig] ref_mask=(0x%x), ref_value=(0x%x),…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_mac_iq_dump
// 地址：0xe0d3a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_mac_iq_dump(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = *(uint *)(param_1 + 0x50) & 0x20000;
  if (uVar1 == 0) {
    uVar4 = 0x7c8;
  }
  else {
    uVar4 = 0x7f8;
  }
  uVar3 = 0x7f4;
  if (uVar1 == 0) {
    uVar3 = 0x7c4;
    uVar2 = 0x7c0;
  }
  else {
    uVar2 = 0x7f0;
  }
  odm_write_1byte(param_1,uVar2,0,uVar1,param_4);
  odm_set_mac_reg(param_1,uVar2,1);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    phydm_la_mac_clk_en(param_1,1);
  }
  if (*(char *)(param_1 + 0x6360) == '\x04') {
    *(undefined4 *)(param_1 + 0x635c) = 1;
    odm_set_mac_reg(param_1,uVar2,4,1);
    odm_set_mac_reg(param_1,uVar2,0x18,*(undefined1 *)(param_1 + 0x6378));
    printk("[MAC_trig] ref_mask=(0x%x), ref_value=(0x%x), dbg_port =(0x%x)\n",
           *(undefined4 *)(param_1 + 0x6370),*(undefined4 *)(param_1 + 0x6364),
           *(undefined4 *)(param_1 + 0x6374));
    odm_set_mac_reg(param_1,0xf4,0x10000,1);
    odm_set_mac_reg(param_1,0x38,0xff0000,*(undefined4 *)(param_1 + 0x6374));
    odm_set_mac_reg(param_1,uVar3,0xffffffff,*(undefined4 *)(param_1 + 0x6370));
    odm_set_mac_reg(param_1,uVar4,0xffffffff,*(undefined4 *)(param_1 + 0x6364));
  }
  else {
    *(undefined4 *)(param_1 + 0x635c) = 0;
    if (*(char *)(param_1 + 0x6360) == '\x01') {
      if (param_2 == 0) {
        phydm_la_set_trig_src(param_1,1);
      }
      else {
        phydm_la_set_trig_src(param_1);
      }
      odm_set_mac_reg(param_1,uVar2,0xc0,*(undefined4 *)(param_1 + 0x6364));
      if (*(int *)(param_1 + 0x6364) == 3) {
        odm_set_mac_reg(param_1,uVar2,0x20,1);
      }
    }
    odm_set_mac_reg(param_1,uVar2,2,1);
  }
  uVar4 = odm_get_mac_reg(param_1,uVar2,0xff);
  printk("4. [Set MAC IQ dump] 0x%x[7:0]=(0x%x)\n",uVar2,uVar4);
  return;
}
