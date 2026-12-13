// 功能：功能未能确认；可见对 time、uname 的调用。
// rea decompile_all
// name: FUN_00480b00
// address: 0x480b00
// body: available
// range: 0x480b00-0x480c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00480b00(undefined8 param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  FILE *__stream;
  char *__s;
  tm *__tp;
  time_t tStack_298;
  char local_290;
  ushort local_28f;
  utsname uStack_188;
  
  time(&tStack_298);
  uname(&uStack_188);
  puts("\r");
  __stream = (FILE *)FUN_004860d0(param_1);
  if (__stream != (FILE *)0x0) {
    while (iVar2 = getc_unlocked(__stream), iVar2 != -1) {
      local_290 = (char)iVar2;
      local_28f = local_28f & 0xff00;
      if (iVar2 == 10) {
        local_28f = 0xd;
      }
      if (iVar2 != 0x5c && iVar2 != 0x25) goto LAB_00480c74;
      iVar2 = getc_unlocked(__stream);
      if (iVar2 == 0x6d) {
        __s = (char *)((long)&uStack_188 + 0x104);
      }
      else if (iVar2 < 0x6e) {
        if (iVar2 == 0x53) {
LAB_00480c98:
          __s = uStack_188.sysname;
        }
        else if (iVar2 < 0x54) {
          if (iVar2 != 0x44) {
            bVar1 = iVar2 == 0x4f;
            goto LAB_00480bd0;
          }
LAB_00480bd4:
          __s = (char *)((long)&uStack_188 + 0x145);
        }
        else if (iVar2 == 0x68) {
LAB_00480c34:
          __s = (char *)((long)&uStack_188 + 0x41);
        }
        else {
          if (iVar2 != 0x6c) {
            if (iVar2 == 100) {
              __tp = localtime(&tStack_298);
              strftime(&local_290,0x101,"%A, %d %B %Y",__tp);
              goto LAB_00480c74;
            }
            goto LAB_00480bf4;
          }
          __s = param_2;
        }
      }
      else if (iVar2 == 0x72) {
        __s = (char *)((long)&uStack_188 + 0x82);
      }
      else {
        if (iVar2 < 0x73) {
          if (iVar2 == 0x6e) goto LAB_00480c34;
          bVar1 = iVar2 == 0x6f;
LAB_00480bd0:
          if (bVar1) goto LAB_00480bd4;
LAB_00480bf4:
          local_290 = (char)iVar2;
        }
        else {
          if (iVar2 != 0x74) {
            if (iVar2 < 0x74) goto LAB_00480c98;
            if (iVar2 != 0x76) goto LAB_00480bf4;
            __s = (char *)((long)&uStack_188 + 0xc3);
            goto LAB_00480c38;
          }
          FUN_0040a1bc(&local_290,0x101,&tStack_298);
        }
LAB_00480c74:
        __s = &local_290;
      }
LAB_00480c38:
      fputs_unlocked(__s,stdout);
    }
    iVar2 = fclose(__stream);
    FUN_00408efc(iVar2);
  }
  return;
}

