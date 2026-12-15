// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_00167b00
// address: 0x167b00
// body: available
// range: 0x167b00-0x167d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00167b00(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined **local_1c8;
  uint local_19c;
  undefined4 local_194;
  undefined1 *local_190;
  long local_170;
  long local_168;
  undefined4 local_160;
  undefined2 local_15c;
  undefined2 local_15a;
  __jmp_buf_tag _Stack_158;
  int local_c;
  uint local_8;
  
  puVar8 = *(undefined1 **)(param_1 + 0x330);
  puVar1 = puVar8 + *(long *)(param_1 + 0x338);
  if (((puVar8 == (undefined1 *)0x0) || (puVar1 < puVar8 + 4)) || (CONCAT11(*puVar8,puVar8[1]) != 0)
     ) {
    uVar5 = 8;
  }
  else {
    local_19c = (uint)CONCAT11(puVar8[2],puVar8[3]);
    local_1c8 = &PTR_DAT_001e53b0;
    local_190 = puVar8 + 4;
    while ((local_19c != 0 && (local_190 + 8 <= puVar1))) {
      local_15c = CONCAT11(*local_190,local_190[1]);
      local_160 = 0;
      local_15a = CONCAT11(local_190[2],local_190[3]);
      uVar3 = (uint)(byte)local_190[5] << 0x10 | (uint)(byte)local_190[4] << 0x18 |
              (uint)CONCAT11(local_190[6],local_190[7]);
      if ((uVar3 != 0) && ((ulong)uVar3 <= *(long *)(param_1 + 0x338) - 2U)) {
        puVar2 = puVar8 + uVar3;
        for (ppuVar6 = local_1c8; *ppuVar6 != (undefined *)0x0; ppuVar6 = ppuVar6 + 1) {
          puVar7 = *ppuVar6;
          if (*(uint *)(puVar7 + 0x50) == (uint)CONCAT11(*puVar2,puVar2[1])) {
            local_194 = 0;
            local_168 = param_1;
            FUN_0013de5c(&_Stack_158,puVar2,puVar1,0);
            local_8 = (uint)*(ushort *)(param_1 + 0x1d0);
            iVar4 = _setjmp(&_Stack_158);
            if (iVar4 == 0) {
              local_194 = (**(code **)(puVar7 + 0x58))(puVar2,&_Stack_158);
            }
            if ((local_c == 0) &&
               (iVar4 = FUN_001435b4(puVar7,puVar2,&local_168,&local_170), iVar4 == 0)) {
              *(undefined4 *)(local_170 + 0x20) = local_194;
            }
            break;
          }
        }
      }
      local_19c = local_19c - 1;
      local_190 = local_190 + 8;
    }
    uVar5 = 0;
  }
  return uVar5;
}

