// 功能：实现 mbedtls_ssl_read_record：查询、读取或获取所需数据；调用 mbedtls_debug_print_msg、memmove、mbedtls_debug_print_buf、mbedtls_ssl_handle_message_type、memcmp，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002a9c0，根据条件分支处理。
// 名称：mbedtls_ssl_read_record
// 地址：0x297ba
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 ******* mbedtls_ssl_read_record(int *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *******pppppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  size_t sVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  undefined4 uVar16;
  undefined4 *******pppppppuVar17;
  byte *pbVar18;
  uint uVar19;
  char *pcVar20;
  int iVar21;
  undefined4 *******pppppppuVar22;
  int iVar23;
  void *pvVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  char *pcVar30;
  undefined4 *******pppppppuVar31;
  undefined4 *******pppppppuVar32;
  byte local_5e;
  undefined4 *******local_5c;
  undefined4 *******local_58 [13];

  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x10d8,"=> read record");
  if (param_1[0x22] != 0) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x111e,"reuse previously read message"
              );
    param_1[0x22] = 0;
LAB_0002a9c0:
    mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x1122,"<= read record");
    return (undefined4 *******)0x0;
  }
LAB_000297f0:
  do {
    while( true ) {
      uVar7 = param_1[0x20];
      if (uVar7 == 0) {
        if (param_1[0x1a] == 0) {
          param_1[0x1c] = 0;
        }
      }
      else {
        if (param_1[0x1a] != 0) {
          uVar16 = 0x129c;
          goto LAB_0002980a;
        }
        if (uVar7 < (uint)param_1[0x1c]) {
          sVar11 = param_1[0x1c] - uVar7;
          param_1[0x1c] = sVar11;
          memmove((void *)param_1[0x19],(void *)(uVar7 + param_1[0x19]),sVar11);
          mbedtls_debug_print_buf
                    (param_1,4,"external/mbedtls/library/ssl_tls.c",0x12bb,
                     "remaining content in record",param_1[0x19],param_1[0x1c]);
        }
        else {
          param_1[0x1c] = 0;
        }
        param_1[0x20] = 0;
      }
      if (param_1[0x1c] == 0) break;
LAB_0002990a:
      pppppppuVar3 = (undefined4 *******)mbedtls_ssl_handle_message_type(param_1);
      if (pppppppuVar3 == (undefined4 *******)0xffff9b80) {
        iVar21 = param_1[0xc];
        if (iVar21 != 0) {
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x11c3,"=> ssl_buffer_message");
          if (param_1[0x1b] == 0x14) {
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x11c8,"Remember CCS message")
            ;
            *(undefined1 *)(iVar21 + 0x5c) = 1;
            goto LAB_0002994c;
          }
          if (param_1[0x1b] != 0x16) goto LAB_0002994c;
          uVar7 = *(uint *)(param_1[0xc] + 0x28);
          uVar19 = (*(ushort *)(param_1[0x19] + 4) & 0xff) << 8 |
                   (uint)(*(ushort *)(param_1[0x19] + 4) >> 8);
          if (uVar19 < uVar7) {
            uVar16 = 0x11d8;
LAB_0002980a:
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,"should never happen");
            return (undefined4 *******)0xffff9400;
          }
          uVar27 = uVar19 - uVar7;
          if (3 < uVar27) {
            uVar8 = uVar7 + 3;
            pcVar30 = "Ignore future HS message with sequence number %u, buffering window %u - %u";
            uVar16 = 0x11e0;
            uVar25 = uVar19;
LAB_0002a568:
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,uVar25,uVar7,
                       uVar8);
            goto LAB_0002994c;
          }
          uVar13 = param_1[0x20];
          iVar23 = uVar27 * 0xc + iVar21;
          uVar25 = uVar13 - 0xc;
          uVar7 = uVar27;
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x11e9,
                     "Buffering HS message with sequence number %u, offset %u ",uVar19,uVar27);
          bVar6 = *(byte *)(iVar23 + 0x60);
          if ((bVar6 & 1) != 0) {
            iVar23 = memcmp(*(void **)(iVar23 + 100),(void *)param_1[0x19],4);
            if (iVar23 != 0) {
              mbedtls_debug_print_msg
                        (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1245,
                         "Fragment header mismatch - ignore",uVar19,uVar7);
              goto LAB_0002994c;
            }
LAB_0002a74c:
            iVar23 = uVar27 * 0xc + iVar21;
            if ((int)((uint)*(byte *)(iVar23 + 0x60) << 0x1d) < 0) goto LAB_0002994c;
            iVar4 = param_1[0x19];
            iVar26 = *(int *)(iVar23 + 100);
            bVar6 = *(byte *)(iVar4 + 8);
            uVar8 = (uint)*(byte *)(iVar4 + 7) << 8 | (uint)*(byte *)(iVar4 + 6) << 0x10 |
                    (uint)bVar6;
            uVar19 = (uint)*(byte *)(iVar4 + 10) << 8 | (uint)*(byte *)(iVar4 + 9) << 0x10 |
                     (uint)*(byte *)(iVar4 + 0xb);
            uVar7 = uVar19;
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1259,
                       "adding fragment, offset = %d, length = %d",uVar8,uVar19);
            memcpy((void *)(uVar8 + 0xc + iVar26),(void *)(param_1[0x19] + 0xc),uVar19);
            if ((int)((uint)*(byte *)(iVar23 + 0x60) << 0x1e) < 0) {
              uVar14 = bVar6 & 7;
              pcVar30 = (char *)(iVar26 + uVar13);
              uVar13 = 8 - uVar14;
              if ((bVar6 & 7) == 0) {
LAB_0002a918:
                uVar13 = uVar19 & 7;
                if (uVar13 != 0) {
                  uVar14 = uVar19 + uVar8;
                  uVar19 = uVar19 - uVar13;
                  uVar13 = 8 - uVar13;
                  uVar14 = uVar14 >> 3;
                  uVar10 = (uint)(byte)pcVar30[uVar14];
                  do {
                    uVar2 = uVar13 & 0xff;
                    uVar13 = uVar13 + 1;
                    uVar10 = 1 << uVar2 & 0xffU | uVar10;
                  } while (uVar13 != 8);
                  pcVar30[uVar14] = (char)uVar10;
                }
                memset(pcVar30 + (uVar8 >> 3),0xff,uVar19 >> 3);
              }
              else {
                uVar10 = uVar8 >> 3;
                if (uVar13 < uVar19) {
                  uVar8 = uVar8 + uVar13;
                  uVar19 = (uVar19 - 8) + uVar14;
                  uVar14 = (uint)(byte)pcVar30[uVar10];
                  do {
                    uVar13 = uVar13 - 1;
                    uVar14 = 1 << (uVar13 & 0xff) & 0xffU | uVar14;
                  } while (uVar13 != 0);
                  pcVar30[uVar10] = (char)uVar14;
                  goto LAB_0002a918;
                }
                for (uVar19 = uVar13 - uVar19; uVar13 != uVar19; uVar19 = uVar19 + 1) {
                  pcVar30[uVar10] = pcVar30[uVar10] | (byte)(1 << (uVar19 & 0xff));
                }
              }
              pcVar20 = pcVar30;
              do {
                if (pcVar20 == pcVar30 + (uVar25 >> 3)) {
                  uVar19 = 0;
                  goto LAB_0002a7f0;
                }
                cVar15 = *pcVar20;
                pcVar20 = pcVar20 + 1;
              } while (cVar15 == -1);
LAB_0002a95c:
              cVar15 = -1;
              goto LAB_0002a7f8;
            }
            *(byte *)(iVar23 + 0x60) = *(byte *)(iVar23 + 0x60) | 4;
            goto LAB_0002a80c;
          }
          iVar4 = FUN_00026480(param_1);
          *(byte *)(iVar23 + 0x60) = bVar6 & 0xfd | (iVar4 == 1) << 1;
          if (0x4000 < uVar13) goto LAB_0002994c;
          uVar8 = *(uint *)(iVar21 + 0x58);
          if (0x8000 < uVar8) {
            uVar16 = 0x1205;
            goto LAB_0002980a;
          }
          if (iVar4 == 1) {
            uVar19 = uVar13 + (uVar25 >> 3) + (uint)((uVar25 & 7) != 0);
          }
          else {
            uVar19 = uVar13;
          }
          if (0x8000 - uVar8 < uVar19) {
            if (uVar27 != 0) {
              uVar7 = 0x8000;
              pcVar30 =
              "Buffering of future message of size %u would exceed the compile-time limit %u (already %u bytes buffered) -- ignore\n"
              ;
              uVar16 = 0x1213;
              goto LAB_0002a568;
            }
            uVar7 = 0x8000;
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x121a,
                       "Buffering of future message of size %u would exceed the compile-time limit %u (already %u bytes buffered) -- attempt to make space by freeing buffered future messages\n"
                       ,uVar25,0x8000,uVar8);
            iVar23 = param_1[0xc];
            uVar14 = uVar19;
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1196,
                       "Attempt to free buffered messages to have %u bytes available",uVar19);
            FUN_000266b8(param_1[0xc]);
            if (uVar19 <= 0x8000U - *(int *)(iVar23 + 0x58)) {
              pcVar30 = "Enough space available after freeing future epoch record";
              uVar16 = 0x11a0;
LAB_0002a6da:
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,uVar14,uVar7,
                         uVar8);
              goto LAB_0002a6e2;
            }
            uVar10 = 3;
            do {
              uVar14 = uVar10;
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",0x11aa,
                         "Free buffering slot %d to make space for reassembly of next handshake message"
                         ,uVar10,uVar7,uVar8);
              FUN_000266da(param_1[0xc],uVar10 & 0xff);
              if (uVar19 <= 0x8000U - *(int *)(iVar23 + 0x58)) {
                pcVar30 = "Enough space available after freeing buffered HS messages";
                uVar16 = 0x11b3;
                goto LAB_0002a6da;
              }
              bVar28 = uVar10 != 0;
              uVar10 = uVar10 - 1;
            } while (bVar28);
            pppppppuVar3 = (undefined4 *******)0xffff9600;
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1221,
                       "Reassembly of next message of size %u (%u with bitmap) would exceed the compile-time limit %u (already %u bytes buffered) -- fail\n"
                       ,uVar25,uVar19,0x8000,*(undefined4 *)(iVar21 + 0x58));
          }
          else {
LAB_0002a6e2:
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x122b,
                       "initialize reassembly, total length = %d",uVar25,uVar7);
            puVar5 = mbedtls_calloc(1,uVar19);
            iVar23 = uVar27 * 0xc + iVar21;
            *(undefined4 **)(iVar23 + 100) = puVar5;
            if (puVar5 != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)param_1[0x19];
              *(uint *)(iVar23 + 0x68) = uVar19;
              *puVar5 = *puVar9;
              *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar9 + 1);
              iVar4 = *(int *)(iVar23 + 100);
              *(undefined2 *)(iVar4 + 6) = 0;
              *(undefined1 *)(iVar4 + 8) = 0;
              iVar4 = *(int *)(iVar23 + 100);
              *(undefined2 *)(iVar4 + 9) = *(undefined2 *)(iVar4 + 1);
              *(undefined1 *)(iVar4 + 0xb) = *(undefined1 *)(iVar4 + 3);
              *(byte *)(iVar23 + 0x60) = *(byte *)(iVar23 + 0x60) | 1;
              *(uint *)(iVar21 + 0x58) = uVar19 + *(int *)(iVar21 + 0x58);
              goto LAB_0002a74c;
            }
            pppppppuVar3 = (undefined4 *******)0xffff8100;
          }
          goto LAB_0002a8a2;
        }
      }
      else if ((pppppppuVar3 != (undefined4 *******)0xffff9980) &&
              (pppppppuVar3 != (undefined4 *******)0xffff9a80)) {
        if (pppppppuVar3 != (undefined4 *******)0x0) {
          pcVar30 = "mbedtls_ssl_handle_message_type";
          uVar16 = 0x1112;
          goto LAB_00029bba;
        }
        if ((param_1[0x1b] == 0x16) && (param_2 == 1)) {
          mbedtls_ssl_update_handshake_status(param_1);
        }
        goto LAB_0002a9c0;
      }
    }
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
      if (((uint)param_1[0x1d] <= (uint)param_1[0x1f]) && (iVar21 = param_1[0xc], iVar21 != 0)) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1139,
                   "=> ssl_load_buffered_messsage");
        if ((param_1[1] == 10) || (param_1[1] == 0xc)) {
          if (*(char *)(iVar21 + 0x5c) == '\0') {
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1142,
                       "CCS not seen in the current flight");
            goto LAB_000298b0;
          }
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1147,
                     "Injecting buffered CCS message");
          param_1[0x1b] = 0x14;
          param_1[0x1c] = 1;
          *(undefined1 *)param_1[0x19] = 1;
          param_1[0x1d] = 0;
          param_1[0x1f] = 0;
          *(undefined1 *)(iVar21 + 0x5c) = 0;
