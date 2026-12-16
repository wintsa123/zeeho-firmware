// 功能：实现 phydm_dfs_hist_dbg：处理相关业务逻辑；调用 strcmp、snprintf、sscanf，使用字符串 "{0} pri_hist_th = %d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dfs_hist_dbg
// 地址：0xde6ee
// 组件：8733bs.ko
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
                       (uint)*(byte *)(param_1 + 0x254b));
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{1} pri_sum_g1_th = %d\n",
                         (uint)*(byte *)(param_1 + 0x254c));
        uVar2 = uVar2 + iVar1;
        if (uVar2 < uVar3) {
          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{2} pri_sum_g5_th = %d\n",
                           (uint)*(byte *)(param_1 + 0x2550));
          uVar2 = uVar2 + iVar1;
          if (uVar2 < uVar3) {
            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"{3} pri_sum_g1_fcc_th = %d\n",
                             *(byte *)(param_1 + 0x2557) & 7);
            uVar2 = uVar2 + iVar1;
            if (uVar2 < uVar3) {
              iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                               "{4} pri_sum_g3_fcc_th = %d\n",
                               (*(byte *)(param_1 + 0x2557) & 0x3f) >> 3);
              uVar2 = uVar2 + iVar1;
              if (uVar2 < uVar3) {
                iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                 "{5} pri_sum_safe_fcc_th = %d\n",*(byte *)(param_1 + 0x2558) & 0x7f
                                );
                uVar2 = uVar2 + iVar1;
                if (uVar2 < uVar3) {
                  iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                   "{6} pri_sum_type4_th = %d\n",*(byte *)(param_1 + 0x2559) & 0x1f)
                  ;
                  uVar2 = uVar2 + iVar1;
                  if (uVar2 < uVar3) {
                    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                     "{7} pri_sum_type6_th = %d\n",
                                     *(byte *)(param_1 + 0x255a) & 0x1f);
                    uVar2 = uVar2 + iVar1;
                    if (uVar2 < uVar3) {
                      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                       "{8} pri_sum_safe_th = %d\n",
                                       *(byte *)(param_1 + 0x255b) & 0x3f);
                      uVar2 = uVar2 + iVar1;
                      if (uVar2 < uVar3) {
                        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                         "{9} pri_sum_g5_under_g1_th = %d\n",
                                         *(byte *)(param_1 + 0x255c) & 7);
                        uVar2 = uVar2 + iVar1;
                        if (uVar2 < uVar3) {
                          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                           "{10} pri_pw_diff_th = %d\n",
                                           (uint)*(byte *)(param_1 + 0x255e));
                          uVar2 = uVar2 + iVar1;
                          if (uVar2 < uVar3) {
                            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                             "{11} pri_pw_diff_fcc_th = %d\n",
                                             *(byte *)(param_1 + 0x255f) & 0xf);
                            uVar2 = uVar2 + iVar1;
                            if (uVar2 < uVar3) {
                              iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                               "{12} pri_pw_diff_fcc_idle_th = %d\n",
                                               (*(byte *)(param_1 + 0x255f) & 0x3f) >> 4);
                              uVar2 = uVar2 + iVar1;
                              if (uVar2 < uVar3) {
                                iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                 "{13} pri_pw_diff_w53_th = %d\n",
                                                 *(byte *)(param_1 + 0x2560) & 0xf);
                                uVar2 = uVar2 + iVar1;
                                if (uVar2 < uVar3) {
                                  iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                   "{14} pri_type1_low_fcc_th = %d\n",
                                                   *(byte *)(param_1 + 0x2561) & 0x7f);
                                  uVar2 = uVar2 + iVar1;
                                  if (uVar2 < uVar3) {
                                    iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                     "{15} pri_type1_upp_fcc_th = %d\n",
                                                     *(byte *)(param_1 + 0x2562) & 0x7f);
                                    uVar2 = uVar2 + iVar1;
                                    if (uVar2 < uVar3) {
                                      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                       "{16} pri_type1_cen_fcc_th = %d\n",
                                                       *(byte *)(param_1 + 0x2563) & 0x7f);
                                      uVar2 = uVar2 + iVar1;
                                      if (uVar2 < uVar3) {
                                        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                         "{17} pw_g0_th = %d\n",
                                                         *(byte *)(param_1 + 0x2564) & 0xf);
                                        uVar2 = uVar2 + iVar1;
                                        if (uVar2 < uVar3) {
                                          iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
                                                           "{18} pw_long_lower_20m_th = %d\n",
                                                           (uint)(*(byte *)(param_1 + 0x2564) >> 4))
                                          ;
                                          uVar2 = uVar2 + iVar1;
                                          if (uVar2 < uVar3) {
                                            iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2
                                                             ,"{19} pw_long_lower_th = %d\n",
                                                             *(byte *)(param_1 + 0x2565) & 7);
                                            uVar2 = uVar2 + iVar1;
                                            if (uVar2 < uVar3) {
                                              iVar1 = snprintf((char *)(param_4 + uVar2),
                                                               uVar3 - uVar2,
                                                               "{20} pri_long_upper_th = %d\n",
                                                               *(byte *)(param_1 + 0x2566) & 0x3f);
                                              uVar2 = uVar2 + iVar1;
                                              if (uVar2 < uVar3) {
                                                iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                 uVar3 - uVar2,
                                                                 "{21} pw_long_sum_upper_th = %d\n",
                                                                 *(byte *)(param_1 + 0x2567) & 0x7f)
                                                ;
                                                uVar2 = uVar2 + iVar1;
                                                if (uVar2 < uVar3) {
                                                  iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                   uVar3 - uVar2,
                                                                   "{22} pw_std_th = %d\n",
                                                                   *(byte *)(param_1 + 0x2568) & 0xf
                                                                  );
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{23} pw_std_idle_th = %d\n",
                                                                     (uint)(*(byte *)(param_1 +
                                                                                     0x2568) >> 4));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{24} pri_std_th = %d\n",
                                                                       *(byte *)(param_1 + 0x2569) &
                                                                       0xf);
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,

                                                  "{25} pri_std_idle_th = %d\n",
                                                  (uint)(*(byte *)(param_1 + 0x2569) >> 4));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{26} type4_pw_max_cnt = %d\n",
                                                                     *(byte *)(param_1 + 0x256a) &
                                                                     0xf);
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,

                                                  "{27} type4_safe_pri_sum_th = %d\n",
                                                  (*(byte *)(param_1 + 0x256a) & 0x7f) >> 4);
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{28} fa_mask_th = %d\n",
                                                                     (uint)*(byte *)(param_1 +
                                                                                    0x16b9));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{29} nhm_cnt_th = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x2592));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,
                                                                         "{30} nhm_dty_th = %d\n",
                                                                         (uint)*(byte *)(param_1 +
                                                                                        0x2593));
                                                        uVar2 = uVar2 + iVar1;
                                                        if (uVar2 < uVar3) {
                                                          iVar1 = snprintf((char *)(param_4 + uVar2)
                                                                           ,uVar3 - uVar2,
                                                                           "{31} pw_flag_en = %d\n",
                                                                           (uint)*(byte *)(param_1 +
                                                                                          0x2595));
                                                          uVar2 = uVar2 + iVar1;
                                                          if (uVar2 < uVar3) {
                                                            iVar1 = snprintf((char *)(param_4 +
                                                                                     uVar2),
                                                                             uVar3 - uVar2,

                                                  "{32} loct_flag_en = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x2596));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{33} pri_flag_en = %d\n",
                                                                     (uint)*(byte *)(param_1 +
                                                                                    0x2597));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{34} pri_var_offset = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x2598));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,

                                                  "{35} pri_var_tp_offset = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x2599));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{36} pri_cnt_th = %d\n",
                                                                     (uint)*(byte *)(param_1 +
                                                                                    0x259a));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{37} loct_diff_th = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x259b));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,
                                                                         "{38} dc_cnt_th = %d\n",
                                                                         (uint)*(byte *)(param_1 +
                                                                                        0x259c));
                                                        uVar2 = uVar2 + iVar1;
                                                        if (uVar2 < uVar3) {
                                                          iVar1 = snprintf((char *)(param_4 + uVar2)
                                                                           ,uVar3 - uVar2,

                                                  "{39} pri_sum_g0_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x254d));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{40} pri_sum_g0_th = %d\n",
                                                                     (uint)*(byte *)(param_1 +
                                                                                    0x254e));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,

                                                  "{41} pri_sum_g5_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x254f));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{42} pw_sum_g0_idle_th = %d\n"
                                                                     ,(uint)*(byte *)(param_1 +
                                                                                     0x2551));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,
                                                                       "{43} pw_sum_g0_th = %d\n",
                                                                       (uint)*(byte *)(param_1 +
                                                                                      0x2552));
                                                      uVar2 = uVar2 + iVar1;
                                                      if (uVar2 < uVar3) {
                                                        iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                         uVar3 - uVar2,

                                                  "{44} pw_sum_g5_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x2553));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{45} pw_sum_g5_th = %d\n",
                                                                     (uint)*(byte *)(param_1 +
                                                                                    0x2554));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,

                                                  "{46} pw_pri_valid_set_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x2555));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,

                                                  "{47} pw_pri_valid_set_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x2556));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,

                                                  "{48} pri_pw_diff_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x255d));
                                                  uVar2 = uVar2 + iVar1;
                                                  if (uVar2 < uVar3) {
                                                    iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                     uVar3 - uVar2,
                                                                     "{49} fa_cnt_th = %d\n",
                                                                     *(int *)(param_1 + 0x25a0));
                                                    uVar2 = uVar2 + iVar1;
                                                    if (uVar2 < uVar3) {
                                                      iVar1 = snprintf((char *)(param_4 + uVar2),
                                                                       uVar3 - uVar2,

                                                  "{50} pri_hist_idle_th = %d\n",
                                                  (uint)*(byte *)(param_1 + 0x254a));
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
      *(byte *)(param_1 + 0x254b) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_hist_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 1) {
      *(byte *)(param_1 + 0x254c) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g1_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 2) {
      *(byte *)(param_1 + 0x2550) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g5_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 3) {
      *(byte *)(param_1 + 0x2557) = *(byte *)(param_1 + 0x2557) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g1_fcc_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 4) {
      *(byte *)(param_1 + 0x2557) =
           *(byte *)(param_1 + 0x2557) & 199 | (byte)((local_3c[0] & 7) << 3);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g3_fcc_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 5) {
      *(byte *)(param_1 + 0x2558) = *(byte *)(param_1 + 0x2558) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_safe_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 6) {
      *(byte *)(param_1 + 0x2559) = *(byte *)(param_1 + 0x2559) & 0xe0 | (byte)local_3c[0] & 0x1f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_type4_th = %d\n",
                         local_3c[0] & 0x1f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 7) {
      *(byte *)(param_1 + 0x255a) = *(byte *)(param_1 + 0x255a) & 0xe0 | (byte)local_3c[0] & 0x1f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_type6_th = %d\n",
                         local_3c[0] & 0x1f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 8) {
      *(byte *)(param_1 + 0x255b) = *(byte *)(param_1 + 0x255b) & 0xc0 | (byte)local_3c[0] & 0x3f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_safe_th = %d\n",
                         local_3c[0] & 0x3f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 9) {
      *(byte *)(param_1 + 0x255c) = *(byte *)(param_1 + 0x255c) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g5_under_g1_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 10) {
      *(byte *)(param_1 + 0x255e) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xb) {
      *(byte *)(param_1 + 0x255f) = *(byte *)(param_1 + 0x255f) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_fcc_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xc) {
      *(byte *)(param_1 + 0x255f) =
           *(byte *)(param_1 + 0x255f) & 0xcf | (byte)((local_3c[0] & 3) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_fcc_idle_th = %d\n",
                         local_3c[0] & 3);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xd) {
      *(byte *)(param_1 + 0x2560) = *(byte *)(param_1 + 0x2560) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_w53_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xe) {
      *(byte *)(param_1 + 0x2561) = *(byte *)(param_1 + 0x2561) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_low_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0xf) {
      *(byte *)(param_1 + 0x2562) = *(byte *)(param_1 + 0x2562) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_upp_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x10) {
      *(byte *)(param_1 + 0x2563) = *(byte *)(param_1 + 0x2563) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_type1_cen_fcc_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x11) {
      *(byte *)(param_1 + 0x2564) = *(byte *)(param_1 + 0x2564) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_g0_th = %d\n",local_3c[0] & 0xf
                        );
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x12) {
      *(byte *)(param_1 + 0x2564) =
           *(byte *)(param_1 + 0x2564) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_lower_20m_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x13) {
      *(byte *)(param_1 + 0x2565) = *(byte *)(param_1 + 0x2565) & 0xf8 | (byte)local_3c[0] & 7;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_lower_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x14) {
      *(byte *)(param_1 + 0x2566) = *(byte *)(param_1 + 0x2566) & 0xc0 | (byte)local_3c[0] & 0x3f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_long_upper_th = %d\n",
                         local_3c[0] & 0x3f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x15) {
      *(byte *)(param_1 + 0x2567) = *(byte *)(param_1 + 0x2567) & 0x80 | (byte)local_3c[0] & 0x7f;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_long_sum_upper_th = %d\n",
                         local_3c[0] & 0x7f);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x16) {
      *(byte *)(param_1 + 0x2568) = *(byte *)(param_1 + 0x2568) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_std_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x17) {
      *(byte *)(param_1 + 0x2568) =
           *(byte *)(param_1 + 0x2568) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_std_idle_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x18) {
      *(byte *)(param_1 + 0x2569) = *(byte *)(param_1 + 0x2569) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_std_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x19) {
      *(byte *)(param_1 + 0x2569) =
           *(byte *)(param_1 + 0x2569) & 0xf | (byte)((local_3c[0] & 0xf) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_std_idle_th = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1a) {
      *(byte *)(param_1 + 0x256a) = *(byte *)(param_1 + 0x256a) & 0xf0 | (byte)local_3c[0] & 0xf;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"type4_pw_max_cnt = %d\n",
                         local_3c[0] & 0xf);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1b) {
      *(byte *)(param_1 + 0x256a) =
           *(byte *)(param_1 + 0x256a) & 0x8f | (byte)((local_3c[0] & 7) << 4);
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"type4_safe_pri_sum_th = %d\n",
                         local_3c[0] & 7);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1c) {
      *(byte *)(param_1 + 0x16b9) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"fa_mask_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1d) {
      *(byte *)(param_1 + 0x2592) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"nhm_cnt_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1e) {
      *(byte *)(param_1 + 0x2593) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"nhm_dty_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x1f) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x2595) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x20) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x2596) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"loct_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x21) {
      bVar4 = (local_3c[0] & 0xff) != 0;
      *(bool *)(param_1 + 0x2597) = bVar4;
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_flag_en = %d\n",(uint)bVar4);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x22) {
      *(byte *)(param_1 + 0x2598) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_var_offset = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x23) {
      *(byte *)(param_1 + 0x2599) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_var_tp_offset = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x24) {
      *(byte *)(param_1 + 0x259a) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_cnt_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x25) {
      *(byte *)(param_1 + 0x259b) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"loct_diff_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x26) {
      *(byte *)(param_1 + 0x259c) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"dc_cnt_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x27) {
      *(byte *)(param_1 + 0x254d) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g0_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x28) {
      *(byte *)(param_1 + 0x254e) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g0_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x29) {
      *(byte *)(param_1 + 0x254f) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_sum_g5_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2a) {
      *(byte *)(param_1 + 0x2551) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_sum_g0_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2b) {
      *(byte *)(param_1 + 0x2552) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_sum_g0_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2c) {
      *(byte *)(param_1 + 0x2553) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_sum_g5_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2d) {
      *(byte *)(param_1 + 0x2554) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_sum_g5_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2e) {
      *(byte *)(param_1 + 0x2555) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_pri_valid_set_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x2f) {
      *(byte *)(param_1 + 0x2556) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pw_pri_valid_set_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x30) {
      *(byte *)(param_1 + 0x255d) = (byte)local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_pw_diff_idle_th = %d\n",
                         local_3c[0] & 0xff);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if (local_40 == 0x31) {
      *(uint *)(param_1 + 0x25a0) = local_3c[0];
      if (uVar2 < uVar3) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"fa_cnt_th = %d\n",local_3c[0]);
        uVar2 = uVar2 + iVar1;
      }
    }
    else if ((local_40 == 0x32) && (*(byte *)(param_1 + 0x254a) = (byte)local_3c[0], uVar2 < uVar3))
    {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,"pri_hist_idle_th = %d\n",
                       local_3c[0] & 0xff);
      uVar2 = uVar2 + iVar1;
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar3;
  return;
}
