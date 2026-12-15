// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0017a9b4
// address: 0x17a9b4
// body: available
// range: 0x17a9b4-0x17af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17acb4 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017a9b4(int *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  uint local_54;
  long local_50 [2];
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  ulong local_28;
  long local_20;
  uint local_18;
  int *local_10;
  long lStack_8;
  
  local_54 = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  if (param_2 != 0) {
    local_38 = (undefined8 *)0x0;
    goto LAB_0017af00;
  }
  if ((((char)param_1[0x1a4] == '\0') && (((uint)param_1[0x1da] >> 0xf & 1) != 0)) ||
     ((*param_1 == 1 && ((char)param_1[0x6c] != '\0')))) {
LAB_0017a9f4:
    uVar8 = 0;
  }
  else {
    lVar6 = FUN_0014d620(param_1,1);
    if (lVar6 == 0) {
      uVar8 = 0xffffffe0;
      if (_gnutls_log_level < 3) {
        return 0xffffffe0;
      }
      uVar7 = 0xd8;
    }
    else {
      if ((*param_1 == 2) && (((uint)param_1[0x1da] >> 2 & 1) == 0)) goto LAB_0017a9f4;
      uVar4 = FUN_001d9b98(param_1,local_50,&local_54,local_50 + 1);
      uVar8 = (ulong)uVar4;
      if ((int)uVar4 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar8;
        }
        uVar7 = 0xe4;
      }
      else {
        lVar2 = 0xc;
        if (param_1[0x1a5] != 1) {
          lVar2 = 4;
        }
        uVar1 = lVar2 + 0x50;
        _gnutls_buffer_init(auStack_40);
        uVar4 = FUN_0015cf9c(auStack_40,uVar1);
        uVar8 = (ulong)uVar4;
        if (-1 < (int)uVar4) {
          *(int *)(local_38 + 6) = (int)lVar2;
          local_28 = uVar1;
          if (*param_1 == 2) {
            uVar4 = FUN_0015e31c(auStack_40,8,*(undefined8 *)(param_1 + 0x1ce),param_1[0x1d0]);
            uVar8 = (ulong)uVar4;
            if ((int)uVar4 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017abd0;
              uVar7 = 0xef;
            }
            else {
LAB_0017ac10:
              uVar1 = local_28;
              uVar4 = FUN_0015ddac(auStack_40,0x18,0);
              uVar8 = (ulong)uVar4;
              if (-1 < (int)uVar4) {
                for (uVar4 = 0; uVar4 < local_54; uVar4 = uVar4 + 1) {
                  lVar2 = local_50[0] + (ulong)uVar4 * 0x20;
                  uVar5 = FUN_0015e31c(auStack_40,0x18,*(undefined8 *)(lVar2 + 8),
                                       *(undefined4 *)(lVar2 + 0x10));
                  uVar3 = local_28;
                  uVar8 = (ulong)uVar5;
                  if ((int)uVar5 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_0017abd0;
                    uVar7 = 0x108;
                    goto LAB_0017abac;
                  }
                  if ((((short)param_1[0x198] != 0) || (*(long *)(param_1 + 0x19a) != 0)) &&
                     (((uint)param_1[0x32e] >> 1 & 1) != 0)) {
                    uVar5 = FUN_0015ddac(auStack_40,0x10,0);
                    uVar8 = (ulong)uVar5;
                    if ((int)uVar5 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,"_gnutls_extv_append_init"
                                    ,0x2e);
                      }
                    }
                    else {
                      iVar9 = (int)uVar3;
                      if (-1 < iVar9) {
                        local_20 = local_50[0] + (ulong)uVar4 * 0x20;
                        local_18 = uVar4;
                        local_10 = param_1;
                        lStack_8 = lVar6;
                        uVar5 = FUN_0017420c(auStack_40,5,&local_20,FUN_00179ddc);
                        uVar8 = (ulong)uVar5;
                        if ((int)uVar5 < 0) {
                          if (_gnutls_log_level < 3) goto LAB_0017abd0;
                          uVar7 = 0x11f;
                          goto LAB_0017abac;
                        }
                        uVar5 = ((int)local_28 + -2) - iVar9;
                        if (uVar5 < 0x10000) {
                          if (uVar5 != 0) {
                            *(ushort *)((long)local_38 + (long)iVar9) =
                                 (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff00ff) << 8);
                          }
                          goto LAB_0017ae80;
                        }
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0020d7ff,
                                      "_gnutls_extv_append_final",0x3c);
                        }
                        uVar8 = 0xffffff2e;
                        if (_gnutls_log_level < 3) goto LAB_0017abd0;
                        uVar7 = 0x125;
                        goto LAB_0017abac;
                      }
                      uVar8 = uVar3 & 0xffffffff;
                    }
                    if (_gnutls_log_level < 3) goto LAB_0017abd0;
                    uVar7 = 0x113;
                    goto LAB_0017abac;
                  }
                  uVar5 = FUN_0015ddac(auStack_40,0x10,0);
                  uVar8 = (ulong)uVar5;
                  if ((int)uVar5 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_0017abd0;
                    uVar7 = 0x12d;
                    goto LAB_0017abac;
                  }
LAB_0017ae80:
                }
                uVar8 = uVar1 & 0xffffffff;
                uVar5 = ((int)local_28 + -3) - (int)uVar1;
                uVar4 = uVar5 & 0xff00ff;
                *(char *)((long)local_38 + uVar8) = (char)(uVar4 >> 0x10);
                *(char *)((long)local_38 + uVar8 + 1) = (char)(uVar5 >> 8);
                *(char *)((long)local_38 + uVar8 + 2) = (char)uVar4;
                uVar4 = *(uint *)(local_38 + 6);
                if (local_28 < (ulong)uVar4 + 0x50) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("buf->length >= sizeof(mbuffer_st)+header_size","./mbuffers.h",0x98,
                                "_gnutls_buffer_to_mbuffer");
                }
                *local_38 = 0;
                local_38[1] = 0;
                local_38[2] = 0;
                local_38[3] = 0;
                local_38[4] = 0;
                local_38[5] = 0;
                local_38[5] = local_28 - 0x50;
                local_38[3] = local_38 + 10;
                local_38[6] = 0;
                local_38[7] = 0;
                *(int *)(local_38 + 4) = (int)local_28 + -0x50 + (int)local_38[2];
                *(uint *)(local_38 + 6) = uVar4;
                local_38[8] = 0;
                local_38[9] = 0;
                _gnutls_buffer_init(auStack_40);
LAB_0017af00:
                uVar8 = FUN_0013d558(param_1,local_38,0xb);
                return uVar8 & 0xffffffff;
              }
              if (_gnutls_log_level < 3) goto LAB_0017abd0;
              uVar7 = 0xff;
            }
          }
          else {
            uVar4 = FUN_0015ddac(auStack_40,8,0);
            uVar8 = (ulong)uVar4;
            if (-1 < (int)uVar4) goto LAB_0017ac10;
            if (_gnutls_log_level < 3) goto LAB_0017abd0;
            uVar7 = 0xf6;
          }
LAB_0017abac:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","_gnutls13_send_certificate",
                      uVar7);
LAB_0017abd0:
          FUN_0015ce04(auStack_40);
          return uVar8;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./mbuffers.h","_gnutls_buffer_init_mbuffer",0x80);
        }
        if (_gnutls_log_level < 3) {
          return uVar8;
        }
        uVar7 = 0xe8;
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","_gnutls13_send_certificate",uVar7);
  }
  return uVar8;
}

