// 功能：实现 phydm_dbg_port_dump_ac：输出日志或调试信息；调用 odm_get_bb_reg、snprintf、odm_set_bb_reg，使用字符串 "\r %-35s = 0x%x"，并访问全局量 LAB_000eaf0a，根据条件分支处理。
// 名称：phydm_dbg_port_dump_ac
// 地址：0xeabbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dbg_port_dump_ac(int param_1,uint *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) != 0) {
    return;
  }
  uVar3 = *param_2;
  uVar4 = *param_4;
  uVar1 = odm_get_bb_reg(param_1,0xf80,0xffffffff);
  if (uVar3 < uVar4) {
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x",
                     "rptreg of sc/bw/ht/...",uVar1);
    uVar3 = uVar3 + iVar2;
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) goto LAB_000eaf0a;
LAB_000eaf18:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac1e;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac2c;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x",
                     "basic state machine",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,7);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac4a;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac58;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","state machine",
                     uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x204);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac78;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eac86;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","CCA-related",uVar1
                    );
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x278);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eaca6;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eacb4;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","edcca/rxd",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x290);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eacd4;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eace2;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x",
                     "rx_state/mux_state/ADC_MASK_OFDM",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b2);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead02;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead10;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","bf-related",uVar1)
    ;
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b8);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead30;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead3e;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","bf-related",uVar1)
    ;
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa03);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead5e;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead6c;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","txon/rxd",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0b);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead8c;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000ead9a;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","l_rate/l_length",
                     uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0d);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eadba;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eadc8;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rxd/rxd_hit",uVar1
                    );
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xaa0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eade8;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eadf6;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","dis_cca",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xab0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae16;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae24;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","tx",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae44;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae52;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad1);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae72;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eae80;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad2);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eaea0;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000eaeae;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad3);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar3 < uVar4) {
      iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
      uVar3 = uVar3 + iVar2;
      uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
      if (uVar3 < uVar4) {
        iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1
                        );
        uVar3 = uVar3 + iVar2;
      }
      goto LAB_000eaedc;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
LAB_000eaf0a:
      odm_set_bb_reg(param_1,0x198c,7);
      goto LAB_000eaf18;
    }
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eac1e:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eac2c:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,7);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eac4a:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eac58:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x204);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eac78:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eac86:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x278);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eaca6:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eacb4:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x290);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eacd4:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eace2:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b2);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000ead02:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000ead10:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b8);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000ead30:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000ead3e:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa03);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000ead5e:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000ead6c:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0b);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000ead8c:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000ead9a:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0d);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eadba:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eadc8:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xaa0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eade8:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eadf6:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xab0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eae16:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eae24:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eae44:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eae52:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad1);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eae72:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eae80:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad2);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000eaea0:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eaeae:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad3);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
  }
  odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000eaedc:
  *param_2 = uVar3;
  *param_4 = uVar4;
  return;
}
