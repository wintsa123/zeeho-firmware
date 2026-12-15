// 功能：功能未能确认；可见对 _gnutls_log、gnutls_handshake_description_get_name 的调用。
// rea decompile_all
// name: FUN_0013a2e8
// address: 0x13a2e8
// body: available
// range: 0x13a2e8-0x13a5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0013a2e8(long param_1,int param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auStack_20 [16];
  timespec local_10;
  
  lVar7 = param_1 + 0x308;
  iVar2 = *(int *)(param_1 + 0x4b8);
  if (*(int *)(param_1 + 0x694) != 1) {
    if ((0 < iVar2) && ((ulong)*(uint *)(param_1 + 0x310) == *(ulong *)(param_1 + 0x348))) {
      if (((param_2 != -1) && (*(int *)(param_1 + 0x308) != 0x400 || param_2 != 1)) &&
         (*(int *)(param_1 + 0x308) != param_2)) {
        if (_gnutls_log_level < 3) {
          return 0xffffffed;
        }
        uVar8 = 0x48a;
LAB_0013a3d0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","get_last_packet",uVar8);
        return 0xffffffed;
      }
      goto LAB_0013a420;
    }
    uVar8 = 0xffffffc8;
    if (_gnutls_log_level < 3) {
      return 0xffffffc8;
    }
    uVar9 = 0x493;
    goto LAB_0013a470;
  }
  if (iVar2 != 0) {
    lVar10 = (long)iVar2 * 0x48 + -0x48;
    lVar1 = lVar7 + lVar10;
    if (*(uint *)(param_1 + 0x6ac) == (uint)*(ushort *)(lVar1 + 0xc)) {
      if (*(int *)(lVar7 + lVar10) != param_2) {
        if (param_4 == 0) {
          pcVar5 = (char *)gnutls_handshake_description_get_name(*(undefined4 *)(param_1 + 0x308));
          if (pcVar5 == (char *)0x0) {
            pcVar5 = "Unknown Handshake packet";
          }
          uVar3 = *(undefined4 *)(param_1 + 0x308);
          pcVar6 = (char *)gnutls_handshake_description_get_name(param_2);
          if (pcVar6 == (char *)0x0) {
            pcVar6 = "Unknown Handshake packet";
          }
          FUN_00143184(param_1,
                       "Received unexpected handshake message \'%s\' (%d). Expected \'%s\' (%d)\n",
                       pcVar5,uVar3,pcVar6,param_2);
        }
        if (_gnutls_log_level < 3) {
          return 0xffffffed;
        }
        uVar8 = 0x46c;
        goto LAB_0013a3d0;
      }
      iVar2 = *(int *)(lVar1 + 8);
      if (*(int *)(lVar1 + 0x10) == 0) {
        if ((*(int *)(lVar1 + 0x14) == iVar2 + -1) || (iVar2 == 0)) {
LAB_0013a414:
          *(uint *)(param_1 + 0x6ac) = *(uint *)(param_1 + 0x6ac) + 1;
          lVar7 = lVar1;
LAB_0013a420:
          FUN_00139e64(param_3,lVar7);
          *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + -1;
          return 0;
        }
      }
      else {
        if (iVar2 == 0) goto LAB_0013a414;
        if (*(int *)(lVar1 + 0x14) == iVar2 + -1) goto LAB_0013a50c;
      }
      if (*(long *)(param_1 + 0x4d8) != 0) {
        uVar8 = 0xfffffb1c;
        if (_gnutls_log_level < 3) {
          return 0xfffffb1c;
        }
        uVar9 = 0x47f;
        goto LAB_0013a470;
      }
    }
  }
LAB_0013a50c:
  (*DAT_00282fc8)(auStack_20);
  uVar4 = FUN_0016085c(auStack_20,param_1 + 0x710);
  if (*(uint *)(param_1 + 0x730) < uVar4) {
    if (5 < _gnutls_log_level) {
      _gnutls_log(6,"Session timeout: %u ms\n",uVar4);
    }
    uVar8 = 0xfffffec1;
  }
  else {
    if (((uint)*(undefined8 *)(param_1 + 0x820) >> 3 & 1) == 0) {
      local_10.tv_sec = 0;
      local_10.tv_nsec = 50000000;
      nanosleep(&local_10,(timespec *)0x0);
    }
    uVar8 = 0xffffffe4;
  }
  if (_gnutls_log_level < 3) {
    return uVar8;
  }
  uVar9 = 0x497;
LAB_0013a470:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","get_last_packet",uVar9);
  return uVar8;
}

