// 功能：功能未能确认；函数体调用了 FUN_0042a088。
// rea decompile_all
// name: FUN_0042a638
// address: 0x42a638
// body: available
// range: 0x42a638-0x42a897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a638(long param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  uint local_c;
  undefined8 local_8;
  
  FUN_0042a088(param_1,0);
  iVar1 = (*DAT_00487180)(param_2,param_1);
  if ((((iVar1 == 0) && (iVar1 = (*DAT_00487188)(param_2,"iCurrFNum",3,param_1 + 0x14), iVar1 == 0))
      && (iVar1 = (*DAT_00487188)(param_2,"pszFName",1,*(undefined8 *)(param_1 + 0x18)), iVar1 == 0)
      ) && ((iVar1 = (*DAT_00487188)(param_2,"iMaxFiles",3,param_1 + 0x38), iVar1 == 0 &&
            (iVar1 = (*DAT_00487188)(param_2,"bDeleteOnClose",3,param_1 + 0x40), iVar1 == 0)))) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar1 = (*DAT_00487188)(param_2,"sType",3,&local_c);
    if (iVar1 == 0) {
      local_c = *(uint *)(param_1 + 0x24);
      iVar1 = (*DAT_00487188)(param_2,"tOperationsMode",3,&local_c);
      if (iVar1 == 0) {
        local_c = *(uint *)(param_1 + 0x28);
        iVar1 = (*DAT_00487188)(param_2,"tOpenMode",3,&local_c);
        if (iVar1 == 0) {
          local_8 = *(undefined8 *)(param_1 + 0x48);
          iVar1 = (*DAT_00487188)(param_2,"iCurrOffs",5,&local_8);
          if (iVar1 == 0) {
            local_8 = *(undefined8 *)(param_1 + 0x80);
            iVar1 = (*DAT_00487188)(param_2,"inode",5,&local_8);
            if (iVar1 == 0) {
              plVar2 = *(long **)(param_1 + 0x268);
              if (plVar2 != (long *)0x0) {
                if (plVar2[2] != 0) {
                  *(undefined1 *)(*plVar2 + plVar2[2]) = 0;
                }
                iVar1 = (*DAT_00487188)(param_2,"prevLineSegment",6,*(undefined8 *)(param_1 + 0x268)
                                       );
                if (iVar1 != 0) {
                  return;
                }
              }
              plVar2 = *(long **)(param_1 + 0x270);
              if (plVar2 != (long *)0x0) {
                if (plVar2[2] != 0) {
                  *(undefined1 *)(*plVar2 + plVar2[2]) = 0;
                }
                iVar1 = (*DAT_00487188)(param_2,"prevMsgSegment",6,*(undefined8 *)(param_1 + 0x270))
                ;
                if (iVar1 != 0) {
                  return;
                }
              }
              local_c = (uint)*(byte *)(param_1 + 0x58);
              iVar1 = (*DAT_00487188)(param_2,"bPrevWasNL",3,&local_c);
              if (iVar1 == 0) {
                (*DAT_00487190)(param_2);
              }
            }
          }
        }
      }
    }
  }
  return;
}

