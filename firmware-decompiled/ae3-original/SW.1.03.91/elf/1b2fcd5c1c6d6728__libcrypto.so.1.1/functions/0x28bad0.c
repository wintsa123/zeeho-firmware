// 功能：功能未能确认；可见对 X509_get_subject_name、X509_NAME_entry_count 的调用。
// rea decompile_all
// name: NAME_CONSTRAINTS_check
// address: 0x28bad0
// body: available
// range: 0x28bad0-0x28bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int NAME_CONSTRAINTS_check(X509 *x,NAME_CONSTRAINTS *nc)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  undefined8 uVar7;
  undefined4 local_10 [2];
  X509_NAME *local_8;
  
  name = X509_get_subject_name(x);
  iVar3 = X509_NAME_entry_count(name);
  iVar4 = OPENSSL_sk_num(x[1].ex_flags);
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar3 <= 0x7fffffff - iVar4) {
    iVar5 = OPENSSL_sk_num(nc->permittedSubtrees);
    iVar6 = OPENSSL_sk_num(nc->excludedSubtrees);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (iVar5 <= 0x7fffffff - iVar6) {
      uVar1 = iVar3 + iVar4;
      if (uVar1 != 0) {
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = 0x100000 / uVar1;
        }
        if ((int)uVar2 < iVar5 + iVar6) {
          return 1;
        }
      }
      iVar3 = X509_NAME_entry_count(name);
      if (0 < iVar3) {
        local_10[0] = 4;
        local_8 = name;
        iVar3 = FUN_0028b7d0(local_10,nc);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = -1;
        local_10[0] = 1;
        while (iVar3 = X509_NAME_get_index_by_NID(name,0x30,iVar3), iVar3 != -1) {
          ne = X509_NAME_get_entry(name,iVar3);
          local_8 = (X509_NAME *)X509_NAME_ENTRY_get_data(ne);
          if (*(int *)((long)&local_8->entries + 4) != 0x16) {
            return 0x35;
          }
          iVar4 = FUN_0028b7d0(local_10,nc);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      iVar3 = 0;
      while( true ) {
        iVar4 = OPENSSL_sk_num(x[1].ex_flags);
        if (iVar4 <= iVar3) {
          return 0;
        }
        uVar7 = OPENSSL_sk_value(x[1].ex_flags,iVar3);
        iVar4 = FUN_0028b7d0(uVar7,nc);
        if (iVar4 != 0) break;
        iVar3 = iVar3 + 1;
      }
      return iVar4;
    }
  }
  return 1;
}

