// 功能：解析 config_file。
// 名称：parse_config_file
// 地址：0x446d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void parse_config_file(int param_1,char *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  byte bVar8;
  ushort uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *__dest;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_2b8;
  int iStack_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  uint local_2a8;
  int iStack_2a4;
  uint local_2a0;
  int iStack_29c;
  uint local_298;
  int iStack_294;
  uint local_290;
  int iStack_28c;
  uint local_288;
  int iStack_284;
  uint local_280;
  undefined4 uStack_27c;
  uint local_278;
  int iStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  uint local_268;
  int iStack_264;
  uint local_260;
  int iStack_25c;
  uint local_258;
  int iStack_254;
  uint local_250;
  int iStack_24c;
  uint local_248;
  int iStack_244;
  uint local_240;
  undefined4 uStack_23c;
  char acStack_238 [256];
  char acStack_138 [276];

  bw_debug(0,"%-22s : [%s]","parse config file",param_2);
  pFVar1 = fopen(param_2,"r");
  if (pFVar1 == (FILE *)0x0) {
    return;
  }
  fseek(pFVar1,0,0);
  do {
    uVar11 = 0;
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      do {
        pcVar2 = fgets(acStack_238,0x100,pFVar1);
        if (pcVar2 == (char *)0x0) goto LAB_00044a4c;
        sVar3 = strlen(acStack_238);
      } while (sVar3 < 3);
      if (acStack_238[sVar3 - 1] == '\n') {
        memset(acStack_138,0,0x100);
        strncpy(acStack_138,acStack_238,sVar3 - 1);
        memset(acStack_238,0,0x100);
        strcpy(acStack_238,acStack_138);
      }
      local_2b8 = uVar11;
      iStack_2b4 = iVar4;
      local_2b0 = iVar5;
      local_2ac = uVar13;
      local_2a8 = uVar11;
      iStack_2a4 = iVar4;
      local_2a0 = uVar11;
      iStack_29c = iVar4;
      local_298 = uVar11;
      iStack_294 = iVar4;
      local_290 = uVar11;
      iStack_28c = iVar4;
      local_288 = uVar11;
      iStack_284 = iVar4;
      local_280 = uVar11;
      uStack_27c = iVar4;
      local_278 = uVar11;
      iStack_274 = iVar4;
      iStack_270 = iVar5;
      uStack_26c = uVar13;
      local_268 = uVar11;
      iStack_264 = iVar4;
      local_260 = uVar11;
      iStack_25c = iVar4;
      local_258 = uVar11;
      iStack_254 = iVar4;
      local_250 = uVar11;
      iStack_24c = iVar4;
      local_248 = uVar11;
      iStack_244 = iVar4;
      local_240 = uVar11;
      uStack_23c = iVar4;
      pcVar2 = strchr(acStack_238,0x3d);
    } while (pcVar2 == (char *)0x0);
    uVar11 = (int)pcVar2 - (int)acStack_238;
    strncpy((char *)&local_2b8,acStack_238,uVar11);
    sVar3 = strlen(acStack_238);
    strncpy((char *)&local_278,acStack_238 + uVar11 + 1,~uVar11 + sVar3);
    if ((((local_2b8 == 0x48434143) && (iStack_2b4 == 0x41505f45)) && ((short)local_2b0 == 0x4854))
       && ((local_2b0._2_1_ == '\0' && ((char)local_278 != '\0')))) {
      strcpy((char *)&DAT_00125f80,(char *)&local_278);
      sVar3 = strlen((char *)&local_278);
      if (acStack_238[sVar3 - 0x41] != '/') {
        sVar3 = strlen((char *)&DAT_00125f80);
        *(undefined2 *)((int)&DAT_00125f80 + sVar3) = 0x2f;
      }
LAB_00044888:
      bw_debug(0,"%-22s : [%s]",&local_2b8,&local_278);
    }
    else {
      if ((local_2b8 == 0x43474f4c) && (iStack_2b4 == 0x505f5441)) {
        if (local_2b0 == 0x485441) goto LAB_00044888;
        bVar12 = false;
      }
      else {
        bVar12 = local_2b8 == 0x55444f4d;
      }
      if (((bVar12) && (iStack_2b4 == 0x545f454c)) && (local_2b0 == 0x455059)) {
        iVar4 = strcmp((char *)&local_278,"BT805B");
        if (((iVar4 == 0) || (iVar4 = strcmp((char *)&local_278,"BT805C"), iVar4 == 0)) ||
           (iVar4 = strcmp((char *)&local_278,"BT805D"), iVar4 == 0)) {
          uVar7 = 4;
          uVar6 = 1;
        }
        else {
          iVar4 = strcmp((char *)&local_278,"BT825");
          if (((iVar4 == 0) || (iVar4 = strcmp((char *)&local_278,"BT825EB"), iVar4 == 0)) ||
             (iVar4 = strcmp((char *)&local_278,"BW123"), iVar4 == 0)) goto LAB_00044dba;
          iVar4 = strcmp((char *)&local_278,"BW101");
          if (iVar4 == 0) {
            uVar7 = 1;
            uVar6 = 4;
          }
          else {
            iVar4 = strcmp((char *)&local_278,"BW121");
            if (iVar4 == 0) {
              uVar7 = 1;
              uVar6 = 0x20;
            }
            else {
              iVar4 = strcmp((char *)&local_278,"BW2231");
              if ((iVar4 != 0) && (iVar4 = strcmp((char *)&local_278,"BW2232"), iVar4 != 0))
              goto LAB_00044dba;
              uVar7 = 1;
              uVar6 = 0x100;
            }
          }
        }
        *(undefined2 *)(param_1 + 200) = uVar6;
        *(undefined1 *)(param_1 + 0xca) = uVar7;
        strcpy(&DAT_00125fc0,(char *)&local_278);
        goto LAB_00044888;
      }
      if ((((local_2b8 == 0x55444f4d) && (iStack_2b4 == 0x435f454c)) && ((short)local_2b0 == 0x4746)
          ) && (local_2b0._2_1_ == '\0')) {
        strcpy(&DAT_00126000,(char *)&local_278);
        goto LAB_00044888;
      }
      if (((local_2b8 == 0x415f5442) && (iStack_2b4 == 0x5f524444)) &&
         ((local_2b0 == 0x48544150 && (((char)local_2ac == '\0' && ((char)local_278 != '\0')))))) {
        strcpy(&DAT_001260c0,(char *)&local_278);
        goto LAB_00044888;
      }
      iVar4 = strcmp((char *)&local_2b8,"BTEN_INTERFACE");
      if (iVar4 == 0) {
        strcpy((char *)&DAT_00126100,(char *)&local_278);
        goto LAB_00044888;
      }
      iVar4 = strcmp((char *)&local_2b8,"UART_INTERFACE");
      if (iVar4 != 0) {
        if ((((local_2b8 == 0x54524155) && (iStack_2b4 == 0x5541425f)) && (local_2b0 == 0x54415244))
           && ((short)local_2ac == 0x45)) {
          if (DAT_00126180 != '\0') {
            bw_debug(0,"%-22s : [%s]",&local_2b8,&DAT_00126180);
            goto LAB_00044898;
          }
          iVar4 = strcmp((char *)&local_278,"460800");
          if ((((((iVar4 != 0) && (iVar4 = strcmp((char *)&local_278,"512000"), iVar4 != 0)) &&
                (iVar4 = strcmp((char *)&local_278,"921600"), iVar4 != 0)) &&
               ((iVar4 = strcmp((char *)&local_278,"1000000"), iVar4 != 0 &&
                (iVar4 = strcmp((char *)&local_278,"1500000"), iVar4 != 0)))) &&
              (iVar4 = strcmp((char *)&local_278,"2000000"), iVar4 != 0)) &&
             (((iVar4 = strcmp((char *)&local_278,"2500000"), iVar4 != 0 &&
               (iVar4 = strcmp((char *)&local_278,"3000000"), iVar4 != 0)) &&
              ((iVar4 = strcmp((char *)&local_278,"3500000"), iVar4 != 0 &&
               (iVar4 = strcmp((char *)&local_278,"4000000"), iVar4 != 0)))))) goto LAB_00044dba;
          strcpy(&DAT_00126180,(char *)&local_278);
        }
        else if (((local_2b8 == 0x54524155) && (iStack_2b4 == 0x4f4c465f)) &&
                ((local_2b0 == 0x4c544357 &&
                 (((char)local_2ac == '\0' && (sVar3 = strlen((char *)&local_278), sVar3 == 1))))))
        {
          if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
          DAT_001261c0 = (undefined2)local_278;
        }
        else {
          iVar4 = strcmp((char *)&local_2b8,"BT_PCM_INTERFACE");
          if ((iVar4 == 0) && ((char)local_278 != '\0')) {
            strcpy(&DAT_00126200,(char *)&local_278);
          }
          else {
            iVar4 = strcmp((char *)&local_2b8,"HOST_PCM_INTERFACE");
            if ((iVar4 == 0) && ((char)local_278 != '\0')) {
              strcpy(&DAT_00126240,(char *)&local_278);
            }
            else {
              iVar4 = strcmp((char *)&local_2b8,"HOST_AUD_CHANNEL");
              if ((iVar4 == 0) && ((char)local_278 != '\0')) {
                strcpy(&DAT_00126280,(char *)&local_278);
              }
              else {
                iVar4 = strcmp((char *)&local_2b8,"VOICE_ROUTE_DELAY");
                if (iVar4 == 0) {
                  if ((char)local_278 == '\0') {
                    iVar4 = strcmp((char *)&local_2b8,"VOICE_ECHO_DELAY");
                    if (iVar4 != 0) goto LAB_00044c94;
LAB_00044ca4:
                    if (((local_2b8 == 0x5f504648) && (iStack_2b4 == 0x474e4952)) &&
                       ((local_2b0 == 0x5441505f && ((short)local_2ac == 0x48)))) {
                      strcpy(&DAT_00126380,(char *)&local_278);
                    }
                    else if ((((local_2b8 == 0x45564f43) && (iStack_2b4 == 0x54524152)) &&
                             (local_2b0 == 0x5441505f)) && ((short)local_2ac == 0x48)) {
                      if ((char)local_278 == '\0') {
LAB_00044cc8:
                        iVar4 = strcmp((char *)&local_2b8,"CONSOLE_ENABLE");
                        if ((iVar4 == 0) && (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                          if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                          DAT_00126440 = (undefined2)local_278;
                        }
                        else if ((local_2b8 == 0x455f5442) &&
                                (((iStack_2b4 == 0x4c42414e && ((short)local_2b0 == 0x45)) &&
                                 ((char)local_278 != '\0')))) {
                          strcpy(&DAT_00126480,(char *)&local_278);
                        }
                        else {
                          iVar4 = strcmp((char *)&local_2b8,"A2DP_INITIATOR");
                          if ((iVar4 == 0) && ((char)local_278 != '\0')) {
                            strcpy(&DAT_001264c0,(char *)&local_278);
                          }
                          else if ((local_2b8 == 0x43494f56) &&
                                  (((iStack_2b4 == 0x59545f45 && ((short)local_2b0 == 0x4550)) &&
                                   ((local_2b0._2_1_ == '\0' && ((char)local_278 != '\0')))))) {
                            iVar4 = strcmp((char *)&local_278,"PCM");
                            uVar7 = 0;
                            if (iVar4 != 0) {
                              iVar4 = strcmp((char *)&local_278,"UART");
                              if (iVar4 != 0) goto LAB_00044dba;
                              uVar7 = 1;
                            }
                            *(undefined1 *)(param_1 + 0xcb) = uVar7;
                          }
                          else if ((((local_2b8 == 0x41434f4c) && (iStack_2b4 == 0x414e5f4c)) &&
                                   ((short)local_2b0 == 0x454d)) && (local_2b0._2_1_ == '\0')) {
                            if ((char)local_278 == '\0') {
LAB_00044d38:
                              if (((local_2b8 != 0x41434f4c) || (iStack_2b4 != 0x49505f4c)) ||
                                 (((short)local_2b0 != 0x4e || ((char)local_278 == '\0'))))
                              goto LAB_00044d48;
                              *(undefined4 *)(param_1 + 0x62) = 0;
                              *(undefined1 *)(param_1 + 0x66) = 0;
                              sVar3 = strlen((char *)&local_278);
                              if (3 < sVar3) {
                                sVar3 = 4;
                              }
                              memcpy((void *)(param_1 + 0x62),&local_278,sVar3);
                            }
                            else {
                              uVar13 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uVar14 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uVar15 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              __dest = (undefined4 *)(param_1 + 0x24);
                              puVar10 = (undefined4 *)(param_1 + 0x33);
LAB_0004526a:
                              *__dest = 0;
                              __dest[1] = uVar13;
                              __dest[2] = uVar14;
                              __dest[3] = uVar15;
                              *puVar10 = 0;
                              puVar10[1] = uVar13;
                              puVar10[2] = uVar14;
                              puVar10[3] = uVar15;
                              sVar3 = strlen((char *)&local_278);
                              if (0x1d < sVar3) {
                                sVar3 = 0x1e;
                              }
                              memcpy(__dest,&local_278,sVar3);
                            }
                          }
                          else {
                            if ((((local_2b8 != 0x41434f4c) || (iStack_2b4 != 0x454c5f4c)) ||
                                (local_2b0 != 0x454d414e)) || ((char)local_2ac != '\0'))
                            goto LAB_00044d38;
                            if ((char)local_278 != '\0') {
                              uVar13 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uVar14 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uVar15 = *(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              __dest = (undefined4 *)(param_1 + 0x43);
                              puVar10 = (undefined4 *)(param_1 + 0x52);
                              goto LAB_0004526a;
                            }
LAB_00044d48:
                            if ((((local_2b8 == 0x52494150) && (iStack_2b4 == 0x444f4d5f)) &&
                                ((short)local_2b0 == 0x45)) &&
                               (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                              if (3 < (byte)((char)local_278 - 0x30)) goto LAB_00044dba;
                              *(ushort *)(param_1 + 0xb4) =
                                   *(ushort *)(param_1 + 0xb4) & 0xfe3f |
                                   ((byte)((char)local_278 - 0x30) & 7) << 6;
                            }
                            else if (((local_2b8 == 0x52494150) && (iStack_2b4 == 0x4345525f)) &&
                                    ((local_2b0 == 0x5344524f &&
                                     (((char)local_2ac == '\0' &&
                                      (sVar3 = strlen((char *)&local_278), sVar3 == 1)))))) {
                              if (8 < (byte)((char)local_278 - 0x30U)) goto LAB_00044dba;
                              *(byte *)(param_1 + 0xb7) =
                                   *(byte *)(param_1 + 0xb7) & 0xf | (char)local_278 << 4;
                            }
                            else if (((local_2b8 == 0x5f504648) &&
                                     (((iStack_2b4 == 0x42414e45 && ((short)local_2b0 == 0x454c)) &&
                                      (local_2b0._2_1_ == '\0')))) &&
                                    (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                              if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                              if ((local_278 & 0xff) == 0x30) {
                                uVar9 = *(ushort *)(param_1 + 0xb8) & 0xfff7;
                              }
                              else {
                                uVar9 = *(ushort *)(param_1 + 0xb8) | 8;
                              }
                              *(ushort *)(param_1 + 0xb8) = uVar9;
                            }
                            else if (((local_2b8 == 0x5f504648) && (iStack_2b4 == 0x5f525750)) &&
                                    (local_2b0 == 0x434552)) {
                              sVar3 = strlen((char *)&local_278);
                              if (sVar3 == 1) {
                                if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                if ((local_278 & 0xff) == 0x30) {
                                  *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) & 0xfe;
                                }
                                else {
                                  *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) | 1;
                                }
                              }
                              else {
LAB_000452f8:
                                iVar4 = strcmp((char *)&local_2b8,"HFP_NREC");
                                if (iVar4 == 0) {
                                  sVar3 = strlen((char *)&local_278);
                                  if (sVar3 != 1) {
LAB_00045314:
                                    iVar4 = strcmp((char *)&local_2b8,"HFP_RESAMPLER");
                                    if (iVar4 != 0) {
LAB_00045322:
                                      iVar4 = strcmp((char *)&local_2b8,"HFP_VOICE_ROUTE");
                                      if ((iVar4 == 0) &&
                                         (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                                        if (2 < (byte)((char)local_278 - 0x30U)) goto LAB_00044dba;
                                        *(byte *)(param_1 + 0xbe) =
                                             *(byte *)(param_1 + 0xbe) & 0xfc |
                                             (char)local_278 - 0x30U & 3;
                                        goto LAB_00044888;
                                      }
                                    }
                                    goto LAB_000453e4;
                                  }
                                  if ((byte)((char)local_278 - 0x30U) < 4) {
                                    *(byte *)(param_1 + 0xbe) =
                                         *(byte *)(param_1 + 0xbe) & 0xf3 |
                                         ((char)local_278 - 0x30U & 3) << 2;
                                    goto LAB_00044888;
                                  }
                                  goto LAB_00044dba;
                                }
                                iVar4 = strcmp((char *)&local_2b8,"HFP_WBS");
                                if (iVar4 == 0) {
                                  sVar3 = strlen((char *)&local_278);
                                  if (sVar3 != 1) goto LAB_00045314;
                                  if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                  if ((local_278 & 0xff) == 0x30) {
                                    *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) & 0xf7;
                                  }
                                  else {
                                    *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) | 8;
                                  }
                                }
                                else {
                                  iVar4 = strcmp((char *)&local_2b8,"HFP_RESAMPLER");
                                  if (iVar4 != 0) goto LAB_00045322;
                                  sVar3 = strlen((char *)&local_278);
                                  if (sVar3 == 1) {
                                    if (2 < (byte)((char)local_278 - 0x30U)) goto LAB_00044dba;
                                    *(byte *)(param_1 + 0xbe) =
                                         *(byte *)(param_1 + 0xbe) & 0xcf |
                                         ((char)local_278 - 0x30U & 3) << 4;
                                    goto LAB_00044888;
                                  }
LAB_000453e4:
                                  iVar4 = strcmp((char *)&local_2b8,"A2DP_ENABLE");
                                  if (iVar4 == 0) {
                                    sVar3 = strlen((char *)&local_278);
                                    if (sVar3 == 1) {
                                      if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                      if ((local_278 & 0xff) == 0x30) {
                                        uVar9 = *(ushort *)(param_1 + 0xb8) & 0xffdf;
                                      }
                                      else {
                                        uVar9 = *(ushort *)(param_1 + 0xb8) | 0x20;
                                      }
                                      *(ushort *)(param_1 + 0xb8) = uVar9;
                                    }
                                    else {
LAB_00045400:
                                      iVar4 = strcmp((char *)&local_2b8,"A2DP_LOW_LATENCY");
                                      if (iVar4 != 0) {
LAB_00045410:
                                        iVar4 = strcmp((char *)&local_2b8,"AVRCP_ENABLE");
                                        if ((iVar4 == 0) &&
                                           (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                                          if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                          if ((local_278 & 0xff) == 0x30) {
                                            uVar9 = *(ushort *)(param_1 + 0xb8) & 0xff7f;
                                          }
                                          else {
                                            uVar9 = *(ushort *)(param_1 + 0xb8) | 0x80;
                                          }
                                          *(ushort *)(param_1 + 0xb8) = uVar9;
                                          goto LAB_00044888;
                                        }
                                      }
LAB_000457e8:
                                      iVar4 = strcmp((char *)&local_2b8,"AVRCP_ID3");
                                      if (iVar4 == 0) {
                                        sVar3 = strlen((char *)&local_278);
                                        if (sVar3 != 1) {
LAB_00045802:
                                          iVar4 = strcmp((char *)&local_2b8,"AVRCP_BROWSING");
                                          if (iVar4 != 0) {
LAB_00045814:
                                            iVar4 = strcmp((char *)&local_2b8,"AVRCP_COVERART");
                                            if ((iVar4 == 0) &&
                                               (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                                              if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                              if ((local_278 & 0xff) == 0x30) {
                                                *(ushort *)(param_1 + 0xbc) =
                                                     *(ushort *)(param_1 + 0xbc) & 0xf7ff;
                                              }
                                              else {
                                                *(ushort *)(param_1 + 0xbc) =
                                                     *(ushort *)(param_1 + 0xbc) | 0x800;
                                              }
                                              goto LAB_00044888;
                                            }
                                          }
                                          goto LAB_00045988;
                                        }
                                        if ((local_278 & 0xff) - 0x30 < 2) {
                                          if ((local_278 & 0xff) == 0x30) {
                                            *(ushort *)(param_1 + 0xbc) =
                                                 *(ushort *)(param_1 + 0xbc) & 0xf03f |
                                                 (ushort)(((*(ushort *)(param_1 + 0xbc) & 0xfff) >>
                                                           6 & 0x3e) << 6);
                                          }
                                          else {
                                            *(ushort *)(param_1 + 0xbc) =
                                                 *(ushort *)(param_1 + 0xbc) | 0x40;
                                          }
                                          goto LAB_00044888;
                                        }
                                        goto LAB_00044dba;
                                      }
                                      iVar4 = strcmp((char *)&local_2b8,"AVRCP_PLAYPROGRESS");
                                      if (iVar4 == 0) {
                                        sVar3 = strlen((char *)&local_278);
                                        if (sVar3 != 1) goto LAB_00045802;
                                        uVar11 = (local_278 & 0xff) - 0x30;
                                        if (9 < (uVar11 & 0xff)) goto LAB_00044dba;
                                        *(ushort *)(param_1 + 0xbc) =
                                             *(ushort *)(param_1 + 0xbc) & 0xf03f |
                                             (ushort)(((*(ushort *)(param_1 + 0xbc) & 0xfff) >> 6 &
                                                       0x31 | uVar11 * 2 & 0x3f) << 6);
                                      }
                                      else {
                                        iVar4 = strcmp((char *)&local_2b8,"AVRCP_BROWSING");
                                        if (iVar4 != 0) goto LAB_00045814;
                                        sVar3 = strlen((char *)&local_278);
                                        if (sVar3 == 1) {
                                          if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                          if ((local_278 & 0xff) == 0x30) {
                                            *(ushort *)(param_1 + 0xbc) =
                                                 *(ushort *)(param_1 + 0xbc) & 0xf03f |
                                                 (ushort)(((*(ushort *)(param_1 + 0xbc) & 0xfff) >>
                                                           6 & 0x2f) << 6);
                                          }
                                          else {
                                            *(ushort *)(param_1 + 0xbc) =
                                                 *(ushort *)(param_1 + 0xbc) | 0x400;
                                          }
                                          goto LAB_00044888;
                                        }
LAB_00045988:
                                        iVar4 = strcmp((char *)&local_2b8,"HIDKBD_ENABLE");
                                        if (iVar4 == 0) {
                                          sVar3 = strlen((char *)&local_278);
                                          if (sVar3 == 1) {
                                            if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                            if ((local_278 & 0xff) == 0x30) {
                                              uVar9 = *(ushort *)(param_1 + 0xb8) & 0xfdff;
                                            }
                                            else {
                                              uVar9 = *(ushort *)(param_1 + 0xb8) | 0x200;
                                            }
                                            *(ushort *)(param_1 + 0xb8) = uVar9;
                                          }
                                          else {
LAB_000459a4:
                                            iVar4 = strcmp((char *)&local_2b8,"PB_DATABASE");
                                            if (iVar4 != 0) {
LAB_000459b2:
                                              iVar4 = strcmp((char *)&local_2b8,"PB_DUMP");
                                              if ((iVar4 == 0) &&
                                                 (sVar3 = strlen((char *)&local_278), sVar3 == 1)) {
                                                if (1 < (local_278 & 0xff) - 0x30)
                                                goto LAB_00044dba;
                                                if ((local_278 & 0xff) == 0x30) {
                                                  *(byte *)(param_1 + 0xbd) =
                                                       *(byte *)(param_1 + 0xbd) & 0x7f;
                                                }
                                                else {
                                                  *(byte *)(param_1 + 0xbd) =
                                                       *(byte *)(param_1 + 0xbd) | 0x80;
                                                }
                                                goto LAB_00044888;
                                              }
                                            }
LAB_00045a56:
                                            iVar4 = strcmp((char *)&local_2b8,"SPP_ENABLE");
                                            if (iVar4 == 0) {
                                              sVar3 = strlen((char *)&local_278);
                                              if (sVar3 == 1) {
                                                if (1 < (local_278 & 0xff) - 0x30) {
LAB_00044dba:
                                                  bw_debug(0,"%-22s : [%s] <!!! invalid key !!!>",
                                                           &local_2b8,&local_278);
                                                  goto LAB_00044898;
                                                }
                                                if ((local_278 & 0xff) == 0x30) {
                                                  uVar9 = *(ushort *)(param_1 + 0xb8) & 0xfffe;
                                                }
                                                else {
                                                  uVar9 = *(ushort *)(param_1 + 0xb8) | 1;
                                                }
                                                *(ushort *)(param_1 + 0xb8) = uVar9;
                                              }
                                              else {
LAB_00045a70:
                                                iVar4 = strcmp((char *)&local_2b8,"AAP_ENABLE");
                                                if (iVar4 == 0) goto LAB_00044898;
LAB_00045a80:
                                                iVar4 = strcmp((char *)&local_2b8,"GATT_ENABLE");
                                                if ((iVar4 != 0) ||
                                                   (sVar3 = strlen((char *)&local_278), sVar3 != 1))
                                                goto LAB_00044898;
                                                uVar11 = local_278 & 0xff;
                                                if (3 < uVar11 - 0x30) goto LAB_00044dba;
                                                if (uVar11 == 0x30) {
                                                  *(ushort *)(param_1 + 0xb8) =
                                                       *(ushort *)(param_1 + 0xb8) & 0xfff9;
                                                }
                                                else if (uVar11 == 0x31) {
                                                  *(ushort *)(param_1 + 0xb8) =
                                                       *(ushort *)(param_1 + 0xb8) & 0xfffb | 2;
                                                }
                                                else {
                                                  if (uVar11 == 0x32) {
                                                    uVar9 = *(ushort *)(param_1 + 0xb8) & 0xfffd | 4
                                                    ;
                                                  }
                                                  else {
                                                    uVar9 = *(ushort *)(param_1 + 0xb8) | 6;
                                                  }
                                                  *(ushort *)(param_1 + 0xb8) = uVar9;
                                                }
                                              }
                                            }
                                            else {
                                              iVar4 = strcmp((char *)&local_2b8,"IAP2_ENABLE");
                                              if (iVar4 == 0) {
                                                sVar3 = strlen((char *)&local_278);
                                                if (sVar3 != 1) goto LAB_00045a70;
                                                if (1 < (local_278 & 0xff) - 0x30)
                                                goto LAB_00044dba;
                                                if ((local_278 & 0xff) == 0x30) {
                                                  uVar9 = *(ushort *)(param_1 + 0xb8) & 0x7fff;
                                                }
                                                else {
                                                  uVar9 = ~((ushort)~(ushort)(((uint)*(ushort *)
                                                                                      (param_1 +
                                                                                      0xb8) << 0x11)
                                                                             >> 0x10) >> 1);
                                                }
                                                *(ushort *)(param_1 + 0xb8) = uVar9;
                                              }
                                              else {
                                                iVar4 = strcmp((char *)&local_2b8,"AAP_ENABLE");
                                                if (iVar4 != 0) goto LAB_00045a80;
                                                sVar3 = strlen((char *)&local_278);
                                                if (sVar3 != 1) goto LAB_00044898;
                                                if (1 < (local_278 & 0xff) - 0x30)
                                                goto LAB_00044dba;
                                                if ((local_278 & 0xff) == 0x30) {
                                                  uVar9 = *(ushort *)(param_1 + 0xb8) & 0xbfff;
                                                }
                                                else {
                                                  uVar9 = *(ushort *)(param_1 + 0xb8) | 0x4000;
                                                }
                                                *(ushort *)(param_1 + 0xb8) = uVar9;
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          iVar4 = strcmp((char *)&local_2b8,"PB_ENABLE");
                                          if (iVar4 != 0) {
                                            iVar4 = strcmp((char *)&local_2b8,"PB_DATABASE");
                                            if (iVar4 != 0) goto LAB_000459b2;
                                            sVar3 = strlen((char *)&local_278);
                                            if (sVar3 == 1) {
                                              uVar11 = (local_278 & 0xff) - 0x30;
                                              if (3 < (uVar11 & 0xff)) goto LAB_00044dba;
                                              *(byte *)(param_1 + 0xbd) =
                                                   *(byte *)(param_1 + 0xbd) & 0xf |
                                                   (byte)((*(byte *)(param_1 + 0xbd) >> 4 & 9 |
                                                          uVar11 * 2 & 0xf) << 4);
                                              goto LAB_00044888;
                                            }
                                            goto LAB_00045a56;
                                          }
                                          sVar3 = strlen((char *)&local_278);
                                          if (sVar3 != 1) goto LAB_000459a4;
                                          if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                                          if ((local_278 & 0xff) == 0x30) {
                                            uVar9 = *(ushort *)(param_1 + 0xb8) & 0xfbff;
                                          }
                                          else {
                                            uVar9 = *(ushort *)(param_1 + 0xb8) | 0x400;
                                          }
                                          *(ushort *)(param_1 + 0xb8) = uVar9;
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    iVar4 = strcmp((char *)&local_2b8,"A2DP_DECODER");
                                    if (iVar4 != 0) {
                                      iVar4 = strcmp((char *)&local_2b8,"A2DP_LOW_LATENCY");
                                      if (iVar4 != 0) goto LAB_00045410;
                                      sVar3 = strlen((char *)&local_278);
                                      if (sVar3 == 1) {
                                        if (1 < (byte)((char)local_278 - 0x30U)) goto LAB_00044dba;
                                        *(byte *)(param_1 + 0xc4) =
                                             *(byte *)(param_1 + 0xc4) & 0xfe |
                                             (char)local_278 - 0x30U & 1;
                                        goto LAB_00044888;
                                      }
                                      goto LAB_000457e8;
                                    }
                                    sVar3 = strlen((char *)&local_278);
                                    if (sVar3 != 1) goto LAB_00045400;
                                    if (2 < (local_278 & 0xff) - 0x31) goto LAB_00044dba;
                                    *(byte *)(param_1 + 0xbe) =
                                         *(byte *)(param_1 + 0xbe) & 0x3f |
                                         (byte)(((local_278 & 0xff) - 0x30 & 3) << 6);
                                  }
                                }
                              }
                            }
                            else {
                              iVar4 = strcmp((char *)&local_2b8,"HFP_3WAY_CALLING");
                              if ((iVar4 != 0) || (sVar3 = strlen((char *)&local_278), sVar3 != 1))
                              goto LAB_000452f8;
                              if (1 < (local_278 & 0xff) - 0x30) goto LAB_00044dba;
                              if ((local_278 & 0xff) == 0x30) {
                                *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) & 0xfb;
                              }
                              else {
                                *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) | 4;
                              }
                            }
                          }
                        }
                      }
                      else {
                        strcpy(&DAT_001263c0,(char *)&local_278);
                        sVar3 = strlen((char *)&local_278);
                        if (acStack_238[sVar3 - 0x41] != '/') {
                          sVar3 = strlen(&DAT_001263c0);
                          *(undefined2 *)(&DAT_001263c0 + sVar3) = 0x2f;
                        }
                      }
                    }
                    else {
                      if (((local_2b8 != 0x544f4850) || (iStack_2b4 != 0x41505f4f)) ||
                         (((short)local_2b0 != 0x4854 ||
                          ((local_2b0._2_1_ != '\0' || ((char)local_278 == '\0'))))))
                      goto LAB_00044cc8;
                      strcpy(&DAT_00126400,(char *)&local_278);
                      sVar3 = strlen((char *)&local_278);
                      if (acStack_238[sVar3 - 0x41] != '/') {
                        sVar3 = strlen(&DAT_00126400);
                        *(undefined2 *)(&DAT_00126400 + sVar3) = 0x2f;
                      }
                    }
                  }
                  else {
                    strcpy(&DAT_001262c0,(char *)&local_278);
                  }
                }
                else {
                  iVar4 = strcmp((char *)&local_2b8,"VOICE_ECHO_DELAY");
                  if (iVar4 == 0) {
                    if ((char)local_278 == '\0') goto LAB_00044ca4;
                    strcpy(&DAT_00126300,(char *)&local_278);
                  }
                  else {
LAB_00044c94:
                    if ((((local_2b8 != 0x43494f56) || (iStack_2b4 != 0x55445f45)) ||
                        ((short)local_2b0 != 0x504d)) ||
                       ((local_2b0._2_1_ != '\0' || ((char)local_278 == '\0')))) goto LAB_00044ca4;
                    strcpy(&DAT_00126340,(char *)&local_278);
                  }
                }
              }
            }
          }
        }
        goto LAB_00044888;
      }
      if (DAT_00126140 == '\0') {
        strcpy(&DAT_00126140,(char *)&local_278);
        goto LAB_00044888;
      }
      bw_debug(0,"%-22s : [%s]",&local_2b8,&DAT_00126140);
    }
LAB_00044898:
    iVar4 = fgetc(pFVar1);
    if (iVar4 == -1) {
LAB_00044a4c:
      fclose(pFVar1);
      pFVar1 = fopen("/media/flash/nvm/btDefSetting.json","r");
      if (pFVar1 == (FILE *)0x0) {
        return;
      }
      fseek(pFVar1,0,2);
      sVar3 = ftell(pFVar1);
      bw_debug(0,"found external json config file %d",sVar3);
      if (sVar3 == 0) {
        return;
      }
      __ptr = calloc(sVar3 + 1,1);
      if (__ptr != (void *)0x0) {
        fseek(pFVar1,0,0);
        fread(__ptr,1,sVar3,pFVar1);
        cJSON_InitHooks(0);
        iVar4 = cJSON_Parse(__ptr);
        if (iVar4 != 0) {
          iVar5 = cJSON_GetObjectItem(iVar4,"bt_en_node");
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 4)) {
            DAT_00126100 = 0x7665642f;
            DAT_00126104 = 0x5f70732f;
            DAT_00126108 = 0x6f697067;
            DAT_0012610c = 0x2c;
            strcpy((char *)((int)&DAT_0012610c + 1),*(char **)(iVar5 + 0x10));
            bw_debug(0,"bt_en_node:%s",&DAT_00126100);
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"serial_port");
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 4)) {
            pcVar2 = strcpy(&DAT_00126140,*(char **)(iVar5 + 0x10));
            bw_debug(0,"serial_port:%s",pcVar2);
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"simplePair");
          if (iVar5 != 0) {
            *(ushort *)(param_1 + 0xb4) =
                 *(ushort *)(param_1 + 0xb4) & 0xfe3f | (ushort)(*(int *)(iVar5 + 0x14) != 0) << 6;
            bw_debug(0,"simplePair:%d");
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"autoAnswerEnable");
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0x14) == 0) {
              bVar8 = *(byte *)(param_1 + 0xbc) & 0x1d;
            }
            else {
              bVar8 = *(byte *)(param_1 + 0xbc) & 0x1f | 2;
            }
            *(byte *)(param_1 + 0xbc) = *(byte *)(param_1 + 0xbc) & 0xe0 | bVar8;
            bw_debug(0,"autoAnswerEnable:%d");
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"pairingCode");
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 4)) {
            pcVar2 = strcpy((char *)(param_1 + 0x62),*(char **)(iVar5 + 0x10));
            bw_debug(0,"pairingCode:%s",pcVar2);
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"maxDownContactsSize");
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 3)) {
            phonebook_max_download_cnt = *(undefined4 *)(iVar5 + 0x14);
            bw_debug(0,"maxDownContactsSize:%d");
          }
          iVar5 = cJSON_GetObjectItem(iVar4,"maxDownCallLogSize");
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 3)) {
            calllog_max_download_cnt = *(undefined4 *)(iVar5 + 0x14);
            bw_debug(0,"maxDownCallLogSize:%d");
          }
          cJSON_Delete(iVar4);
        }
        free(__ptr);
      }
      fclose(pFVar1);
      return;
    }
    fseek(pFVar1,-1,1);
    memset(acStack_238,0,0x100);
  } while( true );
}
