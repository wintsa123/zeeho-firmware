// 功能：功能未能确认；可见对 ssl3_setup_buffers、ssl23_read_bytes 的调用。
// rea decompile_all
// name: ssl23_get_client_hello
// address: 0x215660
// body: available
// range: 0x215660-0x215daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2156ec to 0x197670 SSL_accept (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl23_get_client_hello(SSL *param_1)

{
  char *pcVar1;
  uchar *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  uchar *puVar7;
  uchar *puVar8;
  SSL_METHOD *pSVar9;
  ssl3_state_st *psVar10;
  uchar *puVar11;
  byte bVar12;
  uchar *puVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  undefined7 local_10;
  undefined4 uStack_9;
  
  uVar17 = 0;
  uVar18 = 0;
  if (param_1->state == 0x2210) {
    iVar5 = ssl3_setup_buffers();
    if (iVar5 == 0) {
      return -1;
    }
    iVar5 = ssl23_read_bytes(param_1,0xb);
    if (iVar5 != 0xb) {
      return iVar5;
    }
    puVar11 = param_1->packet;
    local_10 = (undefined7)*(undefined8 *)puVar11;
    uStack_9 = *(undefined4 *)(puVar11 + 7);
    uVar18 = 0xb;
    if ((char)*puVar11 < '\0') {
      if (puVar11[2] != '\x01') goto LAB_00215a34;
      if (puVar11[3] == '\0') {
        if (puVar11[4] == '\x02') {
          uVar17 = ((uint)((ulong)*(undefined8 *)&param_1->references >> 0x18) ^ 1) & 1;
          goto LAB_00215688;
        }
      }
      else if (puVar11[3] == '\x03') {
        bVar12 = puVar11[4];
        uVar17 = (uint)*(undefined8 *)&param_1->references;
        if (bVar12 == 0) {
LAB_00215c98:
          if ((uVar17 >> 0x19 & 1) != 0) {
            uVar17 = ((uint)((ulong)*(undefined8 *)&param_1->references >> 0x18) ^ 1) & 1;
            goto LAB_00215688;
          }
          uVar17 = 0;
          param_1->version = 0x300;
          param_1->state = 0x2211;
        }
        else if (bVar12 < 3) {
          if (bVar12 == 2) goto LAB_00215d18;
LAB_00215d34:
          if ((uVar17 >> 0x1a & 1) != 0) goto LAB_00215c98;
          uVar17 = 0;
          param_1->version = 0x301;
          param_1->state = 0x2211;
        }
        else if ((uVar17 >> 0x1b & 1) == 0) {
          uVar17 = 0;
          param_1->version = 0x303;
          param_1->state = 0x2211;
        }
        else {
LAB_00215d18:
          if ((uVar17 >> 0x1c & 1) != 0) goto LAB_00215d34;
          uVar17 = 0;
          param_1->version = 0x302;
          param_1->state = 0x2211;
        }
        goto LAB_00215c78;
      }
LAB_00215ab0:
      uVar17 = 0;
      goto LAB_00215688;
    }
    if (((*puVar11 == '\x16') && (puVar11[1] == '\x03')) && (puVar11[5] == '\x01')) {
      if (puVar11[3] == '\0') {
        if (4 < puVar11[4]) {
          bVar12 = puVar11[9];
          if (bVar12 < 3) goto LAB_00215a34;
          if (5 < puVar11[4]) goto LAB_00215cc0;
        }
        iVar16 = 0x15f;
        iVar5 = 0x12a;
        goto LAB_00215ac8;
      }
      bVar12 = puVar11[9];
      if (bVar12 < 3) goto LAB_00215a34;
LAB_00215cc0:
      uVar17 = (uint)*(undefined8 *)&param_1->references;
      if (bVar12 < 4) {
        bVar12 = puVar11[10];
        if (bVar12 != 0) {
          if (2 < bVar12) goto LAB_00215cec;
          if (bVar12 != 1) goto LAB_00215d78;
          goto LAB_00215d9c;
        }
        if ((uVar17 >> 0x19 & 1) == 0) goto LAB_00215d8c;
        if ((uVar17 >> 0x1a & 1) != 0) goto LAB_00215ab0;
      }
      else {
LAB_00215cec:
        if ((uVar17 >> 0x1b & 1) == 0) {
          uVar17 = 3;
          param_1->version = 0x303;
          goto LAB_00215c78;
        }
LAB_00215d78:
        if ((uVar17 >> 0x1c & 1) == 0) {
          uVar17 = 3;
          param_1->version = 0x302;
          goto LAB_00215c78;
        }
LAB_00215d9c:
        if ((uVar17 >> 0x1a & 1) != 0) {
          if ((uVar17 >> 0x19 & 1) != 0) {
            uVar17 = 0;
            goto LAB_00215688;
          }
LAB_00215d8c:
          uVar17 = 3;
          param_1->version = 0x300;
          goto LAB_00215c78;
        }
      }
      uVar17 = 3;
      param_1->version = 0x301;
LAB_00215c78:
      iVar5 = param_1->version;
      goto LAB_00215694;
    }
LAB_00215a34:
    iVar5 = strncmp("GET ",(char *)puVar11,4);
    if (((iVar5 == 0) || (iVar5 = strncmp("POST ",(char *)puVar11,5), iVar5 == 0)) ||
       ((iVar5 = strncmp("HEAD ",(char *)puVar11,5), iVar5 == 0 ||
        (iVar5 = strncmp("PUT ",(char *)puVar11,4), iVar5 == 0)))) {
      iVar16 = 0x18d;
      iVar5 = 0x9c;
    }
    else {
      iVar5 = strncmp("CONNECT",(char *)puVar11,7);
      if (iVar5 != 0) goto LAB_00215ab0;
      iVar16 = 400;
      iVar5 = 0x9b;
    }
LAB_00215ac8:
    ERR_put_error(0x14,0x76,iVar5,"s23_srvr.c",iVar16);
  }
  else {
LAB_00215688:
    iVar5 = param_1->version;
    if (0x303 < iVar5) {
      OpenSSLDie("s23_srvr.c",0x196,"s->version <= TLS_MAX_VERSION");
      iVar5 = param_1->version;
    }
LAB_00215694:
    if ((iVar5 < 0x303) && ((*(uint *)(param_1->cert + 0x6c) & 0x30000) != 0)) {
      ERR_put_error(0x14,0x76,0x17b,"s23_srvr.c",0x19a);
      return -1;
    }
    if (param_1->state == 0x2211) {
      pbVar6 = param_1->packet;
      bVar12 = pbVar6[4];
      uVar18 = (*pbVar6 & 0x7f) << 8 | (uint)pbVar6[1];
      if (uVar18 < 0x1001) {
        if (8 < uVar18) {
          iVar5 = ssl23_read_bytes(param_1,uVar18 + 2);
          if (iVar5 < 1) {
            return iVar5;
          }
          ssl3_finish_mac(param_1,param_1->packet + 2,param_1->packet_length - 2);
          if (param_1->msg_callback != (_func_3150 *)0x0) {
            (*param_1->msg_callback)
                      (0,2,0,param_1->packet + 2,(long)param_1->packet_length + 0xfffffffe,param_1,
                       param_1->msg_callback_arg);
          }
          puVar7 = param_1->packet;
          puVar11 = puVar7 + 0xb;
          uVar3 = (uint)(*(ushort *)(puVar7 + 5) >> 8) | (*(ushort *)(puVar7 + 5) & 0xff00ff) << 8;
          uVar15 = (uint)(*(ushort *)(puVar7 + 9) >> 8) | (*(ushort *)(puVar7 + 9) & 0xff00ff) << 8;
          pcVar19 = param_1->init_buf->data;
          uVar17 = uVar3 + ((uint)(*(ushort *)(puVar7 + 7) >> 8) |
                           (*(ushort *)(puVar7 + 7) & 0xff00ff) << 8);
          if (uVar15 + 0xb + uVar17 != param_1->packet_length) {
            ERR_put_error(0x14,0x76,0xd5,"s23_srvr.c",0x1e6);
            return -1;
          }
          pcVar1 = pcVar19 + 6;
          pcVar19[4] = '\x03';
          if (0x20 < uVar15) {
            uVar15 = 0x20;
          }
          pcVar19[5] = bVar12;
          *pcVar19 = '\x01';
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
          pcVar19[0xe] = '\0';
          pcVar19[0xf] = '\0';
          pcVar19[0x10] = '\0';
          pcVar19[0x11] = '\0';
          pcVar19[0x12] = '\0';
          pcVar19[0x13] = '\0';
          pcVar19[0x14] = '\0';
          pcVar19[0x15] = '\0';
          pcVar19[0x16] = '\0';
          pcVar19[0x17] = '\0';
          pcVar19[0x18] = '\0';
          pcVar19[0x19] = '\0';
          pcVar19[0x1a] = '\0';
          pcVar19[0x1b] = '\0';
          pcVar19[0x1c] = '\0';
          pcVar19[0x1d] = '\0';
          pcVar19[0x1e] = '\0';
          pcVar19[0x1f] = '\0';
          pcVar19[0x20] = '\0';
          pcVar19[0x21] = '\0';
          pcVar19[0x22] = '\0';
          pcVar19[0x23] = '\0';
          pcVar19[0x24] = '\0';
          pcVar19[0x25] = '\0';
          memcpy(pcVar1 + (0x20 - uVar15),puVar11 + uVar17,(ulong)uVar15);
          pcVar19[0x26] = '\0';
          puVar7 = (uchar *)(pcVar19 + 0x29);
          puVar13 = (uchar *)(pcVar19 + 0x2b);
          if (uVar3 == 0) {
            cVar14 = '\0';
            cVar4 = '\0';
          }
          else {
            iVar5 = 0;
            puVar8 = puVar11;
            do {
              puVar2 = puVar7 + 4;
              if (*puVar8 == '\0') {
                iVar5 = iVar5 + 2;
                *puVar7 = puVar8[1];
                puVar7[1] = puVar8[2];
                puVar7 = puVar13;
                puVar13 = puVar2;
              }
              puVar8 = puVar8 + 3;
            } while ((uint)((int)puVar8 - (int)puVar11) < uVar3);
            cVar4 = (char)((uint)iVar5 >> 8);
            cVar14 = (char)iVar5;
          }
          pcVar19[0x27] = cVar4;
          pcVar19[0x28] = cVar14;
          puVar7[0] = '\x01';
          puVar7[1] = '\0';
          uVar17 = 2;
          uVar15 = ((int)puVar13 - (int)param_1->init_buf->data) - 4;
          pcVar19[3] = (char)uVar15;
          pcVar19[1] = (char)(uVar15 >> 0x10);
          pcVar19[2] = (char)(uVar15 >> 8);
          psVar10 = param_1->s3;
          iVar5 = param_1->version;
          (psVar10->tmp).message_size = (ulong)uVar15;
          (psVar10->tmp).message_type = 1;
          (psVar10->tmp).reuse_message = 1;
          goto LAB_002158f0;
        }
        iVar16 = 0x1c4;
        iVar5 = 0xd5;
      }
      else {
        iVar16 = 0x1bf;
        iVar5 = 0xd6;
      }
    }
    else {
      if (uVar17 == 1) {
        iVar16 = 0x225;
        iVar5 = 0x102;
        goto LAB_00215ac8;
      }
      if (1 < uVar17 - 2) {
LAB_002156c8:
        if (uVar17 - 1 < 3) {
          param_1->init_num = 0;
          iVar5 = SSL_accept(param_1);
          return iVar5;
        }
        iVar16 = 0x283;
        iVar5 = 0xfc;
        goto LAB_00215ac8;
      }
LAB_002158f0:
      if (iVar5 == 0x300) {
        pSVar9 = SSLv3_server_method();
LAB_00215914:
        if (pSVar9 != (SSL_METHOD *)0x0) {
          param_1->method = pSVar9;
          iVar5 = ssl_init_wbio_buffer(param_1,1);
          if (iVar5 == 0) {
            return -1;
          }
          param_1->state = 0x2110;
          psVar10 = param_1->s3;
          if (uVar17 == 3) {
            puVar11 = (psVar10->rbuf).buf;
            param_1->rstate = 0xf0;
            param_1->packet_length = uVar18;
            if (puVar11 == (uchar *)0x0) {
              iVar5 = ssl3_setup_read_buffer(param_1);
              if (iVar5 == 0) {
                return -1;
              }
              puVar11 = (param_1->s3->rbuf).buf;
            }
            param_1->packet = puVar11;
            memcpy(puVar11,&local_10,(long)(int)uVar18);
            psVar10 = param_1->s3;
            (psVar10->rbuf).offset = 0;
            (psVar10->rbuf).left = uVar18;
          }
          else {
            param_1->packet_length = 0;
            (psVar10->rbuf).offset = 0;
            (psVar10->rbuf).left = 0;
          }
          param_1->handshake_func = (_func_3149 *)param_1->method->ssl_accept;
          goto LAB_002156c8;
        }
      }
      else {
        if (iVar5 == 0x301) {
          pSVar9 = TLSv1_server_method();
          goto LAB_00215914;
        }
        if (iVar5 == 0x302) {
          pSVar9 = TLSv1_1_server_method();
          goto LAB_00215914;
        }
        if (iVar5 == 0x303) {
          pSVar9 = TLSv1_2_server_method();
          goto LAB_00215914;
        }
      }
      iVar16 = 0x25d;
      iVar5 = 0x102;
    }
    ERR_put_error(0x14,0x76,iVar5,"s23_srvr.c",iVar16);
  }
  return -1;
}

