// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00127850
// address: 0x127850
// body: available
// range: 0x127850-0x127a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00127850(long param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  int local_4;
  
  puVar8 = *(uint **)(param_1 + 0x350);
  uVar9 = *(undefined8 *)(param_1 + 0xb8);
  local_4 = 0;
  if (puVar8 == (uint *)0x0) {
    puVar8 = (uint *)FUN_001122ac(uVar9,0x300,&local_4);
    if (local_4 != 0) {
      return local_4;
    }
    puVar8[0xbe] = 0;
    *(uint **)(param_1 + 0x350) = puVar8;
  }
  if (param_2 == 0) {
LAB_0012799c:
    if (param_3 != 0) {
      if ((puVar8[1] != 0) && (param_3 != puVar8[1])) goto LAB_00127a54;
      puVar8[1] = param_3;
    }
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    if ((uVar2 != 0 && uVar3 != 0) && (*(long *)(puVar8 + 10) == 0)) {
      uVar9 = FUN_00113dec(uVar9,8,0,uVar2 * uVar3,0,&local_4);
      *(undefined8 *)(puVar8 + 10) = uVar9;
      if (local_4 == 0) {
        lVar5 = 0;
        uVar7 = uVar3;
        while (lVar5 = lVar5 + 1, (uint)lVar5 < uVar2) {
          uVar10 = (ulong)uVar7;
          uVar7 = uVar7 + uVar3;
          *(ulong *)(puVar8 + lVar5 * 2 + 10) = *(long *)(puVar8 + 10) + uVar10 * 8;
        }
      }
    }
  }
  else {
    if (*puVar8 == 0) {
      uVar10 = (ulong)param_2;
      uVar4 = FUN_00113dec(uVar9,0x38,0,uVar10,0,&local_4);
      *(undefined8 *)(puVar8 + 0x48) = uVar4;
      if (local_4 != 0) {
        return local_4;
      }
      uVar4 = FUN_00113dec(uVar9,0xe0,0,uVar10,0,&local_4);
      *(undefined8 *)(puVar8 + 0x6a) = uVar4;
      if (local_4 != 0) {
        return local_4;
      }
      uVar4 = FUN_00113dec(uVar9,0x20,0,uVar10,0,&local_4);
      *(undefined8 *)(puVar8 + 0x8e) = uVar4;
      if (local_4 != 0) {
        return local_4;
      }
      lVar5 = FUN_00113dec(uVar9,8,0,param_2 << 1,0,&local_4);
      *(long *)(puVar8 + 0x42) = lVar5;
      if (local_4 != 0) {
        return local_4;
      }
      *(ulong *)(puVar8 + 0x44) = lVar5 + uVar10 * 8;
      *(long *)(puVar8 + 0x46) = param_1 + 0xf8;
      *(long *)(puVar8 + 0x68) = param_1 + 0x138;
      *(long *)(puVar8 + 0x8c) = param_1 + 0x2d8;
      puVar6 = puVar8 + 0x48;
      while (puVar1 = puVar6 + 2, puVar1 != puVar8 + (ulong)(param_2 - 1) * 2 + 0x4a) {
        *(long *)puVar1 = *(long *)puVar6 + 0x38;
        *(long *)(puVar6 + 0x24) = *(long *)(puVar6 + 0x22) + 0xe0;
        *(long *)(puVar6 + 0x48) = *(long *)(puVar6 + 0x46) + 0x20;
        puVar6 = puVar1;
      }
      *puVar8 = param_2;
      goto LAB_0012799c;
    }
    if (*puVar8 == param_2) goto LAB_0012799c;
LAB_00127a54:
    local_4 = 3;
  }
  return local_4;
}

