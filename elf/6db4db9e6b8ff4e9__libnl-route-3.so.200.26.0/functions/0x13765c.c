// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_0013765c
// address: 0x13765c
// body: available
// range: 0x13765c-0x137abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013765c(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 0x440);
  lVar2 = nla_nest_start(param_1,2);
  if (lVar2 == 0) {
    uVar3 = 0xfffffff7;
  }
  else {
    if (((((((*(uint *)(lVar4 + 0x50) & 1) == 0) || (iVar1 = nla_put(param_1,1,4), -1 < iVar1)) &&
          (((*(uint *)(lVar4 + 0x50) >> 1 & 1) == 0 ||
           (iVar1 = nla_put(param_1,2,4,lVar4 + 4), -1 < iVar1)))) &&
         (((*(uint *)(lVar4 + 0x50) >> 0xe & 1) == 0 ||
          (iVar1 = nla_put(param_1,0x10,0x10,lVar4 + 8), -1 < iVar1)))) &&
        ((((*(uint *)(lVar4 + 0x50) >> 2 & 1) == 0 || (iVar1 = nla_put(param_1,3,4), -1 < iVar1)) &&
         (((((*(uint *)(lVar4 + 0x50) >> 3 & 1) == 0 ||
            (iVar1 = nla_put(param_1,4,4,lVar4 + 0x1c), -1 < iVar1)) &&
           (((*(uint *)(lVar4 + 0x50) >> 0xf & 1) == 0 ||
            (iVar1 = nla_put(param_1,0x11,0x10,lVar4 + 0x20), -1 < iVar1)))) &&
          (((*(uint *)(lVar4 + 0x50) >> 4 & 1) == 0 || (iVar1 = nla_put(param_1,5,1), -1 < iVar1))))
         )))) && ((((((*(uint *)(lVar4 + 0x50) >> 5 & 1) == 0 ||
                     (iVar1 = nla_put(param_1,6,1), -1 < iVar1)) &&
                    ((((*(uint *)(lVar4 + 0x50) >> 6 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,7,1), -1 < iVar1)) &&
                     (((*(uint *)(lVar4 + 0x50) >> 7 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,8,4), -1 < iVar1)))))) &&
                   (((((*(uint *)(lVar4 + 0x50) >> 8 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,9,4), -1 < iVar1)) &&
                     (((*(uint *)(lVar4 + 0x50) >> 9 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,10,4,lVar4 + 0x3c), -1 < iVar1)))) &&
                    (((((*(uint *)(lVar4 + 0x50) >> 10 & 1) == 0 ||
                       (iVar1 = nla_put(param_1,0xb,1), -1 < iVar1)) &&
                      (((*(uint *)(lVar4 + 0x50) >> 0xb & 1) == 0 ||
                       (iVar1 = nla_put(param_1,0xc,1), -1 < iVar1)))) &&
                     (((*(uint *)(lVar4 + 0x50) >> 0xc & 1) == 0 ||
                      (iVar1 = nla_put(param_1,0xd,1), -1 < iVar1)))))))) &&
                  (((((*(uint *)(lVar4 + 0x50) >> 0xd & 1) == 0 ||
                     (iVar1 = nla_put(param_1,0xe,1), -1 < iVar1)) &&
                    ((((((*(uint *)(lVar4 + 0x50) >> 0x10 & 1) == 0 ||
                        (iVar1 = nla_put(param_1,0xf,4), -1 < iVar1)) &&
                       (((*(uint *)(lVar4 + 0x50) >> 0x11 & 1) == 0 ||
                        (iVar1 = nla_put(param_1,0x12,1), -1 < iVar1)))) &&
                      ((((*(uint *)(lVar4 + 0x50) >> 0x12 & 1) == 0 ||
                        (iVar1 = nla_put(param_1,0x13,1), -1 < iVar1)) &&
                       (((*(uint *)(lVar4 + 0x50) >> 0x13 & 1) == 0 ||
                        (iVar1 = nla_put(param_1,0x14,1), -1 < iVar1)))))) &&
                     ((((((*(uint *)(lVar4 + 0x50) >> 0x14 & 1) == 0 ||
                         (iVar1 = nla_put(param_1,0x15,1), -1 < iVar1)) &&
                        (((*(uint *)(lVar4 + 0x50) >> 0x15 & 1) == 0 ||
                         (iVar1 = nla_put(param_1,0x16,1), -1 < iVar1)))) &&
                       (((*(byte *)(lVar4 + 0x33) & 1) == 0 ||
                        (iVar1 = nla_put(param_1,0x17,0,0), -1 < iVar1)))) &&
                      (((*(byte *)(lVar4 + 0x33) >> 2 & 1) == 0 ||
                       (iVar1 = nla_put(param_1,0x18,0,0), -1 < iVar1)))))))) &&
                   (((((*(uint *)(lVar4 + 0x50) >> 0x16 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,0x19,1), -1 < iVar1)) &&
                     (((*(uint *)(lVar4 + 0x50) >> 0x17 & 1) == 0 ||
                      (iVar1 = nla_put(param_1,0x1a,4), -1 < iVar1)))) &&
                    (((*(byte *)(lVar4 + 0x33) >> 1 & 1) == 0 ||
                     (iVar1 = nla_put(param_1,0x1b,0,0), -1 < iVar1)))))))))) {
      nla_nest_end(param_1,lVar2);
    }
    uVar3 = 0;
  }
  return uVar3;
}

