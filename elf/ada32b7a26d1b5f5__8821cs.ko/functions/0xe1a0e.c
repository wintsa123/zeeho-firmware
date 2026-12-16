// 功能：实现 phydm_la_adc_smp_start：初始化、分配或创建对象并建立所需关联；调用 printk、odm_get_mac_reg、phydm_la_set_mac_trigger_time、phydm_la_set_bb、phydm_la_set_bb_dbg_port，使用字符串 "1. [BB Setting] trig_mode = ((%d)), dbg_port …"，并访问全局量 LAB_000e1afe，根据条件分支处理。
// 名称：phydm_la_adc_smp_start
// 地址：0xe1a0e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_adc_smp_start(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar4;
  uint uVar5;
  bool bVar6;

  cVar1 = *(char *)(param_1 + 0x4115);
  printk("1. [BB Setting] trig_mode = ((%d)), dbg_port = ((0x%x)), Trig_Edge = ((%d)), smp_rate = ((%d)), Trig_Sel = ((0x%x)), Dma_type = ((%d))\n"
         ,*(undefined1 *)(param_1 + 0x40e8),*(undefined4 *)(param_1 + 0x40fc),
         *(undefined1 *)(param_1 + 0x4100),*(undefined1 *)(param_1 + 0x4101),
         *(undefined4 *)(param_1 + 0x40ec),*(undefined1 *)(param_1 + 0x40f0));
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    odm_get_mac_reg(param_1,0x1008,2);
  }
  phydm_la_set_mac_trigger_time(param_1,*(undefined4 *)(param_1 + 0x40f4));
  phydm_la_set_bb(param_1);
  phydm_la_set_bb_dbg_port(param_1,cVar1);
  phydm_la_set_mac_iq_dump(param_1,cVar1);
  if (cVar1 != '\0') {
    ODM_delay_ms(100);
    phydm_la_set_bb_dbg_port(param_1,0);
    if (*(char *)(param_1 + 0x40e8) == '\x01') {
      phydm_la_set_trig_src(param_1,1);
    }
  }
  if (*(int *)(param_1 + 0x40e4) == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
  }
  iVar4 = 0;
  do {
    if ((*(uint *)(param_1 + 0x50) & 0x20000) == 0) {
      uVar3 = 0x7c0;
    }
    else {
      uVar3 = 0x7f0;
    }
    uVar2 = odm_read_1byte(param_1,uVar3);
    printk("[%d] polling rpt=((0x%x))\n",iVar4,uVar2);
    if (*(int *)(param_1 + 0x40dc) != 1) {
      printk("[state Error] state != ADCSMP_STATE_SET\n");
      bVar6 = false;
      goto LAB_000e1afe;
    }
    if ((uVar2 & uVar5) == 0) {
      printk("[LA Query OK] polling_bit=%d\n",uVar5);
      bVar6 = true;
      goto LAB_000e1afe;
    }
    ODM_delay_ms(100);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x14);
  bVar6 = false;
LAB_000e1afe:
  if (*(int *)(param_1 + 0x40dc) == 1) {
    if (bVar6) {
      phydm_la_get_tx_pkt_buf(param_1);
      uVar3 = extraout_r2;
    }
    else {
      printk("[Polling timeout]\n");
      uVar3 = extraout_r2_00;
    }
    iVar4 = *(int *)(param_1 + 0x40dc);
    bVar6 = iVar4 == 1;
    if (bVar6) {
      iVar4 = param_1 + 0x4080;
      uVar3 = 2;
    }
    if (bVar6) {
      *(undefined4 *)(iVar4 + 0x5c) = uVar3;
    }
  }
  printk("[LA mode] la_count = ((%d))\n",*(undefined4 *)(param_1 + 0x4104));
  *(undefined4 *)(param_1 + 0x40dc) = 0;
  if (*(int *)(param_1 + 0x4104) == 0) {
    printk("LA Dump finished ---------->\n\n\n");
    phydm_release_bb_dbg_port(param_1);
    phydm_la_clk_en(param_1,0);
  }
  else {
    *(int *)(param_1 + 0x4104) = *(int *)(param_1 + 0x4104) + -1;
    printk("LA Dump more ---------->\n\n\n");
    phydm_la_set(param_1);
  }
  return;
}
