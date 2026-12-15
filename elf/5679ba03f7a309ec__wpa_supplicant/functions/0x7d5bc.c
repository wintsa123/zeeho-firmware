// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000208cc、FUN_0001fd2a、strstr、atoi、FUN_000204c8，使用字符串 "TNC: Received IF-TNCCS message"，并访问全局量 LAB_0007d5f8，根据条件分支处理。
// 名称：FUN_0007d5bc
// 地址：0x7d5bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007d5bc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  char *__haystack;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  char cVar14;
  char *__haystack_00;
  undefined4 local_30;
  uint local_2c [2];

  FUN_000208cc(1,"TNC: Received IF-TNCCS message",param_2,param_3);
  __haystack = (char *)FUN_0001fd2a(param_2,param_3);
  if (__haystack != (char *)0x0) {
    pcVar4 = strstr(__haystack,"<TNCCS-Batch ");
    pcVar5 = strstr(__haystack,"</TNCCS-Batch>");
    if (((pcVar4 != (char *)0x0) && (pcVar5 != (char *)0x0)) && (pcVar4 <= pcVar5)) {
      pcVar4 = pcVar4 + 0xd;
      do {
        __haystack_00 = pcVar4;
        pcVar4 = __haystack_00 + 1;
      } while (*__haystack_00 == ' ');
      *pcVar5 = '\0';
      pcVar4 = strstr(__haystack_00,"BatchId=");
      if (pcVar4 != (char *)0x0) {
        if (pcVar4[8] == '\"') {
          pcVar4 = pcVar4 + 9;
        }
        else {
          pcVar4 = pcVar4 + 8;
        }
        iVar6 = atoi(pcVar4);
        FUN_000204c8(2,"TNC: Received IF-TNCCS BatchId=%u",iVar6);
        if (param_1[1] + 1 == iVar6) {
          pcVar4 = pcVar4 + -1;
          param_1[1] = param_1[1] + 1;
          do {
            pcVar4 = pcVar4 + 1;
            if (*pcVar4 == '\0') goto LAB_0007d5f8;
          } while (*pcVar4 != '>');
          pcVar4 = __haystack_00;
          while ((*pcVar4 != '\0' &&
                 (pcVar5 = strstr(pcVar4,"<IMC-IMV-Message>"), pcVar5 != (char *)0x0))) {
            pcVar5 = pcVar5 + 0x11;
            pcVar8 = strstr(pcVar5,"</IMC-IMV-Message>");
            if (pcVar8 == (char *)0x0) break;
            pcVar4 = pcVar8 + 0x12;
            *pcVar8 = '\0';
            iVar6 = FUN_0007d22c(pcVar5,local_2c);
            if (iVar6 < 0) {
LAB_0007d6de:
              *pcVar8 = '<';
            }
            else {
              FUN_000204c8(2,"TNC: IMC-IMV-Message Type 0x%x",local_2c[0]);
              pvVar9 = (void *)FUN_0007d254(pcVar5,&local_30);
              uVar3 = local_2c[0];
              uVar2 = local_30;
              if (pvVar9 == (void *)0x0) goto LAB_0007d6de;
              FUN_000208cc(1,"TNC: Message to IMC(s)",pvVar9,local_30);
              for (piVar13 = (int *)*param_1; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                if ((piVar13[0xd] != 0) && (piVar13[6] != 0)) {
                  for (iVar6 = 0; iVar6 != piVar13[7]; iVar6 = iVar6 + 1) {
                    uVar11 = *(uint *)(piVar13[6] + iVar6 * 4);
                    if (((uVar3 >> 8 == uVar11 >> 8) || (uVar11 >> 8 == 0xffffff)) &&
                       (((uVar3 & 0xff) == (uVar11 & 0xff) || ((uVar11 & 0xff) == 0xff)))) {
                      FUN_000204c8(2,"TNC: Call ReceiveMessage for IMC \'%s\'",piVar13[1]);
                      uVar10 = (*(code *)piVar13[0xd])(piVar13[4],piVar13[5],pvVar9,uVar2,uVar3);
                      FUN_000204c8(2,"TNC: ReceiveMessage: %lu",uVar10);
                      break;
                    }
                  }
                }
              }
              free(pvVar9);
            }
          }
          bVar1 = false;
          iVar6 = 0;
          while ((*__haystack_00 != '\0' &&
                 (pcVar4 = strstr(__haystack_00,"<TNCC-TNCS-Message>"), pcVar4 != (char *)0x0))) {
            pcVar4 = pcVar4 + 0x13;
            pcVar5 = strstr(pcVar4,"</TNCC-TNCS-Message>");
            if (pcVar5 == (char *)0x0) break;
            __haystack_00 = pcVar5 + 0x14;
            *pcVar5 = '\0';
            iVar7 = FUN_0007d22c(pcVar4,local_2c);
            if (iVar7 < 0) {
LAB_0007d79a:
              *pcVar5 = '<';
            }
            else {
              FUN_000204c8(2,"TNC: TNCC-TNCS-Message Type 0x%x",local_2c[0]);
              pcVar8 = strstr(pcVar4,"<XML>");
              if (pcVar8 == (char *)0x0) {
                pvVar9 = (void *)FUN_0007d254(pcVar4,&local_30);
                if (pvVar9 != (void *)0x0) {
                  FUN_000208cc(1,"TNC: TNCC-TNCS-Message Base64",pvVar9,local_30);
                  free(pvVar9);
                  pcVar8 = (char *)0x0;
                  pcVar4 = (char *)0x0;
                  goto LAB_0007d7d4;
                }
                goto LAB_0007d79a;
              }
              pcVar8 = pcVar8 + 5;
              pcVar4 = strstr(pcVar8,"</XML>");
              if (pcVar4 == (char *)0x0) goto LAB_0007d79a;
              FUN_000208cc(1,"TNC: TNCC-TNCS-Message XML",pcVar8,(int)pcVar4 - (int)pcVar8);
LAB_0007d7d4:
              if ((local_2c[0] == 1) && (pcVar8 != (char *)0x0)) {
                *pcVar4 = '\0';
                pcVar5 = strstr(pcVar8,"<TNCCS-Recommendation ");
                if ((pcVar5 == (char *)0x0) ||
                   (pcVar5 = strstr(pcVar5 + 0x15," type="), pcVar5 == (char *)0x0)) {
LAB_0007d886:
                  iVar6 = 1;
                }
                else {
                  if (pcVar5[6] == '\"') {
                    pcVar5 = pcVar5 + 7;
                  }
                  else {
                    pcVar5 = pcVar5 + 6;
                  }
                  pcVar8 = pcVar5;
                  do {
                    pcVar12 = pcVar8;
                    cVar14 = *pcVar12;
                    if (cVar14 == '\0') goto LAB_0007d886;
                  } while ((cVar14 != '\"') && (pcVar8 = pcVar12 + 1, cVar14 != '>'));
                  *pcVar12 = '\0';
                  FUN_000204c8(2,"TNC: TNCCS-Recommendation: \'%s\'",pcVar5);
                  iVar6 = strcmp(pcVar5,"allow");
                  if (iVar6 == 0) {
                    iVar6 = 2;
                  }
                  else {
                    iVar6 = strcmp(pcVar5,"none");
                    if (iVar6 == 0) {
                      iVar6 = 3;
                    }
                    else {
                      iVar6 = strcmp(pcVar5,"isolate");
                      if (iVar6 == 0) {
                        iVar6 = 4;
                      }
                      else {
                        iVar6 = 1;
                      }
                    }
                  }
                  *pcVar12 = cVar14;
                }
                bVar1 = true;
                *pcVar4 = '<';
              }
            }
          }
          free(__haystack);
          if (!bVar1) {
            return iVar6;
          }
          param_1 = (int *)*param_1;
          if (iVar6 - 2U < 3) {
            cVar14 = "wpa_supplicant@w1.fi"[iVar6 + 0x13];
          }
          else {
            cVar14 = '\x04';
          }
          for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
            FUN_0007d34e(param_1,cVar14);
          }
          return iVar6;
        }
        FUN_000204c8(2,"TNC: Unexpected IF-TNCCS BatchId %u (expected %u)",iVar6);
      }
    }
LAB_0007d5f8:
    free(__haystack);
  }
  return -1;
}
