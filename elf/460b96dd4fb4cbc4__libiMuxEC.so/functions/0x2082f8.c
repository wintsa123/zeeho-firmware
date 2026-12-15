// 功能：功能未能确认；可见对 DTLSv1_2_client_method、DTLSv1_client_method 的调用。
// rea decompile_all
// name: ssl3_get_server_hello
// address: 0x2082f8
// body: available
// range: 0x2082f8-0x20898f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_server_hello(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  void *data;
  _STACK *st;
  SSL_METHOD *pSVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  code *pcVar11;
  ushort *puVar12;
  ushort *puVar13;
  long lVar14;
  ulong __n;
  int local_14;
  ushort *local_10;
  long local_8;
  
  lVar14 = *(long *)(param_1 + 0x40);
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 3 & 1) != 0) {
    param_1[0x70] = 1;
  }
  uVar4 = (**(code **)(*(long *)(param_1 + 2) + 0x60))
                    (param_1,0x1120,0x1121,0xffffffff,20000,&local_14);
  if (local_14 == 0) {
    return uVar4 & 0xffffffff;
  }
  iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 0x3a0);
  if (((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x32) + 0x70) >> 3 & 1) == 0) ||
     (param_1[0x70] = 0, iVar3 != 3)) {
    if (iVar3 != 2) {
      iVar3 = 0x3ad;
      goto LAB_00208814;
    }
    puVar12 = *(ushort **)(param_1 + 0x16);
    local_10 = puVar12;
    if (**(int **)(param_1 + 2) == 0x1ffff) {
      uVar7 = (uint)(*puVar12 >> 8) | (*puVar12 & 0xff00ff) << 8;
      if (uVar7 == 0xfefd) {
        if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1b & 1) != 0) {
          if ((*(uint *)(*(long *)(param_1 + 0x40) + 0x6c) & 0x30000) == 0) goto LAB_00208860;
          goto LAB_00208748;
        }
        pSVar5 = (SSL_METHOD *)DTLSv1_2_client_method();
        *(SSL_METHOD **)(param_1 + 2) = pSVar5;
LAB_00208708:
        uVar7 = pSVar5->version;
        *param_1 = uVar7;
        **(uint **)(param_1 + 0x4c) = uVar7;
        goto LAB_00208394;
      }
      if ((*(uint *)(*(long *)(param_1 + 0x40) + 0x6c) & 0x30000) == 0) {
        if ((uVar7 == 0xfeff) && (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1a & 1) == 0)) {
          pSVar5 = DTLSv1_client_method();
          *(SSL_METHOD **)(param_1 + 2) = pSVar5;
          goto LAB_00208708;
        }