LAB_000298ee:
          iVar21 = 0;
LAB_000298f0:
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x118d,
                     "<= ssl_load_buffered_message");
          if (iVar21 == 0) goto LAB_0002990a;
        }
        else {
          iVar23 = 1;
          do {
            uVar7 = (uint)*(byte *)(iVar23 * 0xc + iVar21 + 0x60);
            if ((int)(uVar7 << 0x1f) < 0) {
              if ((int)(uVar7 << 0x1d) < 0) {
                pcVar30 = "fully";
              }
              else {
                pcVar30 = "partially";
              }
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",0x115d,
                         "Future message with sequence number %u %s buffered.",
                         *(int *)(iVar21 + 0x28) + iVar23,pcVar30);
            }
            iVar23 = iVar23 + 1;
          } while (iVar23 != 4);
          if ((*(byte *)(iVar21 + 0x60) & 5) != 5) {
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1185,
                       "Next handshake message %u not or only partially bufffered",
                       *(undefined4 *)(iVar21 + 0x28));
LAB_000298b0:
            iVar21 = -1;
            goto LAB_000298f0;
          }
          iVar23 = *(int *)(iVar21 + 100);
          uVar7 = ((uint)*(byte *)(iVar23 + 2) << 8 | (uint)*(byte *)(iVar23 + 1) << 0x10 |
                  (uint)*(byte *)(iVar23 + 3)) + 0xc;
          if (uVar7 < 0x4001) {
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1177,
                       "Next handshake message has been buffered - load");
            mbedtls_debug_print_buf
                      (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1178,
                       "Buffered handshake message (incl. header)",*(undefined4 *)(iVar21 + 100),
                       uVar7);
            pvVar24 = *(void **)(iVar21 + 100);
            param_1[0x1b] = 0x16;
            param_1[0x20] = uVar7;
            param_1[0x1c] = uVar7;
            memcpy((void *)param_1[0x19],pvVar24,uVar7);
            goto LAB_000298ee;
          }
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1173,"should never happen");
        }
        if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) goto LAB_00029a42;
      }
      iVar21 = param_1[0xc];
      if (((iVar21 != 0) && (pvVar24 = *(void **)(iVar21 + 0x90), pvVar24 != (void *)0x0)) &&
         ((uint)param_1[0x1d] <= (uint)param_1[0x1f])) {
        sVar11 = *(size_t *)(iVar21 + 0x94);
        uVar7 = *(uint *)(iVar21 + 0x98);
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1306,
                   "=> ssl_load_buffered_record");
        if (uVar7 == *(ushort *)(param_1 + 0x1e)) {
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x130e,
                     "Found buffered record from current epoch - load");
          if (0x414dU - (param_1[0x16] - param_1[0x14]) < sVar11) {
            pppppppuVar3 = (undefined4 *******)0xffff9400;
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1314,"should never happen");
            goto LAB_00029baa;
          }
          memcpy((void *)param_1[0x16],pvVar24,sVar11);
          param_1[0x1d] = sVar11;
          param_1[0x1f] = 0;
          FUN_000266b8(param_1[0xc]);
        }
        else {
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x130a,
                     "Buffered record not from current epoch.");
        }
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x131f,
                   "<= ssl_load_buffered_record");
      }
    }
