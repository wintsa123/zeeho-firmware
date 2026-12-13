// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00122ba8
// address: 0x122ba8
// body: available
// range: 0x122ba8-0x122e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00122ba8(char *param_1,size_t param_2,short *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int local_c;
  int local_8;
  uint local_4;
  
  local_c = 0;
  if (param_2 == 0) {
    local_c = 0;
  }
  else if (param_3 == (short *)0x0) {
    local_c = snprintf(param_1,param_2,"(NULL IP addr)");
  }
  else if (((((*param_3 == 0) && (param_3[1] == 0)) && (param_3[2] == 0)) &&
           ((param_3[3] == 0 && (param_3[4] == 0)))) && (param_3[5] == -1)) {
    local_c = snprintf(param_1,param_2,"::FFFF:%u.%u.%u.%u",(uint)*(byte *)(param_3 + 6),
                       (uint)*(byte *)((long)param_3 + 0xd),(uint)*(byte *)(param_3 + 7),
                       (uint)*(byte *)((long)param_3 + 0xf));
  }
  else {
    local_8 = 0;
    for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 2) {
      uVar1 = CONCAT11(*(undefined1 *)((long)param_3 + (ulong)local_4),
                       *(undefined1 *)((long)param_3 + (ulong)(local_4 + 1)));
      if ((uVar1 == 0) && (-1 < local_8)) {
        iVar3 = local_8 + 1;
        bVar2 = local_8 == 0;
        local_8 = iVar3;
        if (bVar2) {
          iVar3 = snprintf(param_1 + local_c,param_2 - (long)local_c,"::");
          local_c = local_c + iVar3;
          if (param_2 <= (ulong)(long)local_c) {
            return local_c;
          }
        }
      }
      else {
        if (local_8 < 1) {
          if (local_4 != 0) {
            iVar3 = snprintf(param_1 + local_c,param_2 - (long)local_c,":");
            local_c = local_c + iVar3;
            if (param_2 <= (ulong)(long)local_c) {
              return local_c;
            }
          }
        }
        else {
          local_8 = -1;
        }
        iVar3 = snprintf(param_1 + local_c,param_2 - (long)local_c,"%x",(ulong)uVar1);
        local_c = local_c + iVar3;
        if (param_2 <= (ulong)(long)local_c) {
          return local_c;
        }
      }
    }
  }
  return local_c;
}

