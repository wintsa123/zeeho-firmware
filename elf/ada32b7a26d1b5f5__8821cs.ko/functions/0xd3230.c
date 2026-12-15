// 功能：实现 phydm_supportability_en：处理相关业务逻辑；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB_000d3288，根据条件分支处理。
// 名称：phydm_supportability_en
// 地址：0xd3230
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_supportability_en(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  ulonglong param3;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_50;
  int local_4c;

  memset(&local_50,0,0x28);
  uVar2 = *param_3;
  uVar6 = *param_5;
  pcVar3 = (char *)(param_2 + 0x10);
  puVar5 = &local_50;
  do {
    sscanf(pcVar3,"%d",puVar5);
    pcVar3 = pcVar3 + 0x10;
    puVar5 = puVar5 + 1;
  } while (pcVar3 != (char *)(param_2 + 0x60));
  uVar4 = *(uint *)(param_1 + 0x18);
  param3 = *(ulonglong *)(param_1 + 0x18);
  if (uVar2 < uVar6) {
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"\n================================\n")
    ;
    uVar2 = uVar2 + iVar1;
    if (local_50 != 100) goto LAB_000d3288;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"[Supportability] PhyDM Selection\n");
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"================================\n");
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 1) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"00. (( %s ))DIG\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 2) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"01. (( %s ))RA_MASK\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 4) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"02. (( %s ))DYN_TXPWR\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 8) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"03. (( %s ))FA_CNT\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x10) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"04. (( %s ))RSSI_MNTR\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x20) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"05. (( %s ))CCK_PD\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x40) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"06. (( %s ))ANT_DIV\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x80) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"07. (( %s ))SMT_ANT\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x100) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"08. (( %s ))PWR_TRAIN\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x200) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"09. (( %s ))RA\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x400) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"10. (( %s ))PATH_DIV\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x800) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"11. (( %s ))DFS\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x1000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"12. (( %s ))DYN_ARFR\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x2000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"13. (( %s ))ADAPTIVITY\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x4000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"14. (( %s ))CFO_TRACK\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x8000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"15. (( %s ))ENV_MONITOR\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x10000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"16. (( %s ))PRI_CCA\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x20000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"17. (( %s ))ADPTV_SOML\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((uVar4 & 0x40000) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"18. (( %s ))LNA_SAT_CHK\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"================================\n");
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,
                     "[Supportability] PhyDM offload ability\n");
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"================================\n");
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((*(ushort *)(param_1 + 0xaa) & 1) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"00. (( %s ))PHY PARAM OFFLOAD\n",
                     pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    pcVar3 = ".";
    if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) {
      pcVar3 = "V";
    }
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"01. (( %s ))RF IQK OFFLOAD\n",pcVar3);
    uVar2 = uVar2 + iVar1;
    if (uVar6 <= uVar2) goto LAB_000d387c;
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"================================\n");
    uVar2 = uVar2 + iVar1;
  }
  else {
    if (local_50 == 100) goto LAB_000d387c;
LAB_000d3288:
    if (local_50 == 0x65) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (uVar6 <= uVar2) goto LAB_000d387c;
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,
                       "Disable all support_ability components\n");
      uVar2 = uVar2 + iVar1;
    }
    else if (local_4c == 1) {
      *(uint *)(param_1 + 0x18) = 1 << (local_50 & 0xff) | *(uint *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x1c) =
           1U >> (0x20 - local_50 & 0xff) | 1 << (local_50 - 0x20 & 0xff) |
           *(uint *)(param_1 + 0x1c);
    }
    else if (local_4c == 2) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & ~(1 << (local_50 & 0xff));
      *(uint *)(param_1 + 0x1c) =
           *(uint *)(param_1 + 0x1c) &
           ~(1U >> (0x20 - local_50 & 0xff) | 1 << (local_50 - 0x20 & 0xff));
    }
    else {
      if (uVar6 <= uVar2) goto LAB_000d387c;
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,
                       "[Warning!!!]  1:enable,  2:disable\n");
      uVar2 = uVar2 + iVar1;
    }
  }
  if (uVar2 < uVar6) {
    iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"pre-supportability = 0x%llx\n",param3)
    ;
    uVar2 = uVar2 + iVar1;
    if (uVar2 < uVar6) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,"Cur-supportability = 0x%llx\n",
                       *(ulonglong *)(param_1 + 0x18));
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar6) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar6 - uVar2,
                         "================================\n");
        uVar2 = uVar2 + iVar1;
      }
    }
  }
LAB_000d387c:
  *param_3 = uVar2;
  *param_5 = uVar6;
  return;
}