LAB_00029a42:
    uVar16 = FUN_000264ec(*param_1);
    pppppppuVar3 = (undefined4 *******)mbedtls_ssl_fetch_input(param_1,uVar16);
    if (pppppppuVar3 != (undefined4 *******)0x0) {
      uVar16 = 0x136e;
LAB_00029a68:
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,"mbedtls_ssl_fetch_input",
                 pppppppuVar3);
      break;
    }
    uVar16 = FUN_000264ec(*param_1);
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0xfd0,"input record header",
               param_1[0x16],uVar16);
    param_1[0x1b] = (uint)*(byte *)param_1[0x16];
    param_1[0x1c] = (*(ushort *)param_1[0x17] & 0xff) << 8 | (uint)(*(ushort *)param_1[0x17] >> 8);
    mbedtls_ssl_read_version
              (&local_5c,local_58,(*(byte *)(*param_1 + 0x78) & 3) >> 1,(byte *)param_1[0x16] + 1);
    iVar21 = param_1[0x1c];
    pppppppuVar17 = (undefined4 *******)param_1[0x1b];
    pppppppuVar31 = local_5c;
    pppppppuVar32 = local_58[0];
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0xfd6,
               "input record: msgtype = %d, version = [%d:%d], msglen = %d",pppppppuVar17,local_5c,
               local_58[0],iVar21);
    if (param_1[0x1b] - 0x14U < 4) {
      if ((undefined4 *******)param_1[2] != local_5c) {
        pcVar30 = "major version mismatch";
        uVar16 = 0xff1;
LAB_00029d12:
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,pppppppuVar17,
                   pppppppuVar31,pppppppuVar32,iVar21);
        goto LAB_00029c72;
      }
      if ((int)(uint)*(byte *)(*param_1 + 0x75) < (int)local_58[0]) {
        pcVar30 = "minor version mismatch";
        uVar16 = 0xff7;
        goto LAB_00029d12;
      }
      uVar7 = param_1[0x1c];
      if (0x414dU - (param_1[0x19] - param_1[0x14]) < uVar7) {
        pcVar30 = "bad message length";
        uVar16 = 0xfff;
        goto LAB_00029d12;
      }
      if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
        pppppppuVar22 = (undefined4 *******)(uint)*(ushort *)(param_1 + 0x1e);
        pppppppuVar3 = (undefined4 *******)
                       ((*(ushort *)param_1[0x15] & 0xff) << 8 |
                       (uint)(*(ushort *)param_1[0x15] >> 8));
        if (pppppppuVar3 == pppppppuVar22) {
          if ((param_1[0x1b] == 0x17) && (param_1[1] != 0x10)) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x104f,
                       "dropping unexpected ApplicationData",pppppppuVar17,pppppppuVar31,
                       pppppppuVar32,iVar21);
            goto LAB_00029dca;
          }
          goto LAB_00029dce;
        }
        pppppppuVar31 = pppppppuVar3;
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1017,
                   "record from another epoch: expected %d, received %d",pppppppuVar22,pppppppuVar3,
                   pppppppuVar32,iVar21);
        pppppppuVar17 = pppppppuVar22;
        if (pppppppuVar3 == (undefined4 *******)(*(ushort *)(param_1 + 0x1e) + 1)) {
          pppppppuVar3 = (undefined4 *******)0xffff9b80;
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1033,
                     "Consider record for buffering",pppppppuVar22,pppppppuVar31,pppppppuVar32,
                     iVar21);
          pppppppuVar17 = pppppppuVar22;
        }
        else {
LAB_00029dca:
          pppppppuVar3 = (undefined4 *******)0xffff9900;
        }
        goto LAB_00029c74;
      }
