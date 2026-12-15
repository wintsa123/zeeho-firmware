// 功能：功能未能确认；可见对 sleep 的调用。
// rea decompile_all
// name: FUN_00430b20
// address: 0x430b20
// body: available
// range: 0x430b20-0x430d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00430b20(undefined4 param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  lVar2 = DAT_004be038;
  if ((DAT_004be484 >> 4 & 1) != 0) {
    sleep(param_2);
    return param_1;
  }
  lVar1 = DAT_004be038 + 0x124;
  while( true ) {
    uVar3 = FUN_00483d54(0,lVar1,param_2 * 1000);
    if ((uVar3 == 0xffffffff) && (*DAT_004be030 != 0xb)) {
      DAT_004be484 = DAT_004be484 | 0x10;
      return param_1;
    }
    if ((*(byte *)(lVar2 + 0x25) == uVar3) || (*(byte *)(lVar2 + 0x29) == uVar3)) {
      return 0;
    }
    if (uVar3 == 0xfffffffe) break;
    if (uVar3 == 0xfffffffd) {
      iVar4 = *(int *)(lVar2 + 0x50) + 1;
      goto LAB_00430bdc;
    }
    if (uVar3 == 0xfffffffa) {
      *(undefined4 *)(lVar2 + 0x50) = 0;
      goto LAB_00430c04;
    }
    if (uVar3 == 0xfffffff9) {
      iVar4 = *(int *)(lVar2 + 8);
      uVar3 = *(uint *)(lVar2 + 0x10);
LAB_00430c40:
      iVar4 = iVar4 - (uVar3 >> 1);
      goto LAB_00430bdc;
    }
    if (uVar3 == 0xfffffff6) {
      uVar3 = *(uint *)(lVar2 + 0x10);
      iVar4 = *(int *)(lVar2 + 0x50);
      goto LAB_00430c40;
    }
    if (uVar3 == 0xfffffff5) {
      iVar4 = *(int *)(lVar2 + 0x50) + (*(uint *)(lVar2 + 0x10) >> 1);
      goto LAB_00430bdc;
    }
    uVar3 = uVar3 | 0x20;
    if (uVar3 == 0x71) {
      return 0;
    }
    if (uVar3 == 0x6e) {
      *(undefined1 **)(lVar2 + 0x58) = &LAB_00430408;
    }
    else {
      if (uVar3 == 0x6d) {
        *(undefined1 **)(lVar2 + 0x58) = &LAB_00430418;
        puVar5 = &LAB_00430430;
      }
      else {
        if (uVar3 != 0x70) {
          if (uVar3 == 0x74) {
            *(undefined1 **)(lVar2 + 0x58) = &LAB_00430440;
            *(undefined1 **)(lVar2 + 0x60) = &LAB_00430418;
            *(undefined1 **)(lVar2 + 0x68) = &LAB_00430430;
          }
          else {
            if (uVar3 != 0x72) {
              return param_1;
            }
            *(uint *)(lVar2 + 0xc) = *(uint *)(lVar2 + 0xc) ^ 1;
          }
          goto LAB_00430c94;
        }
        *(undefined1 **)(lVar2 + 0x58) = &LAB_00430430;
        puVar5 = &LAB_00430418;
      }
      *(undefined1 **)(lVar2 + 0x60) = puVar5;
      *(undefined1 **)(lVar2 + 0x68) = &LAB_00430440;
    }
LAB_00430c94:
    param_2 = 0;
  }
  iVar4 = *(int *)(lVar2 + 0x50) + -1;
LAB_00430bdc:
  *(int *)(lVar2 + 0x50) = iVar4;
LAB_00430c04:
  if (*(int *)(lVar2 + 8) <= *(int *)(lVar2 + 0x50)) {
    *(int *)(lVar2 + 0x50) = *(int *)(lVar2 + 8) + -1;
  }
  if (*(int *)(lVar2 + 0x50) < 0) {
    *(undefined4 *)(lVar2 + 0x50) = 0;
  }
  return 0xffffffff;
}

