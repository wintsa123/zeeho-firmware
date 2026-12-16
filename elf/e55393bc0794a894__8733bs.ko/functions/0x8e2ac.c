// 功能：实现 rtw_mp_rx：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、strncmp、_rtw_memset、SetPacketRx，使用字符串 "stop"，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_mp_rx
// 地址：0x8e2ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_rx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 auStackY_b8 [128];
  int local_2c;
  int local_28;
  int local_24 [2];

  iVar9 = *(int *)(param_1 + 0x480);
  iVar15 = *(int *)(iVar9 + 0x44f0);
  local_24[0] = 0;
  local_28 = 6;
  local_2c = 0;
  uVar4 = *param_3;
  uVar11 = (uint)(ushort)param_3[1];
  uVar6 = *(uint *)(((uint)(auStackY_b8 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar11) && uVar4 + uVar11 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar11);
  }
  else {
    uVar4 = uVar11;
  }
  if (uVar4 == 0) {
    iVar2 = strncmp(param_4,"stop",4);
    if (iVar2 == 0) {
      _rtw_memset(param_4,0,(short)param_3[1]);
      SetPacketRx(iVar9,0);
      *(undefined1 *)(iVar9 + 0x3181) = 0;
      sprintf(param_4,"Received packet OK:%d CRC error:%d ,Filter out:%d",*(int *)(iVar9 + 0x3138),
              *(int *)(iVar9 + 0x3140),*(int *)(iVar9 + 0x313c));
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3;
      uVar14 = 0;
    }
    else {
      iVar2 = sscanf(param_4,"ch=%d,bw=%d,ant=%d",&local_28,local_24,&local_2c);
      if (iVar2 < 3) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Invalid format [ch=%d,bw=%d,ant=%d]\n",&_LC1,&_LC1,local_28);
        }
        _rtw_memset(param_4,0,(short)param_3[1]);
        pcVar17 = "\n Please input correct format as bleow:\n";
        pcVar12 = param_4;
        do {
          pcVar13 = pcVar12;
          pcVar10 = pcVar17;
          uVar14 = *(undefined4 *)(pcVar10 + 4);
          uVar5 = *(undefined4 *)(pcVar10 + 8);
          uVar7 = *(undefined4 *)(pcVar10 + 0xc);
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
          *(undefined4 *)(pcVar13 + 4) = uVar14;
          *(undefined4 *)(pcVar13 + 8) = uVar5;
          *(undefined4 *)(pcVar13 + 0xc) = uVar7;
          pcVar12 = pcVar13 + 0x10;
          pcVar17 = pcVar10 + 0x10;
        } while (pcVar10 + 0x10 != " bleow:\n");
        uVar14 = *(undefined4 *)(pcVar10 + 0x14);
        pcVar12[0] = ' ';
        pcVar12[1] = 'b';
        pcVar12[2] = 'l';
        pcVar12[3] = 'e';
        *(undefined4 *)(pcVar13 + 0x14) = uVar14;
        pcVar13[0x18] = pcVar10[0x18];
        iVar9 = sprintf(param_4 + 0x28,"\t ch=%d,bw=%d,ant=%d\n",local_28,local_24[0],local_2c);
        pcVar10 = param_4 + 0x28 + iVar9;
        pcVar17 = "\n [ ch : BGN = <1~14> , A or AC = <36~165> ]";
        pcVar12 = pcVar10;
        do {
          pcVar16 = pcVar12;
          pcVar13 = pcVar17;
          uVar14 = *(undefined4 *)(pcVar13 + 4);
          uVar5 = *(undefined4 *)(pcVar13 + 8);
          uVar7 = *(undefined4 *)(pcVar13 + 0xc);
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
          *(undefined4 *)(pcVar16 + 4) = uVar14;
          *(undefined4 *)(pcVar16 + 8) = uVar5;
          *(undefined4 *)(pcVar16 + 0xc) = uVar7;
          pcVar12 = pcVar16 + 0x10;
          pcVar17 = pcVar13 + 0x10;
        } while (pcVar13 + 0x10 != "= <36~165> ]");
        uVar14 = *(undefined4 *)(pcVar13 + 0x14);
        uVar5 = *(undefined4 *)(pcVar13 + 0x18);
        pcVar12[0] = '=';
        pcVar12[1] = ' ';
        pcVar12[2] = '<';
        pcVar12[3] = '3';
        *(undefined4 *)(pcVar16 + 0x14) = uVar14;
        *(undefined4 *)(pcVar16 + 0x18) = uVar5;
        pcVar16[0x1c] = pcVar13[0x1c];
        pcVar12 = "\n [ bw : Bandwidth: 0 = 20M, 1 = 40M, 2 = 80M ]";
        pcVar17 = pcVar10 + 0x2c;
        do {
          uVar14 = *(undefined4 *)pcVar12;
          uVar5 = *(undefined4 *)(pcVar12 + 4);
          uVar7 = *(undefined4 *)(pcVar12 + 8);
          uVar8 = *(undefined4 *)(pcVar12 + 0xc);
          pcVar12 = pcVar12 + 0x10;
          *(undefined4 *)pcVar17 = uVar14;
          *(undefined4 *)(pcVar17 + 4) = uVar5;
          *(undefined4 *)(pcVar17 + 8) = uVar7;
          *(undefined4 *)(pcVar17 + 0xc) = uVar8;
          pcVar17 = pcVar17 + 0x10;
        } while (pcVar12 != "\n [ rate :\tCCK: 1 2 5.5 11M X 2 = < 2 4 11 22 >]");
        pcVar17 = pcVar10 + 0x5b;
        pcVar12 = "\n [ ant : <A = 1, B = 2, C = 4, D = 8> ,2T ex: AB=3 BC=6 CD=12";
        do {
          pcVar13 = pcVar12;
          pcVar10 = pcVar17;
          uVar14 = *(undefined4 *)(pcVar13 + 4);
          uVar5 = *(undefined4 *)(pcVar13 + 8);
          uVar7 = *(undefined4 *)(pcVar13 + 0xc);
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar13;
          *(undefined4 *)(pcVar10 + 4) = uVar14;
          *(undefined4 *)(pcVar10 + 8) = uVar5;
          *(undefined4 *)(pcVar10 + 0xc) = uVar7;
          pcVar17 = pcVar10 + 0x10;
          pcVar12 = pcVar13 + 0x10;
        } while (pcVar13 + 0x10 != "B=3 BC=6 CD=12");
        uVar14 = *(undefined4 *)(pcVar13 + 0x14);
        uVar5 = *(undefined4 *)(pcVar13 + 0x18);
        pcVar17[0] = 'B';
        pcVar17[1] = '=';
        pcVar17[2] = '3';
        pcVar17[3] = ' ';
        *(undefined4 *)(pcVar10 + 0x14) = uVar14;
        *(undefined4 *)(pcVar10 + 0x18) = uVar5;
        cVar1 = pcVar13[0x1e];
        *(undefined2 *)(pcVar10 + 0x1c) = *(undefined2 *)(pcVar13 + 0x1c);
        pcVar10[0x1e] = cVar1;
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar14 = 0;
      }
      else {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Got format [ch=%d,bw=%d,ant=%d]\n",&_LC1,&_LC1,local_28);
        }
        _rtw_memset(param_4,0,(short)param_3[1]);
        sprintf(param_4,"Change Current channel %d to channel %d",(uint)*(byte *)(iVar9 + 0x3165),
                local_28);
        *(char *)(iVar9 + 0x3165) = (char)local_28;
        SetChannel(iVar9);
        *(char *)(iVar15 + 0x48) = (char)local_28;
        sVar3 = strlen(param_4);
        iVar2 = sprintf(param_4 + sVar3,"\nChange Current Bandwidth %d to Bandwidth %d",
                        (uint)*(byte *)(iVar9 + 0x3166),local_24[0]);
        *(char *)(iVar9 + 0x3166) = (char)local_24[0];
        *(undefined4 *)(iVar9 + 0x316c) = 0;
        SetBandwidth(iVar9);
        *(int *)(iVar15 + 0x40) = local_24[0];
        sprintf(param_4 + sVar3 + iVar2,"\nSet Antenna Path :%d",local_2c);
        switch(local_2c) {
        case 1:
          uVar14 = 8;
          break;
        case 2:
          uVar14 = 4;
          break;
        case 3:
          uVar14 = 0xc;
          break;
        case 4:
          uVar14 = 2;
          break;
        case 5:
          uVar14 = 10;
          break;
        case 6:
          uVar14 = 6;
          break;
        case 7:
          uVar14 = 0xe;
          break;
        case 8:
          uVar14 = 1;
          break;
        case 9:
          uVar14 = 9;
          break;
        case 10:
          uVar14 = 5;
          break;
        case 0xb:
          uVar14 = 0xd;
          break;
        case 0xc:
          uVar14 = 3;
          break;
        default:
          uVar14 = 0;
          break;
        case 0xe:
          uVar14 = 7;
          break;
        case 0xf:
          uVar14 = 0xf;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: antenna=0x%x\n",&_LC1,&_LC1,"rtw_mp_rx");
        }
        *(short *)(iVar9 + 0x3174) = (short)uVar14;
        *(short *)(iVar9 + 0x3176) = (short)uVar14;
        *(undefined4 *)(iVar15 + 0x3e6c) = uVar14;
        SetAntenna(iVar9);
        sVar3 = strlen(param_4);
        builtin_strncpy(param_4 + sVar3,"\nstart Rx",10);
        SetPacketRx(iVar9,1,0);
        sVar3 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar3;
        uVar14 = 0;
      }
    }
  }
  else {
    __memzero(param_4 + (uVar11 - uVar4),uVar4);
    uVar14 = 0xfffffff2;
  }
  return uVar14;
}
