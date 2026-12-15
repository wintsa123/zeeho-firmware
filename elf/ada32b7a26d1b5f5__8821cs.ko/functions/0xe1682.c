// 功能：实现 phydm_la_set_bb：设置、写入或发送数据；调用 printk、odm_set_bb_reg、phydm_bb_dbg_port_header_sel、phydm_la_clk_en，使用字符串 "3. [BB Setting] mode=(%d), Edge=(%s), smp_rat…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_bb
// 地址：0xe1682
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_bb(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;

  cVar1 = *(char *)(param_1 + 0x4100);
  puVar5 = &_LC29;
  bVar2 = *(byte *)(param_1 + 0x40e8);
  uVar6 = (uint)*(byte *)(param_1 + 0x4101);
  uVar3 = *(undefined1 *)(param_1 + 0x40f0);
  if (cVar1 == '\0') {
    puVar5 = &_LC28;
  }
  printk("3. [BB Setting] mode=(%d), Edge=(%s), smp_rate=(%dM), Dma_type=(%d)\n",bVar2,puVar5,
         0x50 >> uVar6,uVar3);
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x21000) != 0) {
      odm_set_bb_reg(param_1,0xd00,0x4000000,1);
    }
    odm_set_bb_reg(param_1,0x9a0,0xf00,uVar3);
    odm_set_bb_reg(param_1,0x9a0,0x80000000,cVar1);
    odm_set_bb_reg(param_1,0x9a0,0xe0,uVar6);
  }
  else {
    if (bVar2 == 2) {
      uVar4 = 9;
    }
    else if (bVar2 == 3) {
      uVar4 = 8;
    }
    else if (bVar2 < 2) {
      uVar4 = *(uint *)(param_1 + 0x40f8);
      if (0xf < uVar4) {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
    phydm_bb_dbg_port_header_sel(param_1,uVar4);
    odm_set_bb_reg(param_1,0x8b4,0x80,1);
    odm_set_bb_reg(param_1,0x95c,0xf00,uVar3);
    odm_set_bb_reg(param_1,0x95c,0x80000000,cVar1);
    odm_set_bb_reg(param_1,0x95c,0xe0,uVar6);
    phydm_la_clk_en(param_1,1);
  }
  return;
}