LAB_00029dce:
      if (param_1[0xd] != 0) {
        uVar19 = *(uint *)(param_1[0xd] + 8);
        if (uVar7 < uVar19) {
          pcVar30 = "bad message length";
          uVar16 = 0x1064;
        }
        else {
          if ((param_1[3] < 1) || (uVar7 <= uVar19 + 0x4100)) goto LAB_00029e1e;
          pcVar30 = "bad message length";
          uVar16 = 0x1079;
        }
        goto LAB_00029d12;
      }
      if (0x3fff < uVar7 - 1) {
        pcVar30 = "bad message length";
        uVar16 = 0x105c;
        goto LAB_00029d12;
      }
LAB_00029e1e:
      uVar29 = FUN_000264ec();
      pppppppuVar3 = (undefined4 *******)
                     mbedtls_ssl_fetch_input(param_1,(int)((ulonglong)uVar29 >> 0x20) + (int)uVar29)
      ;
      if (pppppppuVar3 != (undefined4 *******)0x0) {
        uVar16 = 0x13a2;
        goto LAB_00029a68;
      }
      if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
        param_1[0x1d] = *(byte *)(*param_1 + 0x78) & 2;
      }
      else {
        iVar23 = FUN_000264ec();
        param_1[0x1f] = iVar23 + param_1[0x1c];
        if ((uint)(iVar23 + param_1[0x1c]) < (uint)param_1[0x1d]) {
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_tls.c",0x13ad,
                     "more than one record within datagram",pppppppuVar17,pppppppuVar31,
                     pppppppuVar32,iVar21);
        }
      }
      iVar21 = FUN_000264ec(*param_1);
      pppppppuVar31 = (undefined4 *******)(iVar21 + param_1[0x1c]);
      mbedtls_debug_print_buf
                (param_1,4,"external/mbedtls/library/ssl_tls.c",0x1089,"input record from network",
                 param_1[0x16],pppppppuVar31);
      if (param_1[0xd] == 0) goto LAB_0002990a;
      mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x705,"=> decrypt buf")
      ;
      if ((param_1[8] == 0) || (iVar21 = param_1[0xd], iVar21 == 0)) {
        uVar16 = 0x709;
        goto LAB_00029fd0;
      }
      iVar23 = 0;
      if (*(int *)(iVar21 + 0x90) != 0) {
        iVar23 = *(int *)(*(int *)(iVar21 + 0x90) + 4);
      }
      pppppppuVar17 = (undefined4 *******)param_1[0x1c];
      pppppppuVar3 = *(undefined4 ********)(iVar21 + 8);
      if (pppppppuVar17 < pppppppuVar3) {
        pcVar30 = "in_msglen (%d) < minlen (%d)";
        uVar16 = 0x711;
LAB_0002a004:
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,pppppppuVar17,
                   pppppppuVar3);
        pppppppuVar31 = pppppppuVar3;
