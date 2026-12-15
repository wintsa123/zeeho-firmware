// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pcert_deinit 的调用。
// rea decompile_all
// name: FUN_001db4f8
// address: 0x1db4f8
// body: available
// range: 0x1db4f8-0x1db7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001db4f8(long param_1,ushort *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ushort *local_30;
  uint local_28;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x1940) == 1) {
    lVar10 = *(long *)(param_1 + 0x1938);
    lVar9 = *(long *)(param_1 + 0xf8);
    if (((lVar10 != 0) && (*(int *)(lVar10 + 0x50) != 0)) && (lVar9 != 0)) {
      lVar7 = FUN_0014d620();
      if (lVar7 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x3c);
        uVar2 = *(uint *)(param_1 + 0x858);
        if (*(char *)(lVar9 + 0x1b) == '\0') {
          iVar5 = 0;
        }
        else {
          if (param_3 < 1) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar8 = 0x6e8;
            goto LAB_001db60c;
          }
          if (param_3 == 1) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar8 = 0x6ea;
            goto LAB_001db60c;
          }
          uVar4 = *param_2;
          uVar3 = *(undefined1 *)((long)param_2 + 1);
          iVar5 = FUN_001e653c((char)uVar4,uVar3,lVar9);
          if (iVar5 == 0) {
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"unknown signature %d.%d\n",(char)uVar4,uVar3);
            }
            iVar6 = -0x6a;
            if (_gnutls_log_level < 3) {
              return -0x6a;
            }
            uVar8 = 0x6f1;
            goto LAB_001db564;
          }
          param_2 = param_2 + 1;
          param_3 = param_3 + -2;
        }
        if ((long)(param_3 - 2U) < 0) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar8 = 0x6f5;
        }
        else {
          local_28 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
          if (param_3 - 2U == (ulong)(ushort)local_28) {
            local_30 = param_2 + 1;
            iVar6 = FUN_00167738(auStack_20,*(undefined4 *)(param_1 + 0xd0),lVar10);
            if (iVar6 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar6;
              }
              uVar8 = 0x702;
            }
            else {
              iVar6 = FUN_0015a5b4(param_1,uVar1 | uVar2,auStack_20,param_4,&local_30,iVar5);
              gnutls_pcert_deinit(auStack_20);
              if (-1 < iVar6) {
                return 0;
              }
              if (_gnutls_log_level < 3) {
                return iVar6;
              }
              uVar8 = 0x70c;
            }
            goto LAB_001db564;
          }
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar8 = 0x6f9;
        }
LAB_001db60c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_dhe_signature",uVar8);
        return -9;
      }
      iVar6 = -0x20;
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar8 = 0x6de;
      goto LAB_001db564;
    }
  }
  iVar6 = -0x3b;
  if (_gnutls_log_level < 3) {
    return -0x3b;
  }
  uVar8 = 0x6d6;
LAB_001db564:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_dhe_signature",uVar8);
  return iVar6;
}

