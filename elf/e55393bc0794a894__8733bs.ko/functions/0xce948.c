// 功能：实现 phydm_print_phystat_jgr3：输出日志或调试信息；调用 printk，使用字符串 "Phy Status Rpt: CCK "，根据条件分支处理，包含循环遍历。
// 名称：phydm_print_phystat_jgr3
// 地址：0xce948
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_print_phystat_jgr3(int param_1,byte *param_2,undefined1 *param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;

  if ((*(uint *)(param_1 + 0x28) & 0x100000) != 0) {
    bVar4 = *param_2 & 0xf;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      pbVar5 = (byte *)0x0;
    }
    else {
      pbVar5 = param_2;
      if ((param_3[2] & 1) != 0) {
        bVar4 = 0;
      }
    }
    if (((*(char *)(param_1 + 0x25f1) != '\0') || ((param_3[2] & 0x10) != 0)) &&
       (uVar2 = *(short *)(param_1 + 0x25f4) + 1, *(ushort *)(param_1 + 0x25f4) = uVar2,
       *(ushort *)(param_1 + 0x25f2) == 0 || uVar2 <= *(ushort *)(param_1 + 0x25f2))) {
      if (bVar4 == 0) {
        printk("Phy Status Rpt: CCK\n");
      }
      else {
        printk("Phy Status Rpt: OFDM_%d\n",bVar4);
      }
      uVar1 = (uint)(byte)param_3[3];
      printk("StaID=%d, RxRate = 0x%x match_bssid=%d, ppdu_cnt=%d\n",param_3[1],*param_3,
             ((byte)param_3[2] & 0x1f) >> 4,uVar1);
      iVar3 = 0;
      do {
        printk("Offset[%d:%d] = 0x%x\n",iVar3 + 3,iVar3,*(undefined4 *)(param_2 + iVar3),uVar1);
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x1c);
      if (bVar4 == 0) {
        if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
          printk("[0] Pkt_cnt=%d, Channel_msb=%d, Pwdb_a=%d, Gain_a=%d, TRSW=%d, AGC_table_b=%d, AGC_table_c=%d,\n"
                 ,(*param_2 & 0x3f) >> 4,*param_2 >> 6,param_2[1],param_2[2] & 0x3f,param_2[2] >> 7,
                 param_2[3] & 0xf,param_2[3] >> 4);
          uVar1 = (uint)param_2[7];
          printk("[4] Path_Sel_o=%d, Gnt_BT_keep_cnt=%d, HW_AntSW_occur_keep_cck=%d,\n Band=%d, Channel=%d, AGC_table_a=%d, l_RXSC=%d, AGC_table_d=%d\n"
                 ,param_2[7] >> 6,(uVar1 & 0x1f) >> 4,(uVar1 & 0xf) >> 3,uVar1 & 3,param_2[6],
                 param_2[5] >> 4,param_2[5] & 0xf,param_2[4] >> 4);
          printk("[8] AntIdx={%d, %d, %d, %d}, Length=%d\n",param_2[0xb] >> 4,param_2[0xb] & 0xf,
                 param_2[10] >> 4,param_2[10] & 0xf,*(undefined2 *)(param_2 + 8));
          uVar1 = (uint)param_2[0xf];
          printk("[12] MF_off=%d, SQloss=%d, lockbit=%d, raterr=%d, rxrate=%d, lna_h_a=%d, CCK_BB_power_a=%d, lna_l_a=%d, vga_a=%d, sq=%d\n"
                 ,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,(uVar1 & 0xf) >> 3,(uVar1 & 7) >> 2,
                 uVar1 & 3,param_2[0xe] >> 7,param_2[0xe] & 0x3f,param_2[0xd] >> 5,
                 param_2[0xd] & 0x1f,param_2[0xc]);
          printk("[16] Gain_b=%d, lna_h_b=%d, CCK_BB_power_b=%d, lna_l_b=%d, vga_b=%d, Pwdb_b=%d\n",
                 param_2[0x13] & 0x3f,param_2[0x12] >> 7,param_2[0x12] & 0x3f,param_2[0x11] >> 5,
                 param_2[0x11] & 0x1f,param_2[0x10]);
          printk("[20] Gain_c=%d, lna_h_c=%d, CCK_BB_power_c=%d, lna_l_c=%d, vga_c=%d, Pwdb_c=%d\n",
                 param_2[0x17] & 0x3f,param_2[0x16] >> 7,param_2[0x16] & 0x3f,param_2[0x15] >> 5,
                 param_2[0x15] & 0x1f,param_2[0x14]);
          printk("[24] Gain_d=%d, lna_h_d=%d, CCK_BB_power_d=%d, lna_l_d=%d, vga_d=%d, Pwdb_d=%d\n",
                 param_2[0x17] & 0x3f,param_2[0x16] >> 7,param_2[0x16] & 0x3f,param_2[0x15] >> 5,
                 param_2[0x15] & 0x1f,param_2[0x14]);
        }
        else {
          bVar4 = *pbVar5;
          printk("[0] Pop_idx=%d, Pkt_cnt=%d, Channel_msb=%d, AGC_table_path0=%d, TRSW_mux_keep=%d, HW_AntSW_occur_keep_cck=%d, Gnt_BT_keep_cnt=%d,Rssi_msb=%d\n"
                 ,bVar4 & 0xf,(bVar4 & 0x3f) >> 4,bVar4 >> 6,pbVar5[1] & 0xf,pbVar5[3] & 1,
                 (pbVar5[3] & 3) >> 1,(pbVar5[3] & 7) >> 2,(pbVar5[3] & 0x3f) >> 3);
          printk("[4] Channel=%d, Antidx_CCK_keep=%d, Cck_mp_gain_idx_keep=%d\n",pbVar5[4],
                 pbVar5[5] & 0xf,pbVar5[7]);
          printk("[8] Rssi=%d\n",pbVar5[0xb]);
          printk("[12] Avg_cfo=%d\n",pbVar5[0xf]);
          printk("[16] Coarse_cfo=%d, Coarse_cfo_msb=%d, Avg_cfo_msb=%d, Evm_hdr=%d\n",pbVar5[0x10],
                 pbVar5[0x11] & 0xf,pbVar5[0x11] >> 4,pbVar5[0x12]);
          printk("[20] Evm_pld=%d\n",pbVar5[0x13]);
        }
      }
      else if (bVar4 == 1) {
        printk("[0] pwdb[C:A]={%d, %d, %d}, Channel_pri_msb=%d, Pkt_cnt=%d,\n",param_2[3],param_2[2]
               ,param_2[1],*param_2 >> 6,(*param_2 & 0x3f) >> 4);
        uVar1 = (uint)param_2[7];
        printk("[4] BF: %d, stbc=%d, ldpc=%d, gnt_bt=%d, band=%d, Ch_pri_lsb=%d, rxsc[ht, l]={%d, %d}, pwdb[D]=%d\n"
               ,param_2[7] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               uVar1 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf,param_2[4]);
        uVar1 = (uint)param_2[9];
        printk("[8] AntIdx[D:A]={%d, %d, %d, %d}, HW_AntSW_occur[D:A]={%d, %d, %d, %d}, Channel_sec[msb,lsb]={%d, %d}\n"
               ,param_2[0xb] >> 4,param_2[0xb] & 0xf,param_2[10] >> 4,param_2[10] & 0xf,
               param_2[9] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,uVar1 & 3
               ,param_2[8]);
        printk("[12] GID=%d, PAID[msb,lsb]={%d,%d}\n",(param_2[0xd] & 0x7f) >> 1,param_2[0xd] & 1,
               param_2[0xc]);
        printk("[16] RX_EVM[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x13],
               (int)(char)param_2[0x12],(int)(char)param_2[0x11],(int)(char)param_2[0x10]);
        printk("[20] CFO_tail[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x17],
               (int)(char)param_2[0x16],(int)(char)param_2[0x15],(int)(char)param_2[0x14]);
        printk("[24] RX_SNR[D:A]={%d, %d, %d, %d}\n\n",(int)(char)param_2[0x1b],
               (int)(char)param_2[0x1a],(int)(char)param_2[0x19],(int)(char)param_2[0x18]);
      }
      else if ((byte)(bVar4 - 2) < 2) {
        printk("[0] pwdb[C:A]={%d, %d, %d}, Channel_mdb=%d, Pkt_cnt=%d\n",param_2[3],param_2[2],
               param_2[1],*param_2 >> 6,(*param_2 & 0x3f) >> 4);
        uVar1 = (uint)param_2[7];
        printk("[4] BF=%d, STBC=%d, LDPC=%d, Gnt_BT=%d, band=%d, CH_lsb=%d, rxsc[ht, l]={%d, %d}, pwdb_D=%d\n"
               ,param_2[7] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               uVar1 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf,param_2[4]);
        printk("[8] AgcTab[D:A]={%d, %d, %d, %d}, pwed_th=%d, shift_l_map=%d\n",param_2[0xb] >> 4,
               param_2[0xb] & 0xf,param_2[10] >> 4,param_2[10] & 0xf,(int)(char)param_2[9],
               param_2[8] & 0x3f);
        printk("[12] AvgNoisePowerdB=%d, mp_gain_c[msb, lsb]={%d, %d}, mp_gain_b[msb, lsb]={%d, %d}, mp_gain_a=%d, cnt_cca2agc_rdy=%d\n"
               ,(param_2[0xf] & 0x3f) >> 2,param_2[0xf] & 3,param_2[0xe] >> 4,param_2[0xe] & 0xf,
               param_2[0xd] >> 6,param_2[0xd] & 0x3f,param_2[0xc]);
        uVar1 = (uint)param_2[0x11];
        printk("[16] HT AAGC gain[B:A]={%d, %d}, AAGC step[D:A]={%d, %d, %d, %d}, IsFreqSelectFadimg=%d, mp_gain_d=%d\n"
               ,param_2[0x13],param_2[0x12],param_2[0x11] >> 6,(uVar1 & 0x3f) >> 4,
               (uVar1 & 0xf) >> 2,uVar1 & 3,(param_2[0x10] & 0x7f) >> 6,param_2[0x10] & 0x3f);
        printk("[20] DAGC gain ant[B:A]={%d, %d}, HT AAGC gain[D:C]={%d, %d}\n",param_2[0x17],
               param_2[0x16],param_2[0x15],param_2[0x14]);
        printk("[24] AvgNoisePwerdB=%d, syn_count[msb, lsb]={%d, %d}, counter=%d, DAGC gain ant[D:C]={%d, %d}\n"
               ,param_2[0x1b] >> 3,param_2[0x1b] & 7,param_2[0x1a] >> 6,param_2[0x1a] & 0x3f,
               param_2[0x19],param_2[0x18]);
      }
      else if (bVar4 == 4) {
        printk("[0] pwdb[C:A]={%d, %d, %d}, Channel_mdb=%d, Pkt_cnt=%d\n",param_2[3],param_2[2],
               param_2[1],*param_2 >> 6,(*param_2 & 0x3f) >> 4);
        uVar1 = (uint)param_2[7];
        printk("[4] BF=%d, STBC=%d, LDPC=%d, GNT_BT=%d, band=%d, CH_pri=%d, rxsc[ht, l]={%d, %d}, pwdb_D=%d\n"
               ,param_2[7] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               uVar1 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf,param_2[4]);
        uVar1 = (uint)param_2[9];
        printk("[8] AntIdx[D:A]={%d, %d, %d, %d}, HW_AntSW_occur[D:A]={%d, %d, %d, %d}, Training_done[D:A]={%d, %d, %d, %d},\n    BadToneCnt_CN_excess_0=%d, BadToneCnt_min_eign_0=%d\n"
               ,param_2[0xb] >> 4,param_2[0xb] & 0xf,param_2[10] >> 4,param_2[10] & 0xf,
               param_2[9] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               (uVar1 & 0xf) >> 3,(uVar1 & 7) >> 2,(uVar1 & 3) >> 1,uVar1 & 1,param_2[8] >> 4,
               param_2[8] & 0xf);
        printk("[12] avg_cond_num_1=%d, avg_cond_num_0=%d, bad_tone_cnt_cn_excess_1=%d,\n     bad_tone_cnt_min_eign_1=%d, Tx_pkt_cnt=%d\n"
               ,param_2[0xe] >> 7 | (param_2[0xf] & 0x3f) << 1,param_2[0xe] & 0x7f,param_2[0xd] >> 4
               ,param_2[0xd] & 0xf,param_2[0xc]);
        printk("[16] Stream RXEVM[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x13],
               (int)(char)param_2[0x12],(int)(char)param_2[0x11],(int)(char)param_2[0x10]);
        printk("[20] Eigenvalue[D:A]={%d, %d, %d, %d}\n",param_2[0x17],param_2[0x16],param_2[0x15],
               param_2[0x14]);
        printk("[24] RX SNR[D:A]={%d, %d, %d, %d}\n",(int)(char)param_2[0x1b],
               (int)(char)param_2[0x1a],(int)(char)param_2[0x19],(int)(char)param_2[0x18]);
      }
      else if (bVar4 == 5) {
        printk("[0] pwdb[C:A]={%d, %d, %d}, Channel_mdb=%d, Pkt_cnt=%d\n",param_2[3],param_2[2],
               param_2[1],*param_2 >> 6,(*param_2 & 0x3f) >> 4);
        uVar1 = (uint)param_2[7];
        printk("[4] BF=%d, STBC=%d, LDPC=%d, GNT_BT=%d, band=%d, CH_pri=%d, rxsc[ht, l]={%d, %d}, pwdb_D=%d\n"
               ,param_2[7] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               uVar1 & 3,param_2[6],param_2[5] >> 4,param_2[5] & 0xf,param_2[4]);
        uVar1 = (uint)param_2[9];
        printk("[8] AntIdx[D:A]={%d, %d, %d, %d}, HW_AntSW_occur[D:A]={%d, %d, %d, %d}\n",
               param_2[0xb] >> 4,param_2[0xb] & 0xf,param_2[10] >> 4,param_2[10] & 0xf,
               param_2[9] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4);
        uVar1 = (uint)param_2[0xd];
        printk("[12] Inf_posD[1,0]={%d, %d}, Inf_posC[1,0]={%d, %d}, Inf_posB[1,0]={%d, %d}, Inf_posA[1,0]={%d, %d}, Tx_pkt_cnt=%d\n"
               ,param_2[0xd] >> 7,(uVar1 & 0x7f) >> 6,(uVar1 & 0x3f) >> 5,(uVar1 & 0x1f) >> 4,
               (uVar1 & 0xf) >> 3,(uVar1 & 7) >> 2,(uVar1 & 3) >> 1,uVar1 & 1,param_2[0xc]);
        printk("[16] Inf_pos_B[1,0]={%d, %d}, Inf_pos_A[1,0]={%d, %d}\n",param_2[0x13],param_2[0x12]
               ,param_2[0x11],param_2[0x10]);
        printk("[20] Inf_pos_D[1,0]={%d, %d}, Inf_pos_C[1,0]={%d, %d}\n",param_2[0x17],param_2[0x16]
               ,param_2[0x15],param_2[0x14]);
      }
    }
  }
  return;
}
