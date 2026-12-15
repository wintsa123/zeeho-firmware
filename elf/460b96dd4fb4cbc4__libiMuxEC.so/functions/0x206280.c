// 功能：功能未能确认；可见对 ERR_put_error、sk_new_null 的调用。
// rea decompile_all
// name: ssl3_get_client_certificate
// address: 0x206280
// body: available
// range: 0x206280-0x2067bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_client_certificate(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  _STACK *st;
  X509 *a;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int line;
  ulong len;
  long lVar9;
  ulong uVar10;
  int local_c;
  byte *local_8;
  
  uVar4 = (**(code **)(*(long *)(param_1 + 2) + 0x60))
                    (param_1,0x2180,0x2181,0xffffffff,*(undefined8 *)(param_1 + 0x6e),&local_c);
  if (local_c == 0) {
    return uVar4 & 0xffffffff;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar6 + 0x3a0) == 0x10) {
    if ((param_1[0x50] & 3U) == 3) {
      ERR_put_error(0x14,0x89,199,"s3_srvr.c",0xcc0);
      uVar8 = 0x28;
      goto LAB_002062f0;
    }
    if ((*param_1 < 0x301) || (*(int *)(lVar6 + 0x418) == 0)) {
      *(undefined4 *)(lVar6 + 0x3c4) = 1;
      return 1;
    }
    line = 0xcc9;
    iVar2 = 0xe9;
  }
  else {
    if (*(int *)(lVar6 + 0x3a0) == 0xb) {
      local_8 = *(byte **)(param_1 + 0x16);
      st = sk_new_null();
      if (st == (_STACK *)0x0) {
        ERR_put_error(0x14,0x89,0x41,"s3_srvr.c",0xcd9);
        param_1[0x12] = 0x3005;
        return 0xffffffff;
      }
      pbVar1 = local_8 + 3;
      uVar10 = (ulong)local_8[1] << 8 | (ulong)*local_8 << 0x10 | (ulong)local_8[2];
      if (uVar10 + 3 == uVar4) {
        if (uVar10 == 0) {
LAB_002064cc:
          local_8 = pbVar1;
          iVar2 = sk_num(st);
          if (iVar2 < 1) {
            if (*param_1 == 0x300) {
              ERR_put_error(0x14,0x89,0xb0,"s3_srvr.c",0xd0b);
              uVar3 = 0x28;
            }
            else if ((param_1[0x50] & 3U) == 3) {
              ERR_put_error(0x14,0x89,199,"s3_srvr.c",0xd12);
              uVar3 = 0x28;
            }
            else {
              if ((*(long *)(*(long *)(param_1 + 0x20) + 0x1b8) == 0) ||
                 (iVar2 = ssl3_digest_cached_records(param_1), iVar2 != 0)) goto LAB_00206690;
              uVar3 = 0x50;
            }
          }
          else {
            iVar2 = ssl_verify_cert_chain(param_1,st);
            if (0 < iVar2) {
LAB_00206690:
              lVar6 = *(long *)(param_1 + 0x4c);
              if (*(X509 **)(lVar6 + 0xb0) != (X509 *)0x0) {
                X509_free(*(X509 **)(lVar6 + 0xb0));
                lVar6 = *(long *)(param_1 + 0x4c);
              }
              pvVar5 = sk_shift(st);
              lVar9 = *(long *)(param_1 + 0x4c);
              puVar7 = *(undefined8 **)(lVar9 + 0xa8);
              *(void **)(lVar6 + 0xb0) = pvVar5;
              *(undefined8 *)(lVar9 + 0xb8) = *(undefined8 *)(param_1 + 0x60);
              if (puVar7 != (undefined8 *)0x0) {
LAB_002066c4:
                if ((_STACK *)*puVar7 != (_STACK *)0x0) {
                  sk_pop_free((_STACK *)*puVar7,X509_free);
                  puVar7 = *(undefined8 **)(*(long *)(param_1 + 0x4c) + 0xa8);
                }
                *puVar7 = st;
                return 1;
              }
              uVar8 = ssl_sess_cert_new();
              lVar6 = *(long *)(param_1 + 0x4c);
              *(undefined8 *)(lVar9 + 0xa8) = uVar8;
              puVar7 = *(undefined8 **)(lVar6 + 0xa8);
              if (puVar7 != (undefined8 *)0x0) goto LAB_002066c4;
              ERR_put_error(0x14,0x89,0x41,"s3_srvr.c",0xd31);
              param_1[0x12] = 0x3005;
              goto LAB_0020649c;
            }
            uVar3 = ssl_verify_alarm_type(*(undefined8 *)(param_1 + 0x60));
            ERR_put_error(0x14,0x89,0x86,"s3_srvr.c",0xd20);
          }
        }
        else {
          if (2 < uVar10) {
            pbVar1 = local_8 + 6;
            len = (ulong)local_8[4] << 8 | (ulong)local_8[3] << 0x10 | (ulong)local_8[5];
            uVar4 = len + 3;
            local_8 = pbVar1;
            if (uVar4 <= uVar10) {
              do {
                pbVar1 = local_8;
                a = d2i_X509((X509 **)0x0,&local_8,len);
                if (a == (X509 *)0x0) {
                  ERR_put_error(0x14,0x89,0xd,"s3_srvr.c",0xcf5);
                  param_1[0x12] = 0x3005;
                  goto LAB_0020649c;
                }
                if (local_8 != pbVar1 + len) {
                  ERR_put_error(0x14,0x89,0x87,"s3_srvr.c",0xcfb);
                  ssl3_send_alert(param_1,2,0x32);
LAB_00206654:
                  param_1[0x12] = 0x3005;
                  X509_free(a);
                  goto LAB_0020649c;
                }
                iVar2 = sk_push(st,a);
                if (iVar2 == 0) {
                  ERR_put_error(0x14,0x89,0x41,"s3_srvr.c",0xcff);
                  goto LAB_00206654;
                }
                pbVar1 = local_8;
                if (uVar10 <= uVar4) goto LAB_002064cc;
                if (uVar10 < uVar4 + 3) goto LAB_002065c4;
                pbVar1 = local_8 + 3;
                len = (ulong)local_8[1] << 8 | (ulong)*local_8 << 0x10 | (ulong)local_8[2];
                uVar4 = uVar4 + len + 3;
                local_8 = pbVar1;
              } while (uVar4 <= uVar10);
            }
            ERR_put_error(0x14,0x89,0x87,"s3_srvr.c",0xcee);
            ssl3_send_alert(param_1,2,0x32);
            param_1[0x12] = 0x3005;
            goto LAB_0020649c;
          }
LAB_002065c4:
          local_8 = pbVar1;
          ERR_put_error(0x14,0x89,0x87,"s3_srvr.c",0xce7);
          uVar3 = 0x32;
        }
      }
      else {
        local_8 = pbVar1;
        ERR_put_error(0x14,0x89,0x9f,"s3_srvr.c",0xce0);
        uVar3 = 0x32;
      }
      ssl3_send_alert(param_1,2,uVar3);
      param_1[0x12] = 0x3005;
LAB_0020649c:
      sk_pop_free(st,X509_free);
      return 0xffffffff;
    }
    line = 0xcd3;
    iVar2 = 0x106;
  }
  ERR_put_error(0x14,0x89,iVar2,"s3_srvr.c",line);
  uVar8 = 10;
LAB_002062f0:
  ssl3_send_alert(param_1,2,uVar8);
  param_1[0x12] = 0x3005;
  return 0xffffffff;
}

