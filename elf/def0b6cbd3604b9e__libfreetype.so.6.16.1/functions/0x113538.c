// 功能：功能未能确认；可见将 param_1 写入 lVar4 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_00113538
// address: 0x113538
// body: available
// range: 0x113538-0x1136e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00113538(long param_1,undefined8 *param_2,char param_3,undefined4 param_4,int param_5,
                 long param_6,long *param_7)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  uint local_4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  lVar4 = FUN_001122ac(uVar1,*(undefined8 *)(lVar2 + 0x48),&local_4);
  if (local_4 == 0) {
    uVar5 = *param_2;
    *(long *)(lVar4 + 0xb0) = param_1;
    *(undefined8 *)(lVar4 + 0xb8) = uVar1;
    *(undefined8 *)(lVar4 + 0xc0) = uVar5;
    if (param_3 != '\0') {
      *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) | 0x400;
    }
    lVar6 = FUN_001122ac(uVar1,0x80,&local_4);
    if (local_4 == 0) {
      *(long *)(lVar4 + 0xf0) = lVar6;
      lVar7 = 0;
      *(undefined8 *)(lVar6 + 0x68) = 0;
      while (((int)lVar7 < param_5 && (*(long *)(lVar6 + 0x68) == 0))) {
        if (*(long *)(param_6 + lVar7 * 0x10) == 0x696e6372) {
          *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(param_6 + lVar7 * 0x10 + 8);
        }
        lVar7 = lVar7 + 1;
      }
      pcVar8 = *(code **)(lVar2 + 0x60);
      *(undefined4 *)(lVar6 + 0x74) = 0xffffffff;
      if (pcVar8 != (code *)0x0) {
        local_4 = (*pcVar8)(*param_2,lVar4,param_4,param_5,param_6);
      }
      *param_2 = *(undefined8 *)(lVar4 + 0xc0);
      if (local_4 == 0) {
        uVar3 = FUN_0010de90(lVar4);
        if ((uVar3 == 0) || ((uVar3 & 0xff) == 0x26)) {
          *param_7 = lVar4;
        }
        else {
          local_4 = uVar3;
        }
      }
    }
  }
  else {
    lVar6 = 0;
  }
  if (local_4 != 0) {
    FUN_001134c8(lVar4,uVar1);
    if (*(code **)(lVar2 + 0x68) != (code *)0x0) {
      (**(code **)(lVar2 + 0x68))(lVar4);
    }
    FUN_0011266c(uVar1,lVar6);
    FUN_0011266c(uVar1,lVar4);
    *param_7 = 0;
  }
  return local_4;
}