LAB_00208860:
        iVar9 = 0x3c1;
        iVar3 = 0x10a;
      }
      else {
LAB_00208748:
        iVar9 = 0x3ba;
        iVar3 = 0x183;
      }
      ERR_put_error(0x14,0x92,iVar3,"s3_clnt.c",iVar9);
      *param_1 = uVar7;
      uVar10 = 0x46;
    }
    else {
      uVar7 = *param_1;
LAB_00208394:
      if (((uint)(byte)*local_10 == (int)uVar7 >> 8) &&
         ((uint)*(byte *)((long)local_10 + 1) == (uVar7 & 0xff))) {
        lVar8 = *(long *)(param_1 + 0x20);
        puVar13 = (ushort *)((long)local_10 + 0x23);
        uVar10 = *(undefined8 *)(local_10 + 5);
        *(undefined8 *)(lVar8 + 0xa4) = *(undefined8 *)(local_10 + 1);
        *(undefined8 *)(lVar8 + 0xac) = uVar10;
        uVar10 = *(undefined8 *)(local_10 + 0xd);
        *(undefined8 *)(lVar8 + 0xb4) = *(undefined8 *)(local_10 + 9);
        *(undefined8 *)(lVar8 + 0xbc) = uVar10;
        param_1[0x2a] = 0;
        bVar2 = (byte)local_10[0x11];
        __n = (ulong)bVar2;
        local_10 = puVar13;
        if (bVar2 < 0x21) {
          lVar8 = *(long *)(param_1 + 0x4c);
          if ((((int)*param_1 < 0x301) ||
              (pcVar11 = *(code **)(param_1 + 0x98), pcVar11 == (code *)0x0)) ||
             (*(long *)(lVar8 + 0x140) == 0)) {
            uVar7 = *(uint *)(lVar8 + 0x44);
          }
          else {
            uVar10 = *(undefined8 *)(param_1 + 0x9a);
            *(undefined4 *)(lVar8 + 0x10) = 0x30;
            local_8 = 0;
            iVar3 = (*pcVar11)(param_1,lVar8 + 0x14,(undefined4 *)(lVar8 + 0x10),0,&local_8,uVar10);
            if (iVar3 == 0) {
              ERR_put_error(0x14,0x92,0x44,"s3_clnt.c",0x3f8);
              uVar10 = 0x50;
              goto LAB_00208770;
            }
            lVar6 = local_8;
            if (local_8 == 0) {
              lVar6 = ssl_get_cipher_by_char(param_1,(byte *)((long)local_10 + (ulong)bVar2));
            }
            lVar8 = *(long *)(param_1 + 0x4c);
            *(long *)(lVar8 + 0xe0) = lVar6;
            uVar7 = *(uint *)(lVar8 + 0x44);
            puVar13 = local_10;
          }
          local_10 = puVar13;
          if ((bVar2 != 0) && (bVar2 == uVar7)) {
            iVar3 = memcmp(puVar13,(void *)(lVar8 + 0x48),__n);
            if (iVar3 != 0) goto LAB_002086a4;
            if ((param_1[0x42] == *(uint *)(lVar8 + 0x68)) &&
               (iVar3 = memcmp((void *)(lVar8 + 0x6c),param_1 + 0x43,(ulong)param_1[0x42]),
               iVar3 == 0)) {
              param_1[0x2a] = 1;
              goto LAB_002084fc;
            }
            iVar9 = 0x406;
            iVar3 = 0x110;
            goto LAB_00208684;
          }
          if (uVar7 != 0) {
LAB_002086a4:
            iVar3 = ssl_get_new_session(param_1,0);
            if (iVar3 != 0) {
              lVar8 = *(long *)(param_1 + 0x4c);
              goto LAB_002084e0;
            }
LAB_00208888:
            uVar10 = 0x50;
            goto LAB_00208770;
          }
LAB_002084e0:
          puVar13 = local_10;
          *(uint *)(lVar8 + 0x44) = (uint)bVar2;
          memcpy((void *)(lVar8 + 0x48),local_10,__n);
LAB_002084fc:
          local_10 = (ushort *)((long)puVar13 + __n);
          data = (void *)ssl_get_cipher_by_char(param_1);
          if (data == (void *)0x0) {
            iVar9 = 0x41f;
            iVar3 = 0xf8;
            goto LAB_00208684;
          }
          lVar8 = *(long *)(param_1 + 2);
          if ((*(uint *)(*(long *)(lVar8 + 200) + 0x70) >> 4 & 1) == 0) {
            uVar10 = *(undefined8 *)((long)data + 0x38);
            *(undefined8 *)(lVar14 + 0x30) = 4;
            if (((uint)uVar10 >> 2 & 1) == 0) goto LAB_00208528;
LAB_00208674:
            iVar9 = 0x42e;
            iVar3 = 0x105;
          }
          else {
            *(undefined8 *)(lVar14 + 0x30) = 0;
LAB_00208528:
            if (((*(ulong *)((long)data + 0x18) & *(ulong *)(lVar14 + 0x10)) != 0) ||
               ((*(ulong *)((long)data + 0x20) & *(ulong *)(lVar14 + 0x18)) != 0))
            goto LAB_00208674;
            iVar3 = (**(code **)(lVar8 + 0x98))(0,0);
            local_10 = (ushort *)((long)local_10 + (long)iVar3);
            st = (_STACK *)ssl_get_ciphers_by_id(param_1);
            iVar3 = sk_find(st,data);
            if (iVar3 < 0) {
              iVar9 = 0x438;
              iVar3 = 0x105;
            }
            else {
              lVar14 = *(long *)(param_1 + 0x4c);
              if (*(long *)(lVar14 + 0xe0) != 0) {
                *(undefined8 *)(lVar14 + 0xe8) = *(undefined8 *)(*(long *)(lVar14 + 0xe0) + 0x10);
              }
              uVar7 = param_1[0x2a];
              if ((uVar7 == 0) || (*(long *)(lVar14 + 0xe8) == *(long *)((long)data + 0x10))) {
                uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70);
                *(void **)(*(long *)(param_1 + 0x20) + 0x3a8) = data;
                if ((uVar1 >> 1 & 1) == 0) {
                  iVar3 = ssl3_digest_cached_records(param_1);
                  if (iVar3 == 0) goto LAB_00208888;
                  uVar7 = param_1[0x2a];
                }
                puVar13 = (ushort *)((long)local_10 + 1);
                if ((uVar7 == 0) ||
                   (*(uint *)(*(long *)(param_1 + 0x4c) + 0xd8) == (uint)(byte)*local_10)) {
                  if ((byte)*local_10 == 0) {
                    lVar14 = 0;
                    local_10 = puVar13;
LAB_00208600:
                    *(long *)(*(long *)(param_1 + 0x20) + 0x410) = lVar14;
                    iVar3 = ssl_parse_serverhello_tlsext
                                      (param_1,&local_10,puVar12,uVar4 & 0xffffffff);
                    if (iVar3 == 0) {
                      ERR_put_error(0x14,0x92,0xe3,"s3_clnt.c",0x485);
                      goto LAB_0020877c;
                    }
                    if (local_10 == (ushort *)((long)puVar12 + uVar4)) {
                      return 1;
                    }
                    ERR_put_error(0x14,0x92,0x73,"s3_clnt.c",0x48d);
                    uVar10 = 0x32;
                    goto LAB_00208770;
                  }
                  if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x11 & 1) == 0) {
                    local_10 = puVar13;
                    lVar14 = ssl3_comp_find(*(undefined8 *)(*(long *)(param_1 + 0x5c) + 0x100));
                    if (lVar14 != 0) goto LAB_00208600;
                    iVar9 = 0x47b;
                    iVar3 = 0x101;
                  }
                  else {
                    iVar9 = 0x473;
                    iVar3 = 0x157;
                    local_10 = puVar13;
                  }
                }
                else {
                  iVar9 = 0x46c;
                  iVar3 = 0x158;
                  local_10 = puVar13;
                }
              }
              else {
                iVar9 = 1099;
                iVar3 = 0xc5;
              }
            }
          }
LAB_00208684:
          ERR_put_error(0x14,0x92,iVar3,"s3_clnt.c",iVar9);
          uVar10 = 0x2f;
        }
        else {
          ERR_put_error(0x14,0x92,300,"s3_clnt.c",0x3dd);
          uVar10 = 0x2f;
        }
      }
      else {
        ERR_put_error(0x14,0x92,0x10a,"s3_clnt.c",0x3ca);
        uVar10 = 0x46;
        *param_1 = *param_1 & 0xff00 | (uint)*(byte *)((long)local_10 + 1);
      }
    }
  }
  else {
    if (**(int **)(param_1 + 0x22) == 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x3c4) = 1;
      return 1;
    }
    iVar3 = 0x3a5;
LAB_00208814:
    ERR_put_error(0x14,0x92,0x72,"s3_clnt.c",iVar3);
    uVar10 = 10;
  }
LAB_00208770:
  ssl3_send_alert(param_1,2,uVar10);
LAB_0020877c:
  param_1[0x12] = 0x3005;
  return 0xffffffff;
}

