// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_0015dcc4
// address: 0x15dcc4
// body: available
// range: 0x15dcc4-0x15df53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015dcc4(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                undefined8 param_6,ulong param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  void *__dest;
  ulong uVar8;
  ulong __n;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  ulong uVar12;
  void *__src;
  
  if (param_4 < 1 || param_7 == 0) {
    iVar3 = 0x37;
  }
  else {
    if (param_3 == 0x30) {
      uVar11 = 8;
    }
    else {
      if (param_3 != 0x29) {
        return 0x95;
      }
      uVar11 = 1;
    }
    uVar1 = uVar11 * 0x80;
    __n = (ulong)uVar1;
    uVar12 = (param_7 & 0xffffffff) * __n;
    uVar7 = 0;
    if (__n != 0) {
      uVar7 = uVar12 / __n;
    }
    if (uVar7 == (param_7 & 0xffffffff)) {
      uVar8 = (ulong)param_4;
      uVar7 = 0;
      if (__n != 0) {
        uVar7 = (uVar8 * __n) / __n;
      }
      if (uVar7 == uVar8) {
        lVar4 = FUN_0010ef94(uVar12);
        if (lVar4 == 0) {
          iVar3 = gpg_err_code_from_syserror();
          lVar9 = 0;
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = (void *)FUN_0010ef94(uVar8 * __n);
          if (pvVar10 == (void *)0x0) {
            iVar3 = gpg_err_code_from_syserror();
            lVar9 = 0;
          }
          else {
            lVar9 = FUN_0010ef94(__n + 0x40);
            if (lVar9 == 0) {
              iVar3 = gpg_err_code_from_syserror();
            }
            else {
              iVar3 = FUN_001218f8(param_1,param_2,8,param_5,param_6,1,uVar12,lVar4);
              for (uVar7 = 0; iVar3 == 0 && (uint)uVar7 < (uint)param_7;
                  uVar7 = (ulong)((uint)uVar7 + 1)) {
                __src = (void *)(lVar4 + uVar7 * uVar1);
                __dest = pvVar10;
                for (uVar6 = 0; uVar6 <= uVar8 - 1; uVar6 = uVar6 + 1) {
                  memcpy(__dest,__src,__n);
                  FUN_0015da1c(uVar11,__src,lVar9);
                  __dest = (void *)((long)__dest + (ulong)uVar11 * 0x80);
                }
                uVar6 = 0;
                do {
                  uVar5 = *(ulong *)((long)__src + (ulong)(uVar1 - 0x40));
                  uVar2 = 0;
                  if (uVar8 != 0) {
                    uVar2 = uVar5 / uVar8;
                  }
                  FUN_0015d9b4(__src,__src,
                               (void *)((long)pvVar10 +
                                       (uVar5 - uVar2 * uVar8) * (ulong)uVar11 * 0x80),__n);
                  FUN_0015da1c(uVar11,__src,lVar9);
                  uVar6 = uVar6 + 1;
                } while (uVar6 <= uVar8 - 1);
              }
              uVar11 = 0;
              while (iVar3 == 0 && uVar11 < (uint)param_7) {
                uVar11 = uVar11 + 1;
                iVar3 = FUN_001218f8(param_1,param_2,8,lVar4,uVar12,1,param_8,param_9);
              }
            }
          }
        }
        FUN_0010f0e4(lVar9);
        FUN_0010f0e4(pvVar10);
        FUN_0010f0e4(lVar4);
        return iVar3;
      }
    }
    iVar3 = 0x8056;
  }
  return iVar3;
}