LAB_0002a058:
        pppppppuVar3 = (undefined4 *******)0xffff8e80;
LAB_0002a0c8:
        pppppppuVar17 = pppppppuVar3;
        mbedtls_debug_print_ret
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x10a0,"ssl_decrypt_buf",
                   pppppppuVar3);
      }
      else {
        if (iVar23 != 2) {
          uVar16 = 0x870;
          goto LAB_00029fd0;
        }
        iVar23 = param_1[3];
        local_58[0] = (undefined4 *******)0x0;
        pppppppuVar3 = *(undefined4 ********)(iVar21 + 0xc);
        pppppppuVar22 = *(undefined4 ********)(iVar21 + 0x14);
        pppppppuVar31 = (undefined4 *******)0x0;
        if (1 < iVar23) {
          pppppppuVar31 = pppppppuVar3;
        }
        if ((pppppppuVar17 < (undefined4 *******)((int)pppppppuVar31 + (int)pppppppuVar3)) ||
           (pppppppuVar17 < (undefined4 *******)((int)pppppppuVar31 + (int)pppppppuVar22 + 1U))) {
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x7b0,
                     "msglen (%d) < max( ivlen(%d), maclen (%d) + 1 ) ( + expl IV )",pppppppuVar17,
                     pppppppuVar3,pppppppuVar22);
          pppppppuVar31 = pppppppuVar3;
          pppppppuVar32 = pppppppuVar22;
          goto LAB_0002a058;
        }
        FUN_00038594(pppppppuVar17,pppppppuVar3);
        if (extraout_r1 != 0) {
          pcVar30 = "msglen (%d) %% ivlen (%d) != 0";
          uVar16 = 0x7eb;
          goto LAB_0002a004;
        }
        iVar4 = param_1[0x19];
        if (1 < iVar23) {
          pppppppuVar17 = (undefined4 *******)((int)pppppppuVar17 - (int)pppppppuVar3);
          param_1[0x1c] = (int)pppppppuVar17;
          uVar7 = 0;
          while( true ) {
            pppppppuVar31 = (undefined4 *******)(uVar7 & 0xff);
            uVar7 = uVar7 + 1;
            if (pppppppuVar3 <= pppppppuVar31) break;
            *(undefined1 *)((int)pppppppuVar31 + iVar21 + 0x28) =
                 *(undefined1 *)(param_1[0x18] + (int)pppppppuVar31);
          }
        }
        pppppppuVar31 = local_58;
        pppppppuVar3 = (undefined4 *******)
                       mbedtls_cipher_crypt
                                 (iVar21 + 0x90,iVar21 + 0x28,pppppppuVar3,iVar4,pppppppuVar17,iVar4
                                  ,local_58);
        if (pppppppuVar3 != (undefined4 *******)0x0) {
          mbedtls_debug_print_ret
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x805,"mbedtls_cipher_crypt",
                     pppppppuVar3);
          goto LAB_0002a0c8;
        }
        if (pppppppuVar17 != local_58[0]) {
          uVar16 = 0x80b;
LAB_00029fd0:
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,"should never happen");
          pppppppuVar3 = (undefined4 *******)0xffff9400;
          goto LAB_0002a0c8;
        }
        uVar27 = param_1[0x1c];
        iVar21 = *(int *)(param_1[0xd] + 0x14);
        uVar19 = *(byte *)(param_1[0x19] + uVar27 + -1) + 1;
        uVar7 = uVar19 + iVar21;
        bVar28 = uVar27 < uVar7;
        if (bVar28) {
          uVar7 = 0;
        }
        uVar25 = uVar7;
        if (!bVar28) {
          uVar7 = 1;
          uVar25 = uVar19;
        }
        if (param_1[3] < 1) {
          uVar16 = 0x866;
          goto LAB_00029fd0;
        }
        if (uVar27 < uVar25) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar7 & 1;
        }
        uVar19 = 0;
        if (iVar21 + 0x4000U < uVar27 - uVar25) {
          uVar7 = 0;
        }
        iVar23 = 1;
        uVar8 = 0;
        pbVar12 = (byte *)(uVar7 * (uVar27 - uVar25) + param_1[0x19]);
        do {
          if (uVar25 <= uVar8) {
            iVar23 = 0;
          }
          uVar8 = uVar8 + 1;
          uVar19 = iVar23 * (uint)(uVar25 - 1 == (uint)*pbVar12) + uVar19;
          pbVar12 = pbVar12 + 1;
        } while (uVar8 != 0x100);
        if (uVar25 != uVar19) {
          uVar7 = 0;
        }
        uVar25 = uVar7 * 0x1ff & uVar25;
        iVar21 = (uVar27 - iVar21) - uVar25;
        param_1[0x1c] = iVar21;
        *(char *)param_1[0x17] = (char)((uint)iVar21 >> 8);
        *(char *)(param_1[0x17] + 1) = (char)param_1[0x1c];
        if (param_1[3] < 1) {
          uVar16 = 0x8f7;
          goto LAB_00029fd0;
        }
        iVar21 = param_1[0x1c];
        uVar27 = uVar25 + iVar21;
        uVar19 = *(uint *)(*(int *)param_1[0xd] + 0xc);
        if (uVar19 != 6) {
          if (uVar19 < 7) {
            if (uVar19 - 3 < 2) goto LAB_0002a2b8;
          }
          else if (uVar19 == 7) {
            uVar19 = (uVar27 + 0x1d >> 7) - (iVar21 + 0x1dU >> 7);
            goto LAB_0002a2c8;
          }
          uVar16 = 0x8d4;
          goto LAB_00029fd0;
        }
