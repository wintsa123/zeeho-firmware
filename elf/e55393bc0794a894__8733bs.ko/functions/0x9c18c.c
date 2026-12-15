// 功能：实现 PHY_GetRateValuesOfTxPowerByRate：查询、读取或获取所需数据；调用 printk、s，使用字符串 "%s%sRTW: Invalid RegAddr 0x%x in %s() "，按多分支选择处理路径，包含循环遍历。
// 名称：PHY_GetRateValuesOfTxPowerByRate
// 地址：0x9c18c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void PHY_GetRateValuesOfTxPowerByRate
               (int param_1,uint param_2,int param_3,undefined4 param_4,undefined1 *param_5,
               undefined1 *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  code *pcVar2;
  uint uVar3;

  pcVar2 = get_val_from_dhex;
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x3ea8) != '\x01') {
    pcVar2 = get_val_from_hex;
  }
  if (param_2 < 0xe4d) {
    if (param_2 < 0xe00) {
      if (param_2 < 0x86d) {
        if (0x82f < param_2) {
          switch(param_2) {
          case 0x830:
            goto switchD_0009c1e6_caseD_830;
          case 0x834:
            goto switchD_0009c1e6_caseD_834;
          case 0x838:
            *param_5 = 2;
            param_5[1] = 4;
            param_5[2] = 0xb;
            param_6 = param_6 + -1;
            uVar3 = 1;
            do {
              uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
              param_6 = param_6 + 1;
              *param_6 = uVar1;
              uVar3 = uVar3 + 1;
            } while (uVar3 != 4);
            *param_7 = 3;
            return;
          case 0x83c:
            goto switchD_0009c1e6_caseD_83c;
          case 0x848:
            goto switchD_0009c1e6_caseD_848;
          case 0x84c:
            goto switchD_0009c1e6_caseD_84c;
          case 0x868:
            goto switchD_0009c1e6_caseD_868;
          case 0x86c:
            if (param_3 == -0x100) {
              *param_5 = 4;
              param_5[1] = 0xb;
              param_5[2] = 0x16;
              param_6 = param_6 + -1;
              uVar3 = 1;
              do {
                uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
                param_6 = param_6 + 1;
                *param_6 = uVar1;
                uVar3 = uVar3 + 1;
              } while (uVar3 != 4);
              *param_7 = 3;
              return;
            }
            if (param_3 == 0xff) {
              *param_5 = 0x16;
              uVar1 = (*pcVar2)(param_4,0);
              *param_6 = uVar1;
              *param_7 = 1;
              return;
            }
            return;
          }
        }
      }
      else if (param_2 < 0xc4d) {
        if (0xc1f < param_2) {
          switch(param_2) {
          case 0xc20:
            goto switchD_0009c38e_caseD_c20;
          case 0xc24:
            goto switchD_0009c38e_caseD_c24;
          case 0xc28:
            goto switchD_0009c38e_caseD_c28;
          case 0xc2c:
            goto switchD_0009c38e_caseD_c2c;
          case 0xc30:
            goto switchD_0009c38e_caseD_c30;
          case 0xc34:
            goto switchD_0009c38e_caseD_c34;
          case 0xc38:
            goto switchD_0009c38e_caseD_c38;
          case 0xc3c:
            goto switchD_0009c38e_caseD_c3c;
          case 0xc40:
            goto switchD_0009c38e_caseD_c40;
          case 0xc44:
            goto switchD_0009c38e_caseD_c44;
          case 0xc48:
            goto switchD_0009c38e_caseD_c48;
          case 0xc4c:
            goto switchD_0009c38e_caseD_c4c;
          }
        }
      }
      else {
        switch(param_2) {
        case 0xcd8:
          goto switchD_0009c400_caseD_cd8;
        case 0xcdc:
          goto switchD_0009c400_caseD_cdc;
        case 0xce0:
          goto switchD_0009c400_caseD_ce0;
        case 0xce4:
          goto switchD_0009c400_caseD_ce4;
        case 0xce8:
          goto switchD_0009c400_caseD_ce8;
        }
      }
    }
    else {
      switch(param_2) {
      case 0xe00:
switchD_0009c1e6_caseD_830:
        *param_5 = 0xc;
        param_5[1] = 0x12;
        param_5[2] = 0x18;
        param_5[3] = 0x24;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe04:
switchD_0009c1e6_caseD_834:
        *param_5 = 0x30;
        param_5[1] = 0x48;
        param_5[2] = 0x60;
        param_5[3] = 0x6c;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe08:
        *param_5 = 2;
        uVar1 = (*pcVar2)(param_4,1);
        *param_6 = uVar1;
        *param_7 = 1;
        return;
      case 0xe10:
switchD_0009c1e6_caseD_83c:
        *param_5 = 0x80;
        param_5[1] = 0x81;
        param_5[2] = 0x82;
        param_5[3] = 0x83;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe14:
switchD_0009c1e6_caseD_848:
        *param_5 = 0x84;
        param_5[1] = 0x85;
        param_5[2] = 0x86;
        param_5[3] = 0x87;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe18:
switchD_0009c1e6_caseD_84c:
        *param_5 = 0x88;
        param_5[1] = 0x89;
        param_5[2] = 0x8a;
        param_5[3] = 0x8b;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe1c:
switchD_0009c1e6_caseD_868:
        *param_5 = 0x8c;
        param_5[1] = 0x8d;
        param_5[2] = 0x8e;
        param_5[3] = 0x8f;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0xe20:
        goto switchD_0009c38e_caseD_c20;
      case 0xe24:
        goto switchD_0009c38e_caseD_c24;
      case 0xe28:
        goto switchD_0009c38e_caseD_c28;
      case 0xe2c:
        goto switchD_0009c38e_caseD_c2c;
      case 0xe30:
        goto switchD_0009c38e_caseD_c30;
      case 0xe34:
        goto switchD_0009c38e_caseD_c34;
      case 0xe38:
        goto switchD_0009c38e_caseD_c38;
      case 0xe3c:
        goto switchD_0009c38e_caseD_c3c;
      case 0xe40:
        goto switchD_0009c38e_caseD_c40;
      case 0xe44:
        goto switchD_0009c38e_caseD_c44;
      case 0xe48:
        goto switchD_0009c38e_caseD_c48;
      case 0xe4c:
        goto switchD_0009c38e_caseD_c4c;
      }
    }
  }
  else if (param_2 < 0x1a4d) {
    if (param_2 < 0x1a20) {
      if (param_2 < 0x184d) {
        if (param_2 < 0x1820) {
          switch(param_2) {
          case 0xed8:
            goto switchD_0009c400_caseD_cd8;
          case 0xedc:
            goto switchD_0009c400_caseD_cdc;
          case 0xee0:
            goto switchD_0009c400_caseD_ce0;
          case 0xee4:
            goto switchD_0009c400_caseD_ce4;
          case 0xee8:
            goto switchD_0009c400_caseD_ce8;
          }
        }
        else {
          switch(param_2) {
          case 0x1820:
            goto switchD_0009c38e_caseD_c20;
          case 0x1824:
            goto switchD_0009c38e_caseD_c24;
          case 0x1828:
            goto switchD_0009c38e_caseD_c28;
          case 0x182c:
            goto switchD_0009c38e_caseD_c2c;
          case 0x1830:
            goto switchD_0009c38e_caseD_c30;
          case 0x1834:
            goto switchD_0009c38e_caseD_c34;
          case 0x1838:
            goto switchD_0009c38e_caseD_c38;
          case 0x183c:
            goto switchD_0009c38e_caseD_c3c;
          case 0x1840:
            goto switchD_0009c38e_caseD_c40;
          case 0x1844:
            goto switchD_0009c38e_caseD_c44;
          case 0x1848:
            goto switchD_0009c38e_caseD_c48;
          case 0x184c:
            goto switchD_0009c38e_caseD_c4c;
          }
        }
      }
      else {
        switch(param_2) {
        case 0x18d8:
switchD_0009c400_caseD_cd8:
          *param_5 = 0x90;
          param_5[1] = 0x91;
          param_5[2] = 0x92;
          param_5[3] = 0x93;
          param_6 = param_6 + -1;
          uVar3 = 0;
          do {
            uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
            param_6 = param_6 + 1;
            *param_6 = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 != 4);
          *param_7 = 4;
          return;
        case 0x18dc:
switchD_0009c400_caseD_cdc:
          *param_5 = 0x94;
          param_5[1] = 0x95;
          param_5[2] = 0x96;
          param_5[3] = 0x97;
          param_6 = param_6 + -1;
          uVar3 = 0;
          do {
            uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
            param_6 = param_6 + 1;
            *param_6 = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 != 4);
          *param_7 = 4;
          return;
        case 0x18e0:
switchD_0009c400_caseD_ce0:
          *param_5 = 0xb4;
          param_5[1] = 0xb5;
          param_5[2] = 0xb6;
          param_5[3] = 0xb7;
          param_6 = param_6 + -1;
          uVar3 = 0;
          do {
            uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
            param_6 = param_6 + 1;
            *param_6 = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 != 4);
          *param_7 = 4;
          return;
        case 0x18e4:
switchD_0009c400_caseD_ce4:
          *param_5 = 0xb8;
          param_5[1] = 0xb9;
          param_5[2] = 0xba;
          param_5[3] = 0xbb;
          param_6 = param_6 + -1;
          uVar3 = 0;
          do {
            uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
            param_6 = param_6 + 1;
            *param_6 = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 != 4);
          *param_7 = 4;
          return;
        case 0x18e8:
switchD_0009c400_caseD_ce8:
          *param_5 = 0xbc;
          param_5[1] = 0xbd;
          param_5[2] = 0xbe;
          param_5[3] = 0xbf;
          param_6 = param_6 + -1;
          uVar3 = 0;
          do {
            uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
            param_6 = param_6 + 1;
            *param_6 = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 != 4);
          *param_7 = 4;
          return;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x1a20:
switchD_0009c38e_caseD_c20:
        *param_5 = 2;
        param_5[1] = 4;
        param_5[2] = 0xb;
        param_5[3] = 0x16;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a24:
switchD_0009c38e_caseD_c24:
        *param_5 = 0xc;
        param_5[1] = 0x12;
        param_5[2] = 0x18;
        param_5[3] = 0x24;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a28:
switchD_0009c38e_caseD_c28:
        *param_5 = 0x30;
        param_5[1] = 0x48;
        param_5[2] = 0x60;
        param_5[3] = 0x6c;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a2c:
switchD_0009c38e_caseD_c2c:
        *param_5 = 0x80;
        param_5[1] = 0x81;
        param_5[2] = 0x82;
        param_5[3] = 0x83;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a30:
switchD_0009c38e_caseD_c30:
        *param_5 = 0x84;
        param_5[1] = 0x85;
        param_5[2] = 0x86;
        param_5[3] = 0x87;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a34:
switchD_0009c38e_caseD_c34:
        *param_5 = 0x88;
        param_5[1] = 0x89;
        param_5[2] = 0x8a;
        param_5[3] = 0x8b;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a38:
switchD_0009c38e_caseD_c38:
        *param_5 = 0x8c;
        param_5[1] = 0x8d;
        param_5[2] = 0x8e;
        param_5[3] = 0x8f;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a3c:
switchD_0009c38e_caseD_c3c:
        *param_5 = 0xa0;
        param_5[1] = 0xa1;
        param_5[2] = 0xa2;
        param_5[3] = 0xa3;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a40:
switchD_0009c38e_caseD_c40:
        *param_5 = 0xa4;
        param_5[1] = 0xa5;
        param_5[2] = 0xa6;
        param_5[3] = 0xa7;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a44:
switchD_0009c38e_caseD_c44:
        *param_5 = 0xa8;
        param_5[1] = 0xa9;
        param_5[2] = 0xaa;
        param_5[3] = 0xab;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a48:
switchD_0009c38e_caseD_c48:
        *param_5 = 0xac;
        param_5[1] = 0xad;
        param_5[2] = 0xae;
        param_5[3] = 0xaf;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      case 0x1a4c:
switchD_0009c38e_caseD_c4c:
        *param_5 = 0xb0;
        param_5[1] = 0xb1;
        param_5[2] = 0xb2;
        param_5[3] = 0xb3;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      }
    }
  }
  else {
    if (param_2 == 0x3a28) {
      *param_5 = 0x9c;
      param_5[1] = 0x9d;
      param_5[2] = 0x9e;
      param_5[3] = 0x9f;
      param_6 = param_6 + -1;
      uVar3 = 0;
      do {
        uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
        param_6 = param_6 + 1;
        *param_6 = uVar1;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 4);
      *param_7 = 4;
      return;
    }
    if (param_2 < 0x3a29) {
      if (param_2 < 0x1ae9) {
        if (0x1ad7 < param_2) {
          switch(param_2) {
          case 0x1ad8:
            goto switchD_0009c400_caseD_cd8;
          case 0x1adc:
            goto switchD_0009c400_caseD_cdc;
          case 0x1ae0:
            goto switchD_0009c400_caseD_ce0;
          case 0x1ae4:
            goto switchD_0009c400_caseD_ce4;
          case 0x1ae8:
            goto switchD_0009c400_caseD_ce8;
          }
        }
      }
      else if (param_2 == 0x3a24) {
        *param_5 = 0x98;
        param_5[1] = 0x99;
        param_5[2] = 0x9a;
        param_5[3] = 0x9b;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      }
    }
    else {
      if (param_2 == 0x3a4c) {
        *param_5 = 0xc0;
        param_5[1] = 0xc1;
        param_5[2] = 0xc2;
        param_5[3] = 0xc3;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      }
      if (param_2 == 0x3a50) {
        *param_5 = 0xc4;
        param_5[1] = 0xc5;
        param_5[2] = 0xc6;
        param_5[3] = 199;
        param_6 = param_6 + -1;
        uVar3 = 0;
        do {
          uVar1 = (*pcVar2)(param_4,uVar3 & 0xff);
          param_6 = param_6 + 1;
          *param_6 = uVar1;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 4);
        *param_7 = 4;
        return;
      }
      if (param_2 == 0x3a48) goto switchD_0009c400_caseD_ce8;
    }
  }
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: Invalid RegAddr 0x%x in %s()\n",&_LC0,&_LC0,param_2,
           "PHY_GetRateValuesOfTxPowerByRate");
  }
  return;
}
