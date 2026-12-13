// 功能：功能未能确认；可见对 gnutls_memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014579c
// address: 0x14579c
// body: available
// range: 0x14579c-0x145a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014579c(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5
                 ,long param_6,ulong param_7,ulong param_8)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined1 auStack_40 [64];
  
  bVar7 = 0;
  bVar1 = false;
  bVar4 = *(byte *)(param_6 + param_7 + -1);
  uVar12 = 2;
  while( true ) {
    uVar3 = param_7;
    if (0x100 < param_7) {
      uVar3 = 0x100;
    }
    if (uVar3 < uVar12) break;
    uVar11 = (uint)uVar12;
    bVar7 = bVar7 | (uint)*(byte *)(param_6 + (param_7 - uVar12)) != (uint)bVar4;
    uVar12 = (ulong)(uVar11 + 1);
    bVar1 = (bool)(bVar1 | uVar11 <= bVar4 + 1 & bVar7);
  }
  iVar15 = (int)param_7;
  if (bVar1) {
    uVar11 = 0;
    bVar1 = true;
  }
  else {
    uVar11 = (uint)bVar4;
    uVar9 = uVar11 + 1;
    if ((long)iVar15 - param_8 < (ulong)uVar9) {
      uVar11 = 0;
    }
    bVar1 = (long)iVar15 - param_8 < (ulong)uVar9;
  }
  lVar2 = param_2 + 0xb8;
  uVar11 = (iVar15 - uVar11) + ~(uint)param_8;
  iVar8 = FUN_001357bc(param_5,param_4,uVar11,*(undefined8 *)(param_1 + 0xf8),param_3);
  uVar9 = FUN_0014890c(lVar2,param_3,iVar8);
  if ((int)uVar9 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar9;
    }
    uVar14 = 0x89;
  }
  else {
    uVar9 = FUN_0014890c(lVar2,param_6,uVar11);
    if ((int)uVar9 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar9;
      }
      uVar14 = 0x90;
    }
    else {
      uVar9 = FUN_00148b78(lVar2,auStack_40,param_8 & 0xffffffff);
      if ((int)uVar9 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar9;
        }
        uVar14 = 0x96;
      }
      else {
        iVar10 = gnutls_memcmp(auStack_40,param_6 + (ulong)uVar11,param_8);
        if ((iVar10 == 0) && (!bVar1)) {
          return uVar11;
        }
        lVar13 = *(long *)(param_2 + 0x18);
        if (lVar13 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(lVar13 + 0x2c);
        }
        if (lVar13 == 0) {
          iVar10 = 9;
        }
        else {
          iVar10 = 9;
          if (*(int *)(lVar13 + 0x18) == 7) {
            iVar10 = 0x11;
          }
        }
        if (uVar9 != 0) {
          uVar5 = 0;
          if (uVar9 != 0) {
            uVar5 = ((-2 - (uint)param_8) + iVar8 + iVar15 + uVar9 + iVar10) / uVar9;
          }
          uVar6 = 0;
          if (uVar9 != 0) {
            uVar6 = (iVar8 + -1 + uVar11 + uVar9 + iVar10) / uVar9;
          }
          if (0 < (int)(uVar5 - uVar6)) {
            uVar9 = (uVar5 - uVar6) * uVar9;
            if ((int)*(ulong *)(param_2 + 0x148) + 1 + uVar9 < param_7) {
              FUN_0014890c(lVar2,param_6 + ~(*(ulong *)(param_2 + 0x148) & 0xffffffff) +
                                           (param_7 - uVar9));
            }
          }
        }
        uVar9 = 0xffffffe8;
        if (_gnutls_log_level < 3) {
          return 0xffffffe8;
        }
        uVar14 = 0x9f;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher-cbc.c","cbc_mac_verify",uVar14);
  return uVar9;
}

