// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl_msnprintf、SSL_alert_desc_string_long、s、FUN_00020d40，使用字符串 "TLSv1.0"，并访问全局量 LAB_0005261c，按多分支选择处理路径。
// 名称：FUN_00052598
// 地址：0x52598
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00052598(uint param_1,int param_2,int param_3,byte *param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char acStack_440 [32];
  undefined1 auStack_420 [1024];

  if (param_7 == 0) {
    return;
  }
  iVar7 = *(int *)(*(int *)(param_7 + 8) + 0x18);
  if (iVar7 == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x16c) == 0) {
    return;
  }
  if (1 < param_1) {
    return;
  }
  if (param_2 < 0x305) {
    if (0x2ff < param_2) {
      switch(param_2) {
      case 0x301:
        pcVar8 = "TLSv1.0";
        break;
      case 0x302:
        pcVar8 = "TLSv1.1";
        break;
      case 0x303:
        pcVar8 = "TLSv1.2";
        break;
      case 0x304:
        pcVar8 = "TLSv1.3";
        break;
      default:
        pcVar8 = "SSLv3";
      }
      goto LAB_0005261c;
    }
    if (param_2 == 0) goto LAB_000525fa;
    if (param_2 != 2) goto LAB_000526da;
    if (param_3 - 0x100U < 2) goto LAB_000525fa;
    bVar1 = false;
    pcVar8 = "SSLv2";
    pcVar5 = "";
    goto LAB_00052664;
  }
LAB_000526da:
  pcVar8 = acStack_440;
  curl_msnprintf(pcVar8,0x20,&DAT_00061eb4,param_2);
LAB_0005261c:
  if ((param_3 - 0x100U < 2) || (param_2 == 0)) goto LAB_000525fa;
  bVar1 = param_2 >> 8 == 3;
  if (param_3 != 0 && bVar1) {
    switch(param_3) {
    case 0x14:
      pcVar5 = "TLS change cipher";
      goto LAB_000526cc;
    case 0x15:
      pcVar5 = "TLS alert";
LAB_000527e2:
      uVar6 = (uint)CONCAT11(*param_4,param_4[1]);
      pcVar2 = SSL_alert_desc_string_long(uVar6);
      goto LAB_0005267a;
    case 0x16:
      pcVar5 = "TLS handshake";
      break;
    case 0x17:
      pcVar5 = "TLS app data";
      break;
    default:
      pcVar5 = "TLS Unknown";
      bVar1 = param_3 != 0 && bVar1;
      goto LAB_00052664;
    }
    uVar6 = (uint)*param_4;
LAB_000526f4:
    if (uVar6 < 0x44) {
      switch(uVar6) {
      case 0:
        uVar6 = 0;
        pcVar2 = "Hello request";
        break;
      case 1:
        uVar6 = 1;
        pcVar2 = "Client hello";
        break;
      case 2:
        uVar6 = 2;
        pcVar2 = "Server hello";
        break;
      default:
        pcVar2 = "Unknown";
        break;
      case 4:
        uVar6 = 4;
        pcVar2 = "Newsession Ticket";
        break;
      case 5:
        uVar6 = 5;
        pcVar2 = "End of early data";
        break;
      case 8:
        uVar6 = 8;
        pcVar2 = "Encrypted Extensions";
        break;
      case 0xb:
        uVar6 = 0xb;
        pcVar2 = "Certificate";
        break;
      case 0xc:
        uVar6 = 0xc;
        pcVar2 = "Server key exchange";
        break;
      case 0xd:
        uVar6 = 0xd;
        pcVar2 = "Request CERT";
        break;
      case 0xe:
        uVar6 = 0xe;
        pcVar2 = "Server finished";
        break;
      case 0xf:
        uVar6 = 0xf;
        pcVar2 = "CERT verify";
        break;
      case 0x10:
        uVar6 = 0x10;
        pcVar2 = "Client key exchange";
        break;
      case 0x14:
        uVar6 = 0x14;
        pcVar2 = "Finished";
        break;
      case 0x16:
        uVar6 = 0x16;
        pcVar2 = "Certificate Status";
        break;
      case 0x17:
        uVar6 = 0x17;
        pcVar2 = "Supplemental data";
        break;
      case 0x18:
        uVar6 = 0x18;
        pcVar2 = "Key update";
        break;
      case 0x43:
        uVar6 = 0x43;
        pcVar2 = "Next protocol";
      }
    }
    else if (uVar6 == 0xfe) {
      pcVar2 = "Message hash";
    }
    else {
      pcVar2 = "Unknown";
    }
  }
  else {
    pcVar5 = "";
LAB_00052664:
    if (param_3 != 0x14) {
      if (param_3 == 0x15) goto LAB_000527e2;
      uVar6 = (uint)*param_4;
      pcVar2 = "Unknown";
      if (!bVar1) goto LAB_0005267a;
      goto LAB_000526f4;
    }
LAB_000526cc:
    uVar6 = (uint)*param_4;
    pcVar2 = "Change cipher spec";
  }
LAB_0005267a:
  if (param_1 == 0) {
    pcVar4 = "IN";
  }
  else {
    pcVar4 = "OUT";
  }
  uVar6 = curl_msnprintf(auStack_420,0x400,"%s (%s), %s, %s (%d):\n",pcVar8,pcVar4,pcVar5,pcVar2,
                         uVar6);
  if (uVar6 < 0x400) {
    FUN_00020d40(iVar7,0,auStack_420,uVar6);
  }
LAB_000525fa:
  if (param_1 == 1) {
    uVar3 = 6;
  }
  else {
    uVar3 = 5;
  }
  FUN_00020d40(iVar7,uVar3,param_4,param_5);
  return;
}
