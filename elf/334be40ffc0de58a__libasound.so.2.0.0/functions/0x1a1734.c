// 功能：功能未能确认；可见对 snd_seq_drop_input_buffer、snd_seq_drop_output_buffer 的调用。
// rea decompile_all
// name: snd_seq_remove_events
// address: 0x1a1734
// body: available
// range: 0x1a1734-0x1a18bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_seq_remove_events(long param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  byte *__dest;
  
  if ((*param_2 & 1) != 0) {
    snd_seq_drop_input_buffer();
  }
  if ((*param_2 >> 1 & 1) != 0) {
    if ((*param_2 & 0xfffffffc) == 0) {
      snd_seq_drop_output_buffer(param_1);
    }
    else {
      __dest = *(byte **)(param_1 + 0x38);
      while ((long)__dest - *(long *)(param_1 + 0x38) < *(long *)(param_1 + 0x48)) {
        lVar2 = snd_seq_event_length(__dest);
        uVar1 = *param_2;
        if ((((uVar1 >> 2 & 1) != 0) &&
            (*(short *)(__dest + 0xe) != *(short *)((long)param_2 + 0xd))) ||
           (((uVar1 >> 3 & 1) != 0 &&
            (((*(uint *)(snd_seq_event_types + (ulong)*__dest * 4) & 6) == 0 ||
             (__dest[0x10] != *(byte *)((long)param_2 + 0xf))))))) goto LAB_001a1828;
        if ((uVar1 >> 5 & 1) != 0) {
          uVar5 = *(uint *)(__dest + 4);
          uVar4 = param_2[1];
          if ((uVar1 >> 6 & 1) == 0) {
            if (uVar4 < uVar5) goto LAB_001a1810;
            if (uVar5 != uVar4) goto LAB_001a1828;
            uVar5 = *(uint *)(__dest + 8);
            uVar4 = param_2[2];
          }
          if (uVar5 < uVar4) goto LAB_001a1828;
        }
LAB_001a1810:
        if ((uVar1 >> 4 & 1) == 0) {
LAB_001a1864:
          if ((((uVar1 >> 7 & 1) != 0) && ((uint)*__dest != param_2[4])) ||
             ((((uVar1 >> 8 & 1) != 0 && (*__dest == 7)) ||
              (((uVar1 >> 9 & 1) != 0 && ((byte)param_2[5] != __dest[2])))))) goto LAB_001a1828;
          lVar3 = *(long *)(param_1 + 0x48) - lVar2;
          *(long *)(param_1 + 0x48) = lVar3;
          memmove(__dest,__dest + lVar2,lVar3 - ((long)__dest - *(long *)(param_1 + 0x38)));
        }
        else {
          uVar5 = *(uint *)(__dest + 4);
          uVar4 = param_2[1];
          if ((uVar1 >> 6 & 1) == 0) {
            if ((uVar5 <= uVar4) && ((uVar4 != uVar5 || (*(uint *)(__dest + 8) < param_2[2]))))
            goto LAB_001a1864;
          }
          else if (uVar5 < uVar4) goto LAB_001a1864;
LAB_001a1828:
          __dest = __dest + lVar2;
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x001a178c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0xd8))(param_1,param_2);
  return;
}

