// 功能：实现 phydm_ra_debug：输出日志或调试信息；调用 sscanf、strcmp、snprintf、phydm_fw_fix_rate，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_ra_debug
// 地址：0xd892c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_debug(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint param4;
  char *pcVar3;
  uint param5;
  uint param6;
  uint uVar4;
  uint uVar5;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  char local_2b [7];

  uVar4 = *param_3;
  uVar5 = *param_5;
  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar2 = &local_40;
  pcVar3 = (char *)(param_2 + 0x10);
  do {
    sscanf(pcVar3,"%d",piVar2);
    pcVar3 = pcVar3 + 0x10;
    piVar2 = piVar2 + 1;
  } while (pcVar3 != (char *)(param_2 + 0x60));
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"{1} {0:-,1:+} {ofst}: set offset\n")
      ;
      uVar4 = uVar4 + iVar1;
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"{1} {100}: show offset\n");
        uVar4 = uVar4 + iVar1;
        if (uVar4 < uVar5) {
          iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                           "{2} {en} {macid} {bw} {rate}: fw fix rate\n");
          uVar4 = uVar4 + iVar1;
          if (uVar4 < uVar5) {
            iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"{3} {en}: Dynamic RRSR\n");
            uVar4 = uVar4 + iVar1;
            if (uVar4 < uVar5) {
              iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                               "{4} {0:pkt RA, 1:TBTT RA, 100:query RA mode}\n");
              uVar4 = uVar4 + iVar1;
            }
          }
        }
      }
    }
  }
  else if (local_40 == 1) {
    if (local_3c == 100) {
      if (uVar4 < uVar5) {
        pcVar3 = "+";
        if (*(char *)(param_1 + 0x3dba) == '\0') {
          pcVar3 = "-";
        }
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Get] RA_ofst=((%s%d))\n",pcVar3,
                         (uint)*(byte *)(param_1 + 0x3db9));
        uVar4 = uVar4 + iVar1;
      }
    }
    else if (local_3c == 0) {
      *(undefined1 *)(param_1 + 0x3dba) = 0;
      *(char *)(param_1 + 0x3db9) = (char)local_38;
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Set] RA_ofst=((-%d))\n",
                         local_38 & 0xff);
        uVar4 = uVar4 + iVar1;
      }
    }
    else if (local_3c == 1) {
      *(undefined1 *)(param_1 + 0x3dba) = 1;
      *(char *)(param_1 + 0x3db9) = (char)local_38;
      if (uVar4 < uVar5) {
        iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Set] RA_ofst=((+%d))\n",
                         local_38 & 0xff);
        uVar4 = uVar4 + iVar1;
      }
    }
  }
  else if (local_40 == 2) {
    param4 = local_38 & 0xff;
    param5 = local_34 & 0xff;
    param6 = local_30 & 0xff;
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,
                       "[FW fix TX Rate] {en, macid,bw,rate}={%d, %d, %d, 0x%x}",local_3c,param4,
                       param5,param6);
      uVar4 = uVar4 + iVar1;
    }
    phydm_fw_fix_rate(param_1,local_3c & 0xff,param4,param5,param6);
  }
  else if (local_40 == 3) {
    *(bool *)(param_1 + 0x3dc8) = local_3c != 0;
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Dynamic RRSR] enable=%d",
                       (uint)(local_3c != 0));
      uVar4 = uVar4 + iVar1;
    }
  }
  else if (local_40 == 4) {
    if (local_3c < 2) {
      *(char *)(param_1 + 0x3dc9) = (char)local_3c;
    }
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[RA trigger] mode=%d\n",
                       (uint)*(byte *)(param_1 + 0x3dc9));
      uVar4 = uVar4 + iVar1;
    }
  }
  else if (uVar4 < uVar5) {
    iVar1 = snprintf((char *)(param_4 + uVar4),uVar5 - uVar4,"[Set] Error\n");
    uVar4 = uVar4 + iVar1;
  }
  *param_3 = uVar4;
  *param_5 = uVar5;
  return;
}
