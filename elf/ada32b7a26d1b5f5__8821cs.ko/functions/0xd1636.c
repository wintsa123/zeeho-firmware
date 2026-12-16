// 功能：实现 phydm_print_phy_sts_jgr2：输出日志或调试信息；调用 odm_move_memory、printk，使用字符串 "Phy Status Rpt: OFDM_%d "，根据条件分支处理，包含循环遍历。
// 名称：phydm_print_phy_sts_jgr2
// 地址：0xd1636
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_print_phy_sts_jgr2(int param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_34 [7];

  bVar1 = *param_2;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  odm_move_memory(param_1,local_34,param_2);
  if (((*(uint *)(param_1 + 0x28) & 0x100000) != 0) &&
     (((*(char *)(param_1 + 0x59d) != '\0' || ((param_3[2] & 0x10) != 0)) &&
      (uVar3 = *(short *)(param_1 + 0x5a0) + 1, *(ushort *)(param_1 + 0x5a0) = uVar3,
      *(ushort *)(param_1 + 0x59e) == 0 || uVar3 <= *(ushort *)(param_1 + 0x59e))))) {
    bVar4 = bVar1 & 0xf;
    printk("Phy Status Rpt: OFDM_%d\n",bVar4);
    printk("StaID=%d, RxRate = 0x%x match_bssid=%d\n",param_3[1],*param_3,
           ((byte)param_3[2] & 0x1f) >> 4);
    iVar5 = 3;
    puVar6 = local_34;
    do {
      printk("Offset[%d:%d] = 0x%x\n",iVar5,iVar5 + -3,*puVar6);
      iVar5 = iVar5 + 4;
      puVar6 = puVar6 + 1;
    } while (iVar5 != 0x1f);
    if ((bVar1 & 0xf) == 0) {
      printk("[0] TRSW=%d, MP_gain_idx=%d, pwdb=%d\n",param_2[2] >> 7,param_2[2] & 0x3f,param_2[1]);
      printk("[4] band=%d, CH=%d, agc_table = %d, rxsc = %d\n",param_2[7],param_2[6],param_2[5] >> 4
             ,param_2[5] & 0xf);
      printk("[8] AntIdx[D:A]={%d, %d, %d, %d}, LSIG_len=%d\n",(param_2[0xb] & 0x3f) >> 3,
             param_2[0xb] & 7,(param_2[10] & 0x3f) >> 3,param_2[10] & 7,*(undefined2 *)(param_2 + 8)
            );
      printk("[12] lna_h=%d, bb_pwr=%d, lna_l=%d, vga=%d, sq=%d\n",param_2[0xe] >> 7,
             param_2[0xe] & 0x3f,param_2[0xd] >> 5,param_2[0xd] & 0x1f,param_2[0xc]);
    }
    else if (bVar4 == 1) {
      printk("[0] pwdb[D:A]={%d, %d, %d, %d}\n",param_2[4],param_2[3],param_2[2],param_2[1]);
      uVar2 = (uint)param_2[7];
      printk("[4] BF: %d, ldpc=%d, stbc=%d, g_bt=%d, antsw=%d, band=%d, CH=%d, rxsc[ht, l]={%d, %d}\n"
             ,param_2[7] >> 7,(uVar2 & 0x3f) >> 5,(uVar2 & 0x7f) >> 6,(uVar2 & 0x1f) >> 4,
             (uVar2 & 0xf) >> 3,uVar2 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf);
      printk("[8] AntIdx[D:A]={%d, %d, %d, %d}, LSIG_len=%d\n",(param_2[0xb] & 0x3f) >> 3,
             param_2[0xb] & 7,(param_2[10] & 0x3f) >> 3,param_2[10] & 7,*(undefined2 *)(param_2 + 8)
            );
      uVar2 = (uint)param_2[0xf];
      printk("[12] rf_mode=%d, NBI=%d, Intf_pos=%d, GID=%d, PAID=%d\n",(uVar2 & 0x3f) >> 4,
             (uVar2 & 0xf) >> 3,(uint)param_2[0xe] + (uVar2 & 1) * 0x100,(param_2[0xd] & 0x7f) >> 1,
             (uint)param_2[0xc] + (param_2[0xd] & 1) * 0x100);
      printk("[16] EVM[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x13],(int)(char)param_2[0x12],
             (int)(char)param_2[0x11],(int)(char)param_2[0x10]);
      printk("[20] CFO[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x17],(int)(char)param_2[0x16],
             (int)(char)param_2[0x15],(int)(char)param_2[0x14]);
      printk("[24] SNR[D:A]={%d, %d, %d, %d}\n\n",(int)(char)param_2[0x1b],(int)(char)param_2[0x1a],
             (int)(char)param_2[0x19],(int)(char)param_2[0x18]);
    }
    else if (bVar4 == 2) {
      printk("[0] pwdb[D:A]={%d, %d, %d, %d}\n",param_2[4],param_2[3],param_2[2],param_2[1]);
      uVar2 = (uint)param_2[7];
      printk("[4] BF: %d, ldpc=%d, stbc=%d, g_bt=%d, antsw=%d, band=%d, CH=%d, rxsc[ht,l]={%d, %d}\n"
             ,param_2[7] >> 7,(uVar2 & 0x3f) >> 5,(uVar2 & 0x7f) >> 6,(uVar2 & 0x1f) >> 4,
             (uVar2 & 0xf) >> 3,uVar2 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf);
      printk("[8] AgcTab[D:A]={%d, %d, %d, %d}, cnt_pw2cca=%d, shift_l_map=%d\n",param_2[0xb] >> 4,
             param_2[0xb] & 0xf,param_2[10] >> 4,param_2[10] & 0xf,param_2[9],param_2[8] & 0x3f);
      printk("[12] (TRSW|Gain)[D:A]={%d %d, %d %d, %d %d, %d %d}, cnt_cca2agc_rdy=%d\n",
             param_2[0x10] >> 7,param_2[0x10] & 0x3f,param_2[0xf] >> 7,param_2[0xf] & 0x3f,
             param_2[0xe] >> 7,param_2[0xe] & 0x3f,param_2[0xd] >> 7,param_2[0xd] & 0x3f,
             param_2[0xc]);
      uVar2 = (uint)param_2[0x11];
      printk("[16] AAGC step[D:A]={%d, %d, %d, %d} HT AAGC gain[D:A]={%d, %d, %d, %d}\n",
             param_2[0x11] >> 6,(uVar2 & 0x3f) >> 4,(uVar2 & 0xf) >> 2,uVar2 & 3,param_2[0x15],
             param_2[0x14],param_2[0x13],param_2[0x12]);
      printk("[20] DAGC gain[D:A]={%d, %d, %d, %d}\n",param_2[0x19],param_2[0x18],param_2[0x17],
             param_2[0x16]);
      printk("[24] syn_cnt: %d, Cnt=%d\n\n",param_2[0x1b] & 0x1f,param_2[0x1a] & 0x3f);
    }
  }
  return;
}
