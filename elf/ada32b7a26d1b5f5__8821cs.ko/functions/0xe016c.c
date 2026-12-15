// 功能：实现 phydm_dfs_hist_dbg：处理相关业务逻辑；调用 strcmp、snprintf、sscanf，使用字符串 "{0} pri_hist_th = %d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dfs_hist_dbg
// 地址：0xe016c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_hist_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int local_40;
  uint local_3c [4];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  local_40 = 0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  uVar2 = *param_3;
  uVar3 = *param_5;
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar2 < uVar3) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{0} pri_hist_th = %d\n",
                       *(byte *)(param_1 + 0x50e) & 7);
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{1} pri_sum_g1_th = %d\n",
                         (*(byte *)(param_1 + 0x50e) & 0x7f) >> 3);
        uVar2 = uVar2 + iVar1;
        if (uVar2 < uVar3) {
          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{2} pri_sum_g5_th = %d\n",
                           *(byte *)(param_1 + 0x50f) & 0xf);
          uVar2 = uVar2 + iVar1;
          if (uVar2 < uVar3) {
            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{3} pri_sum_g1_fcc_th = %d\n",
                             (*(byte *)(param_1 + 0x50f) & 0x7f) >> 4);
            uVar2 = uVar2 + iVar1;
            if (uVar2 < uVar3) {
              iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                               "{4} pri_sum_g3_fcc_th = %d\n",*(byte *)(param_1 + 0x510) & 7);
              uVar2 = uVar2 + iVar1;
              if (uVar2 < uVar3) {
                iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                 "{5} pri_sum_safe_fcc_th = %d\n",*(byte *)(param_1 + 0x511) & 0x7f)
                ;
                uVar2 = uVar2 + iVar1;
                if (uVar2 < uVar3) {
                  iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                   "{6} pri_sum_type4_th = %d\n",*(byte *)(param_1 + 0x512) & 0x1f);
                  uVar2 = uVar2 + iVar1;
                  if (uVar2 < uVar3) {
                    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                     "{7} pri_sum_type6_th = %d\n",*(byte *)(param_1 + 0x513) & 0x1f
                                    );
                    uVar2 = uVar2 + iVar1;
                    if (uVar2 < uVar3) {
                      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                       "{8} pri_sum_safe_th = %d\n",
                                       *(byte *)(param_1 + 0x514) & 0x3f);
                      uVar2 = uVar2 + iVar1;
                      if (uVar2 < uVar3) {
                        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                         "{9} pri_sum_g5_under_g1_th = %d\n",
                                         *(byte *)(param_1 + 0x515) & 7);
                        uVar2 = uVar2 + iVar1;
                        if (uVar2 < uVar3) {
                          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                           "{10} pri_pw_diff_th = %d\n",
                                           (*(byte *)(param_1 + 0x515) & 0x3f) >> 3);
                          uVar2 = uVar2 + iVar1;
                          if (uVar2 < uVar3) {
                            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                             "{11} pri_pw_diff_fcc_th = %d\n",
                                             *(byte *)(param_1 + 0x516) & 0xf);
                            uVar2 = uVar2 + iVar1;
                            if (uVar2 < uVar3) {
                              iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                               "{12} pri_pw_diff_fcc_idle_th = %d\n",
                                               (*(byte *)(param_1 + 0x516) & 0x3f) >> 4);
                              uVar2 = uVar2 + iVar1;
                              if (uVar2 < uVar3) {
                                iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                 "{13} pri_pw_diff_w53_th = %d\n",
                                                 *(byte *)(param_1 + 0x517) & 0xf);
                                uVar2 = uVar2 + iVar1;
                                if (uVar2 < uVar3) {
                                  iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                   "{14} pri_type1_low_fcc_th = %d\n",
                                                   *(byte *)(param_1 + 0x518) & 0x7f);
                                  uVar2 = uVar2 + iVar1;
                                  if (uVar2 < uVar3) {
                                    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                     "{15} pri_type1_upp_fcc_th = %d\n",
                                                     *(byte *)(param_1 + 0x519) & 0x7f);
                                    uVar2 = uVar2 + iVar1;
                                    if (uVar2 < uVar3) {
                                      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                       "{16} pri_type1_cen_fcc_th = %d\n",
                                                       *(byte *)(param_1 + 0x51a) & 0x7f);
                                      uVar2 = uVar2 + iVar1;
                                      if (uVar2 < uVar3) {
                                        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                         "{17} pw_g0_th = %d\n",
                                                         *(byte *)(param_1 + 0x51b) & 0xf);
                                        uVar2 = uVar2 + iVar1;
                                        if (uVar2 < uVar3) {
                                          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                           "{18} pw_long_lower_20m_th = %d\n",
                                                           (uint)(*(byte *)(param_1 + 0x51b) >> 4));
                                          uVar2 = uVar2 + iVar1;
                                          if (uVar2 < uVar3) {
                                            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2
                                                             ,"{19} pw_long_lower_th = %d\n",
                                                             *(byte *)(param_1 + 0x51c) & 7);
                                            uVar2 = uVar2 + iVar1;
                                            if (uVar2 < uVar3) {
                                              iVar1 = snprintf((char *)(param_4 + uVar2),
                                                               uVar3 - uVar2,
                                                               "{20} pri_long_upper_th = %d\n",
                                                               *(byte *)(param_1 + 0x51d) & 0x3f);
                                              uVar2 = uVar2 + iVar1;
                                              if (uVar2 < uVar3) {
                                                iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                 uVar3 - uVar2,
                                                                 "{21} pw_long_sum_upper_th = %d\n",
                                                                 *(byte *)(param_1 + 0x51e) & 0x7f);
                                                uVar2 = uVar2 + iVar1;
                                                if (uVar2 < uVar3) {
                                                  iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                   uVar3 - uVar2,
                                                                   "{22} pw_std_th = %d\n",
                                                                   *(byte *)(param_1 + 0x51f) & 0xf)
                                                  ;
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{23} pw_std_idle_th = %d\n",
                                                                     (uint)(*(byte *)(param_1 +
                                                                                     0x51f) >> 4));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{24} pri_std_th = %d\n",
                                                                       *(byte *)(param_1 + 0x520) &
                                                                       0xf);
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,

                                                  "{25} pri_std_idle_th = %d\n",
                                                  (uint)(*(byte *)(param_1 + 0x520) >> 4));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{26} type4_pw_max_cnt = %d\n",
                                                                     *(byte *)(param_1 + 0x521) &
                                                                     0xf);
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,

                                                  "{27} type4_safe_pri_sum_th = %d\n",
                                                  (*(byte *)(param_1 + 0x521) & 0x7f) >> 4);
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{28} fa_mask_th = %d\n",
                                                                     (uint)*(byte *)(param_1 + 0x491
                                                                                    ));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{29} nhm_cnt_th = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x549));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,
                                                                         "{30} nhm_dty_th = %d\n",
                                                                         (uint)*(byte *)(param_1 +
                                                                                        0x54a));
                                                        uVar2 = uVar2 + iVar1;
                                                        if (uVar2 < uVar3) {
                                                          iVar1 = snprintf((char *)(param_4 + uVar2)
                                                                           ,uVar3 - uVar2,
                                                                           "{31} pw_flag_en = %d\n",
                                                                           (uint)*(byte *)(param_1 +
                                                                                          0x54c));
                                                          uVar2 = uVar2 + iVar1;
                                                          if (uVar2 < uVar3) {
                                                            iVar1 = snprintf((char *)(param_4 +
                                                                                     uVar2),
                                                                             uVar3 - uVar2,

                                                  "{32} loct_flag_en = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x54d));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{33} pri_flag_en = %d\n",
                                                                     (uint)*(byte *)(param_1 + 0x54e
                                                                                    ));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{34} pri_var_offset = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x54f));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,

                                                  "{35} pri_var_tp_offset = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x550));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{36} pri_cnt_th = %d\n",
                                                                     (uint)*(byte *)(param_1 + 0x551
                                                                                    ));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{37} loct_diff_th = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x552));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,
                                                                         "{38} dc_cnt_th = %d\n",
                                                                         (uint)*(byte *)(param_1 +
                                                                                        0x553));
                                                        uVar2 = uVar2 + iVar1;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    sscanf((char *)(param_2 + 0x10),"%d",&local_40);
    sscanf((char *)(param_2 + 0x20),"%d",local_3c);
    sscanf((char *)(param_2 + 0x30),"%d",local_3c + 1);
    sscanf((char *)(param_2 + 0x40),"%d",local_3c + 2);
    sscanf((char *)(param_2 + 0x50),"%d",local_3c + 3);
    if (local_40 == 0) {
      *(byte *)(param_1 + 0x50e) = *(byte *)(param_1 + 0x50e) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_hist_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 1) {
      *(byte *)(param_1 + 0x50e) =
           *(byte *)(param_1 + 0x50e) & 0x87 | (byte)((local_3c[0] & 0xf) << 3);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g1_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 2) {
      *(byte *)(param_1 + 0x50f) = *(byte *)(param_1 + 0x50f) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g5_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 3) {
      *(byte *)(param_1 + 0x50f) =
           *(byte *)(param_1 + 0x50f) & 0x8f | (byte)((local_3c[0] & 7) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g1_fcc_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 4) {
      *(byte *)(param_1 + 0x510) = *(byte *)(param_1 + 0x510) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g3_fcc_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 5) {
      *(byte *)(param_1 + 0x511) = *(byte *)(param_1 + 0x511) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_safe_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 6) {
      *(byte *)(param_1 + 0x512) = *(byte *)(param_1 + 0x512) & 0xe0 | (byte)local_3c[0] & 0x1f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_type4_th = %d\n",
                         local_3c[0] & 0x1f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 7) {
      *(byte *)(param_1 + 0x513) = *(byte *)(param_1 + 0x513) & 0xe0 | (byte)local_3c[0] & 0x1f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_type6_th = %d\n",
                         local_3c[0] & 0x1f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 8) {
      *(byte *)(param_1 + 0x514) = *(byte *)(param_1 + 0x514) & 0xc0 | (byte)local_3c[0] & 0x3f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_safe_th = %d\n",
                         local_3c[0] & 0x3f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 9) {
      *(byte *)(param_1 + 0x515) = *(byte *)(param_1 + 0x515) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g5_under_g1_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 10) {
      *(byte *)(param_1 + 0x515) = *(byte *)(param_1 + 0x515) & 199 | (byte)((local_3c[0] & 7) << 3)
      ;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xb) {
      *(byte *)(param_1 + 0x516) = *(byte *)(param_1 + 0x516) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_fcc_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xc) {
      *(byte *)(param_1 + 0x516) =
           *(byte *)(param_1 + 0x516) & 0xcf | (byte)((local_3c[0] & 3) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_fcc_idle_th = %d\n",
                         local_3c[0] & 3);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xd) {
      *(byte *)(param_1 + 0x517) = *(byte *)(param_1 + 0x517) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_w53_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xe) {
      *(byte *)(param_1 + 0x518) = *(byte *)(param_1 + 0x518) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_low_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xf) {
      *(byte *)(param_1 + 0x519) = *(byte *)(param_1 + 0x519) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_upp_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x10) {
      *(byte *)(param_1 + 0x51a) = *(byte *)(param_1 + 0x51a) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_cen_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x11) {
      *(byte *)(param_1 + 0x51b) = *(byte *)(param_1 + 0x51b) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_g0_th = %d\n",local_3c[0] & 0xf
                        );
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x12) {
      *(byte *)(param_1 + 0x51b) =
           *(byte *)(param_1 + 0x51b) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_lower_20m_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x13) {
      *(byte *)(param_1 + 0x51c) = *(byte *)(param_1 + 0x51c) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_lower_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x14) {
      *(byte *)(param_1 + 0x51d) = *(byte *)(param_1 + 0x51d) & 0xc0 | (byte)local_3c[0] & 0x3f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_long_upper_th = %d\n",
                         local_3c[0] & 0x3f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x15) {
      *(byte *)(param_1 + 0x51e) = *(byte *)(param_1 + 0x51e) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_sum_upper_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x16) {
      *(byte *)(param_1 + 0x51f) = *(byte *)(param_1 + 0x51f) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_std_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x17) {
      *(byte *)(param_1 + 0x51f) =
           *(byte *)(param_1 + 0x51f) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_std_idle_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x18) {
      *(byte *)(param_1 + 0x520) = *(byte *)(param_1 + 0x520) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_std_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x19) {
      *(byte *)(param_1 + 0x520) =
           *(byte *)(param_1 + 0x520) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_std_idle_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1a) {
      *(byte *)(param_1 + 0x521) = *(byte *)(param_1 + 0x521) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"type4_pw_max_cnt = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1b) {
      *(byte *)(param_1 + 0x521) =
           *(byte *)(param_1 + 0x521) & 0x8f | (byte)((local_3c[0] & 7) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"type4_safe_pri_sum_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1c) {
      *(byte *)(param_1 + 0x491) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"fa_mask_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1d) {
      *(byte *)(param_1 + 0x549) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"nhm_cnt_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1e) {
      *(byte *)(param_1 + 0x54a) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"nhm_dty_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1f) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x54c) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x20) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x54d) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"loct_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x21) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x54e) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x22) {
      *(byte *)(param_1 + 0x54f) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_var_offset = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x23) {
      *(byte *)(param_1 + 0x550) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_var_tp_offset = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x24) {
      *(byte *)(param_1 + 0x551) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_cnt_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x25) {
      *(byte *)(param_1 + 0x552) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"loct_diff_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if ((local_40 == 0x26) && (*(byte *)(param_1 + 0x553) = (byte)local_3c[0], uVar2 < uVar3))
    {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"dc_cnt_th = %d\n",local_3c[0] & 0xff
                      );
      uVar2 = uVar2 + iVar1;
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
