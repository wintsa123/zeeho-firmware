// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0032cb64
// address: 0x32cb64
// body: available
// range: 0x32cb64-0x32cb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032cb64(long param_1,undefined8 param_2,long param_3,long param_4)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar9 = 0;
  if (param_3 == 0) {
    return 0;
  }
LAB_0032cbb0:
  uVar3 = *(uint *)(param_4 + 0x50);
  lVar8 = *(long *)(param_4 + 0x58);
  bVar2 = false;
  if (uVar3 == 5) goto LAB_0032cc60;
  do {
    if (uVar3 < 5 || bVar2) {
      if ((uVar3 == 0) || (uVar3 == 4)) break;
    }
    else {
      if (uVar3 == 7) {
        if (lVar8 == 0) {
          *(undefined4 *)(param_4 + 0x50) = 8;
          *(undefined8 *)(param_4 + 0x58) = 0;
          *(undefined8 *)(param_4 + 0x60) = 0;
          goto LAB_0032cbb0;
        }
        uVar6 = FUN_0032c710(lVar8,param_1,param_3);
        if (uVar6 < 0x10000002) {
          if (uVar6 < 0x10000000) {
            if (uVar6 != 0) goto LAB_0032cd00;
            uVar7 = *(undefined8 *)(lVar8 + 0x10);
            *(undefined4 *)(param_4 + 0x50) = 5;
            *(undefined8 *)(param_4 + 0x58) = uVar7;
            *(undefined8 *)(param_4 + 0x60) = 0;
            goto LAB_0032cbb0;
          }
        }
        else if (uVar6 != 0xffffffffffffffff) goto LAB_0032cd00;
        if (uVar9 == 0) {
          uVar9 = uVar6;
        }
        return uVar9;
      }
      if (uVar3 < 7) {
        sVar4 = strlen((char *)(param_4 + 0x20));
        pcVar1 = "--\r\n";
        if (lVar8 != 0) {
          pcVar1 = "\r\n";
        }
        lVar5 = FUN_0032c508(param_4 + 0x60,param_1,param_3,(char *)(param_4 + 0x20),sVar4,pcVar1);
        if (lVar5 == 0) {
          *(undefined4 *)(param_4 + 0x50) = 7;
          *(long *)(param_4 + 0x58) = lVar8;
          *(undefined8 *)(param_4 + 0x60) = 0;
          goto LAB_0032cbb0;
        }
        uVar9 = uVar9 + lVar5;
        param_1 = param_1 + lVar5;
        param_3 = param_3 - lVar5;
      }
      else if (uVar3 == 8) {
        return uVar9;
      }
    }
    while( true ) {
      if (param_3 == 0) {
        return uVar9;
      }
      uVar3 = *(uint *)(param_4 + 0x50);
      lVar8 = *(long *)(param_4 + 0x58);
      bVar2 = uVar3 == 5;
      if (!bVar2) break;
LAB_0032cc60:
      uVar6 = FUN_0032c508(param_4 + 0x60,param_1,param_3,&LAB_00429658,4,"");
      if (uVar6 == 0) {
        *(undefined4 *)(param_4 + 0x50) = 6;
        *(long *)(param_4 + 0x58) = lVar8;
        *(undefined8 *)(param_4 + 0x60) = 0;
        goto LAB_0032cbb0;
      }
LAB_0032cd00:
      uVar9 = uVar9 + uVar6;
      param_1 = param_1 + uVar6;
      param_3 = param_3 - uVar6;
    }
  } while( true );
  *(undefined4 *)(param_4 + 0x50) = 5;
  *(undefined8 *)(param_4 + 0x58) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(param_4 + 0x60) = 2;
  goto LAB_0032cbb0;
}