LAB_0002a2b8:
        uVar19 = (uVar27 + 0x15 >> 6) - (iVar21 + 0x15U >> 6);
LAB_0002a2c8:
        mbedtls_md_hmac_update((int *)param_1[0xd] + 0x11,param_1[0x15],8);
        mbedtls_md_hmac_update(param_1[0xd] + 0x44,param_1[0x16],3);
        mbedtls_md_hmac_update(param_1[0xd] + 0x44,param_1[0x17],2);
        mbedtls_md_hmac_update(param_1[0xd] + 0x44,param_1[0x19],param_1[0x1c]);
        bVar6 = 0;
        pbVar18 = (byte *)(param_1[0x19] + param_1[0x1c]);
        pbVar12 = pbVar18 + uVar25;
        for (; pbVar18 != pbVar12; pbVar18 = pbVar18 + 1) {
          bVar6 = bVar6 ^ *pbVar18;
        }
        mbedtls_md_hmac_finish(param_1[0xd] + 0x44,local_58,pbVar12,bVar6);
        uVar25 = 0;
        do {
          uVar25 = uVar25 + 1;
          mbedtls_md_process(param_1[0xd] + 0x44,param_1[0x19]);
        } while (uVar25 < (uVar7 * 0xff & uVar19) + 1);
        mbedtls_md_hmac_reset(param_1[0xd] + 0x44);
        iVar21 = param_1[0x19];
        uVar19 = uVar27;
        if (uVar27 < 0x100) {
          uVar19 = 0x100;
        }
        for (iVar23 = (uVar19 - 0x100) + iVar21;
            iVar23 != uVar27 + *(int *)(param_1[0xd] + 0x14) + iVar21; iVar23 = iVar23 + 1) {
        }
        local_5e = 0;
        for (iVar23 = 0; *(int *)(param_1[0xd] + 0x14) != iVar23; iVar23 = iVar23 + 1) {
          local_5e = local_5e |
                     *(byte *)(iVar21 + param_1[0x1c] + iVar23) ^ *(byte *)((int)local_58 + iVar23);
        }
        if ((local_5e != 0) || (uVar7 == 0)) goto LAB_0002a058;
        if (param_1[0x1c] == 0) {
          if ((param_1[3] == 3) && (param_1[0x1b] != 0x17)) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x921,
                       "invalid zero-length message type: %d",param_1[0x1b]);
            pppppppuVar3 = (undefined4 *******)0xffff8e00;
            goto LAB_0002a0c8;
          }
          iVar21 = param_1[0x21];
          param_1[0x21] = iVar21 + 1;
          if (3 < iVar21 + 1) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x92e,
                       "received four consecutive empty messages, possible DoS attack");
            goto LAB_0002a058;
          }
        }
        else {
          param_1[0x21] = 0;
        }
        if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
          uVar7 = 8;
          while ((*(byte *)(*param_1 + 0x78) & 2) < uVar7) {
            uVar19 = uVar7 - 1;
            cVar15 = *(char *)(param_1[0x15] + uVar19) + '\x01';
            *(char *)(param_1[0x15] + uVar19) = cVar15;
            if (cVar15 != '\0') break;
            uVar7 = uVar19 & 0xff;
          }
          uVar19 = 0;
          if ((*(byte *)(*param_1 + 0x78) & 2) != 0) {
            uVar19 = 2;
          }
          if (uVar7 == uVar19) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x946,
                       "incoming message counter would wrap");
            pppppppuVar3 = (undefined4 *******)0xffff9480;
            goto LAB_0002a0c8;
          }
        }
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x94b,"<= decrypt buf");
        pppppppuVar31 = (undefined4 *******)param_1[0x1c];
        pppppppuVar17 = (undefined4 *******)param_1[0x19];
        mbedtls_debug_print_buf
                  (param_1,4,"external/mbedtls/library/ssl_tls.c",0x10a4,
                   "input payload after decrypt",pppppppuVar17,pppppppuVar31);
        if ((uint)param_1[0x1c] < 0x4001) goto LAB_0002990a;
        pppppppuVar3 = (undefined4 *******)0xffff8e00;
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x10a9,"bad message length");
      }
      if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
        if (((uint)pppppppuVar3 & 0xffffff7f) != 0xffff8e00) break;
        if ((param_1[1] != 0xb) && (param_1[1] != 0xd)) {
          param_1[0x1f] = 0;
          param_1[0x1d] = 0;
          pcVar30 = "discarding invalid record (mac)";
          uVar16 = 0x13dd;
          goto LAB_00029ce8;
        }
        if (pppppppuVar3 == (undefined4 *******)0xffff8e80) goto LAB_0002a10c;
      }
      else {
        if (pppppppuVar3 != (undefined4 *******)0xffff8e80) break;
LAB_0002a10c:
        pppppppuVar3 = (undefined4 *******)0xffff8e80;
        mbedtls_ssl_send_alert_message(param_1,2,0x14);
      }
      goto LAB_00029baa;
    }
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0xfe1,"unknown record type",
               pppppppuVar17,pppppppuVar31,pppppppuVar32,iVar21);
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) {
      mbedtls_ssl_send_alert_message(param_1,2,10);
    }
