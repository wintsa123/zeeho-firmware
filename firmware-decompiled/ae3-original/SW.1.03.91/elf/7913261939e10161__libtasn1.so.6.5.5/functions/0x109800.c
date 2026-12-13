// 功能：功能未能确认；可见对 __ctype_b_loc、strcpy 的调用。
// rea decompile_all
// name: FUN_00109800
// address: 0x109800
// body: available
// range: 0x109800-0x109a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109800(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ushort **ppuVar4;
  byte *pbVar5;
  undefined1 auStack_88 [136];
  
  if (param_1 == 0) {
    return 2;
  }
  lVar3 = param_1;
  do {
    uVar1 = *(uint *)(lVar3 + 0x48);
    if ((*(long *)(lVar3 + 0x50) == 0) || ((uVar1 & 0xff) != 2)) {
      if ((uVar1 & 0xff) != 0xc) goto LAB_0010997c;
      lVar2 = *(long *)(lVar3 + 0x60);
      if ((uVar1 >> 0xf & 1) == 0) {
        if ((uVar1 >> 0x1c & 1) == 0) goto LAB_0010997c;
        if (lVar2 != 0) {
          if (((*(char *)(lVar2 + 0x48) == '\x01') &&
              (pbVar5 = *(byte **)(lVar2 + 0x50), pbVar5 != (byte *)0x0)) &&
             (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[*pbVar5] >> 0xb & 1) == 0)) {
            FUN_00108a20(auStack_88,0x82,param_1);
            goto LAB_0010990c;
          }
          goto LAB_001099fc;
        }
        goto LAB_00109984;
      }
      if (lVar2 == 0) goto LAB_00109984;
      if (*(char *)(lVar2 + 0x48) == '\t') {
        FUN_00108a20(auStack_88,0x82,param_1);
        if (*(long *)(lVar2 + 0x50) == 0) {
          strcpy(&DAT_0011e350,"(null)");
        }
        else {
LAB_0010990c:
          FUN_0010899c(auStack_88,0x82,&DAT_0010c1ca);
          FUN_0010899c(auStack_88,0x82,*(undefined8 *)(lVar2 + 0x50));
          FUN_00108a20(&DAT_0011e350,0x41,*(undefined8 *)(lVar2 + 0x50));
        }
        lVar2 = asn1_find_node(param_1,auStack_88);
        if (lVar2 == 0) {
          return 3;
        }
        if ((*(uint *)(lVar2 + 0x48) & 0xff) != 0xc) {
          return 3;
        }
        if ((*(uint *)(lVar2 + 0x48) >> 0x1c & 1) == 0) {
          return 3;
        }
        DAT_0011e350 = 0;
        goto LAB_0010997c;
      }
    }
    else {
      FUN_00108a20(auStack_88,0x82,param_1);
      FUN_0010899c(auStack_88,0x82,&DAT_0010c1ca);
      FUN_0010899c(auStack_88,0x82,*(undefined8 *)(lVar3 + 0x50));
      lVar2 = asn1_find_node(param_1,auStack_88);
      if (lVar2 == 0) {
        if (*(long *)(lVar3 + 0x50) == 0) {
          strcpy(&DAT_0011e350,"(null)");
        }
        else {
          FUN_00108a20(&DAT_0011e350,0x41);
        }
        return 3;
      }
LAB_0010997c:
      lVar2 = *(long *)(lVar3 + 0x60);
      if (lVar2 == 0) {
LAB_00109984:
        while (lVar2 = *(long *)(lVar3 + 0x68), lVar2 == 0) {
          do {
            lVar3 = FUN_001090d4(lVar3);
            if (param_1 == lVar3) {
              return 0;
            }
          } while (lVar3 == 0);
        }
      }
    }
LAB_001099fc:
    lVar3 = lVar2;
  } while( true );
}

