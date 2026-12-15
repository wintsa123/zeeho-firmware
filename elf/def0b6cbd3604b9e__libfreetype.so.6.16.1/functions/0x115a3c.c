// 功能：功能未能确认；函数体调用了 FUN_00111cbc、FUN_001118a8。
// rea decompile_all
// name: FUN_00115a3c
// address: 0x115a3c
// body: available
// range: 0x115a3c-0x115cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00115a3c(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint local_4;
  
  uVar11 = *param_1;
  if (0 < (long)param_3) {
    param_3 = param_3 & 0xffff;
  }
  lVar4 = *(long *)(param_2 + 0x10);
  lVar5 = FUN_00111cbc(param_2,&local_4);
  if (local_4 == 0) {
    if (lVar5 != 0x74797031) {
      bVar2 = false;
      uVar9 = 0;
      uVar10 = 0;
      local_4 = 2;
      goto LAB_00115b64;
    }
    uVar3 = FUN_001118a8(param_2,&local_4);
    if (local_4 == 0) {
      local_4 = FUN_001115bc(param_2,6);
      bVar2 = false;
      uVar9 = 0;
      uVar10 = 0;
      if (local_4 == 0) {
        uVar7 = 0xffffffffffffffff;
        for (iVar8 = 0; iVar8 < (int)(uVar3 & 0xffff); iVar8 = iVar8 + 1) {
          lVar5 = FUN_00111cbc(param_2,&local_4);
          if ((((local_4 != 0) || (local_4 = FUN_001115bc(param_2,4), local_4 != 0)) ||
              (uVar10 = FUN_00111cbc(param_2,&local_4), local_4 != 0)) ||
             (uVar9 = FUN_00111cbc(param_2,&local_4), local_4 != 0)) goto LAB_00115b64;
          if (lVar5 == 0x43494420) {
            uVar10 = uVar10 + 0x16;
            uVar9 = uVar9 - 0x16;
            bVar2 = true;
LAB_00115ba4:
            uVar7 = uVar7 + 1;
            if ((long)param_3 < 0) goto LAB_00115b64;
          }
          else if (lVar5 == 0x54595031) {
            uVar10 = uVar10 + 0x18;
            uVar9 = uVar9 - 0x18;
            bVar2 = false;
            goto LAB_00115ba4;
          }
          if (-1 < (long)param_3 && param_3 == uVar7) goto LAB_00115b64;
        }
        local_4 = 0x8e;
      }
      goto LAB_00115b64;
    }
  }
  bVar2 = false;
  uVar9 = 0;
  uVar10 = 0;
LAB_00115b64:
  if (local_4 == 0) {
    if ((*(ulong *)(param_2 + 8) < uVar10) || (*(ulong *)(param_2 + 8) - uVar10 < uVar9)) {
      local_4 = 8;
    }
    else {
      local_4 = FUN_001114b8(param_2,lVar4 + uVar10);
      if ((local_4 == 0) && (uVar6 = FUN_001122ac(uVar11,uVar9,&local_4), local_4 == 0)) {
        local_4 = FUN_0011166c(param_2,uVar6,uVar9);
        if (local_4 == 0) {
          if (0 < (long)param_3) {
            param_3 = 0;
          }
          pcVar1 = "cid";
          if (!bVar2) {
            pcVar1 = "type1";
          }
          local_4 = FUN_00115928(param_1,uVar6,uVar9,param_3,pcVar1,param_4);
        }
        else {
          FUN_0011266c(uVar11,uVar6);
        }
      }
    }
  }
  if (((char)local_4 != '\x02') || (uVar10 = FUN_001114b8(param_2,lVar4), (int)uVar10 == 0)) {
    uVar10 = (ulong)local_4;
  }
  return uVar10;
}