LAB_00029c72:
    pppppppuVar3 = (undefined4 *******)0xffff8e00;
LAB_00029c74:
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e)) break;
    if (pppppppuVar3 == (undefined4 *******)0xffff9880) goto LAB_00029baa;
    if (pppppppuVar3 == (undefined4 *******)0xffff9b80) {
      iVar23 = param_1[0xc];
      if (iVar23 != 0) {
        if (param_1[0x1b] == 0x16) {
          if (*(int *)(iVar23 + 0x90) == 0) {
            pppppppuVar3 = *(undefined4 ********)(iVar23 + 0x58);
            pppppppuVar22 = (undefined4 *******)(param_1[0x1c] + 0xd);
            if ((undefined4 *******)(0x8000U - (int)pppppppuVar3) < pppppppuVar22) {
              pppppppuVar31 = (undefined4 *******)0x8000;
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",0x133a,
                         "Buffering of future epoch record of size %u would exceed the compile-time limit %u (already %u bytes buffered) -- ignore\n"
                         ,pppppppuVar22,0x8000,pppppppuVar3,iVar21);
              pppppppuVar17 = pppppppuVar22;
              pppppppuVar32 = pppppppuVar3;
            }
            else {
              mbedtls_debug_print_msg
                        (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1341,
                         "Buffer record from epoch %u",*(ushort *)(param_1 + 0x1e) + 1,pppppppuVar31
                         ,pppppppuVar32,iVar21);
              pppppppuVar31 = (undefined4 *******)(param_1[0x1c] + 0xd);
              pppppppuVar17 = (undefined4 *******)param_1[0x16];
              mbedtls_debug_print_buf
                        (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1343,"Buffered record",
                         pppppppuVar17,pppppppuVar31);
              uVar1 = *(ushort *)(param_1 + 0x1e);
              *(undefined4 ********)(iVar23 + 0x94) = pppppppuVar22;
              *(uint *)(iVar23 + 0x98) = uVar1 + 1;
              pvVar24 = mbedtls_calloc(1,(size_t)pppppppuVar22);
              *(void **)(iVar23 + 0x90) = pvVar24;
              if (pvVar24 != (void *)0x0) {
                memcpy(pvVar24,(void *)param_1[0x16],(size_t)pppppppuVar22);
                *(int *)(iVar23 + 0x58) = (int)pppppppuVar22 + *(int *)(iVar23 + 0x58);
              }
            }
          }
        }
      }
