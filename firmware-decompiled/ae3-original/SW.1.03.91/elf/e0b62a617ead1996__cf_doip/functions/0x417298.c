// 功能：功能未能确认；可见对 data、memcpy 的调用。
// rea decompile_all
// name: FUN_00417298
// address: 0x417298
// body: available
// range: 0x417298-0x4174e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417298(long param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  undefined8 local_18;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(char *)(param_1 + 0x1e8) == '\x01') {
    local_4 = *(int *)(param_1 + 0x1dc) * 7 + 6;
    if (local_4 < (int)(uint)*(ushort *)(param_1 + 0x1d8)) {
      if ((*(int *)(param_1 + 0x1e0) == 0) ||
         (*(int *)(param_1 + 0x1dc) < *(int *)(param_1 + 0x1e0))) {
        local_18 = (ulong)(*(byte *)(param_1 + 0x1da) & 0xf | 0x20);
        local_10 = 7;
        local_c = (uint)*(ushort *)(param_1 + 0x1d8) - local_4;
        piVar4 = (int *)FUN_0041a720(&local_10,&local_c);
        local_8 = *piVar4;
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x1c0))
        ;
        memcpy((void *)((long)&local_18 + 1),(void *)(lVar5 + local_4),(long)local_8);
        FUN_00416f88(param_1,param_2,&local_18,8);
        *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
        iVar1 = *(byte *)(param_1 + 0x1da) + 1;
        iVar3 = -iVar1;
        bVar2 = (byte)iVar1 & 0xf;
        if (-1 < iVar3) {
          bVar2 = -((byte)iVar3 & 0xf);
        }
        *(byte *)(param_1 + 0x1da) = bVar2;
        _mmi_vlog(6,&LAB_00426c58,0x23b,"UDS send CF sn=%d, count=%d, offset=%d",
                  *(byte *)(param_1 + 0x1da) - 1,*(undefined4 *)(param_1 + 0x1dc),local_4);
      }
      else {
        _mmi_vlog(6,&LAB_00426c58,0x224,"UDS reach BS limit(%d), wait next flow control",
                  *(undefined4 *)(param_1 + 0x1e0));
        *(undefined1 *)(param_1 + 0x1e9) = 1;
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        *(undefined1 *)(param_1 + 0x1f8) = 0;
      }
    }
    else {
      _mmi_vlog(6,&LAB_00426c58,0x21a,"UDS send all frames done!");
      *(undefined1 *)(param_1 + 0x1e8) = 0;
      *(undefined1 *)(param_1 + 0x1e9) = 0;
      *(undefined1 *)(param_1 + 0x1f8) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1f8) = 0;
  }
  return;
}

