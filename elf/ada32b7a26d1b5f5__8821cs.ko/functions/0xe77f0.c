// 功能：实现 phydm_dbg_port_dump_ac：输出日志或调试信息；调用 odm_get_bb_reg、snprintf、odm_set_bb_reg，使用字符串 "\r %-35s = 0x%x"，并访问全局量 LAB_000e7b3e，根据条件分支处理。
// 名称：phydm_dbg_port_dump_ac
// 地址：0xe77f0
// 组件：8821cs.ko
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
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) goto LAB_000e7b3e;
LAB_000e7b4c:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7852;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7860;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x",
                     "basic state machine",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,7);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e787e;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e788c;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","state machine",
                     uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x204);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e78ac;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e78ba;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","CCA-related",uVar1
                    );
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x278);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e78da;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e78e8;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","edcca/rxd",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x290);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7908;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7916;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x",
                     "rx_state/mux_state/ADC_MASK_OFDM",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b2);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7936;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7944;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","bf-related",uVar1)
    ;
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b8);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7964;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7972;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","bf-related",uVar1)
    ;
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa03);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7992;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e79a0;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","txon/rxd",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0b);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e79c0;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e79ce;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","l_rate/l_length",
                     uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0d);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e79ee;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e79fc;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rxd/rxd_hit",uVar1
                    );
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xaa0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a1c;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a2a;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","dis_cca",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xab0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a4a;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a58;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","tx",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad0);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a78;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7a86;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad1);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7aa6;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7ab4;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","rx plcp",uVar1);
    uVar3 = uVar3 + iVar2;
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad2);
    uVar1 = odm_get_bb_reg(param_1,0x8fc,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7ad4;
    iVar2 = snprintf((char *)(param_3 + uVar3),uVar4 - uVar3,"\r\n %-35s = 0x%x","0x8fc",uVar1);
    uVar3 = uVar3 + iVar2;
    uVar1 = odm_get_bb_reg(param_1,4000,0xffffffff);
    if (uVar4 <= uVar3) goto LAB_000e7ae2;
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
      goto LAB_000e7b10;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
LAB_000e7b3e:
      odm_set_bb_reg(param_1,0x198c,7);
      goto LAB_000e7b4c;
    }
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7852:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7860:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,7);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e787e:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e788c:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x204);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e78ac:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e78ba:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x278);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e78da:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e78e8:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x290);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7908:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7916:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b2);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7936:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7944:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x2b8);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7964:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7972:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa03);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7992:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e79a0:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0b);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e79c0:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e79ce:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xa0d);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e79ee:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e79fc:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xaa0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7a1c:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7a2a:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xab0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7a4a:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7a58:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad0);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7a78:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7a86:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad1);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7aa6:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7ab4:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad2);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
LAB_000e7ad4:
    odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7ae2:
    odm_set_bb_reg(param_1,0x8fc,0xffffffff,0xad3);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
  }
  odm_get_bb_reg(param_1,4000,0xffffffff);
LAB_000e7b10:
  *param_2 = uVar3;
  *param_4 = uVar4;
  return;
}