LAB_00029cce:
      iVar21 = FUN_000264ec(*param_1);
      param_1[0x1f] = param_1[0x1c] + iVar21;
      pcVar30 = "discarding unexpected record (header)";
      uVar16 = 5000;
    }
    else {
      if (pppppppuVar3 == (undefined4 *******)0xffff9900) goto LAB_00029cce;
      param_1[0x1f] = 0;
      param_1[0x1d] = 0;
      pcVar30 = "discarding invalid record (header)";
      uVar16 = 0x1391;
    }
LAB_00029ce8:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,pppppppuVar17,
               pppppppuVar31,pppppppuVar32);
  } while( true );
  if (pppppppuVar3 != (undefined4 *******)0xffff9a80) {
LAB_00029baa:
    pcVar30 = "ssl_get_next_record";
    uVar16 = 0x10f9;
LAB_00029bba:
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar16,pcVar30,pppppppuVar3);
    return pppppppuVar3;
  }
  goto LAB_000297f0;
LAB_0002a7f0:
  if ((uVar25 & 7) <= uVar19) goto code_r0x0002a7f6;
  if (-1 < ((int)(uint)(byte)pcVar30[uVar25 >> 3] >> (7 - uVar19 & 0xff)) << 0x1f)
  goto LAB_0002a95c;
  uVar19 = uVar19 + 1;
  goto LAB_0002a7f0;
code_r0x0002a7f6:
  cVar15 = '\0';
LAB_0002a7f8:
  iVar23 = uVar27 * 0xc + iVar21;
  *(byte *)(iVar23 + 0x60) = *(byte *)(iVar23 + 0x60) & 0xfb | (cVar15 + 1U & 1) << 2;
LAB_0002a80c:
  if ((int)((uint)*(byte *)(uVar27 * 0xc + iVar21 + 0x60) << 0x1d) < 0) {
    pcVar30 = "";
  }
  else {
    pcVar30 = "not yet ";
  }
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1269,"message %scomplete",pcVar30,
             uVar7);
LAB_0002994c:
  pppppppuVar3 = (undefined4 *******)0x0;
LAB_0002a8a2:
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1277,"<= ssl_buffer_message");
  if (pppppppuVar3 != (undefined4 *******)0x0) {
    return pppppppuVar3;
  }
  goto LAB_000297f0;
}
