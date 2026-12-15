// 功能：功能未能确认；可见对 calloc、snd_seq_close 的调用。
// rea decompile_all
// name: snd_rawmidi_virtual_open
// address: 0x19afa4
// body: available
// range: 0x19afa4-0x19b18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_rawmidi_virtual_open
              (undefined8 *param_1,undefined8 *param_2,char *param_3,long param_4,int param_5,
              int param_6,undefined4 param_7)

{
  int iVar1;
  int *__ptr;
  void *pvVar2;
  char *pcVar3;
  undefined4 local_8 [2];
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  __ptr = calloc(1,0x68);
  if (__ptr == (int *)0x0) {
    iVar1 = -0xc;
    if (param_4 == 0) goto LAB_0019b15c;
LAB_0019b150:
    snd_seq_close(param_4);
    if (__ptr == (int *)0x0) goto LAB_0019b15c;
  }
  else {
    *(long *)(__ptr + 2) = param_4;
    __ptr[4] = param_5;
    iVar1 = snd_midi_event_new(0x100,__ptr + 6);
    if (-1 < iVar1) {
      snd_midi_event_init(*(undefined8 *)(__ptr + 6));
      snd_midi_event_no_status(*(undefined8 *)(__ptr + 6),param_6 == 0);
      if (param_1 == (undefined8 *)0x0) {
LAB_0019b0c8:
        if (param_2 == (undefined8 *)0x0) {
          return 0;
        }
        pvVar2 = calloc(1,0x48);
        if (pvVar2 != (void *)0x0) {
          if (param_3 != (char *)0x0) {
            pcVar3 = strdup(param_3);
            *(char **)((long)pvVar2 + 8) = pcVar3;
          }
          *(undefined4 *)((long)pvVar2 + 0x10) = 3;
          *(undefined4 *)((long)pvVar2 + 0x14) = 0;
          *(undefined4 *)((long)pvVar2 + 0x18) = param_7;
          iVar1 = snd_seq_poll_descriptors(param_4,local_8,1,4);
          if (-1 < iVar1) {
            *(undefined4 *)((long)pvVar2 + 0x1c) = local_8[0];
            *(undefined ***)((long)pvVar2 + 0x20) = &PTR_FUN_001d8b48;
            iVar1 = *__ptr;
            *(int **)((long)pvVar2 + 0x28) = __ptr;
            *param_2 = pvVar2;
            *__ptr = iVar1 + 1;
            return 0;
          }
          goto LAB_0019b04c;
        }
      }
      else {
        pvVar2 = calloc(1,0x48);
        if (pvVar2 != (void *)0x0) {
          if (param_3 != (char *)0x0) {
            pcVar3 = strdup(param_3);
            *(char **)((long)pvVar2 + 8) = pcVar3;
          }
          *(undefined4 *)((long)pvVar2 + 0x10) = 3;
          *(undefined4 *)((long)pvVar2 + 0x14) = 1;
          *(undefined4 *)((long)pvVar2 + 0x18) = param_7;
          iVar1 = snd_seq_poll_descriptors(param_4,local_8,1,1);
          if (iVar1 < 0) goto LAB_0019b04c;
          *(undefined4 *)((long)pvVar2 + 0x1c) = local_8[0];
          *(undefined ***)((long)pvVar2 + 0x20) = &PTR_FUN_001d8b48;
          iVar1 = *__ptr;
          *(int **)((long)pvVar2 + 0x28) = __ptr;
          *param_1 = pvVar2;
          *__ptr = iVar1 + 1;
          goto LAB_0019b0c8;
        }
      }
      iVar1 = -0xc;
    }
LAB_0019b04c:
    if (param_4 != 0) goto LAB_0019b150;
  }
  if (*(long *)(__ptr + 6) != 0) {
    snd_midi_event_free();
  }
  free(__ptr);
LAB_0019b15c:
  if (param_1 != (undefined8 *)0x0) {
    free((void *)*param_1);
  }
  if (param_2 != (undefined8 *)0x0) {
    free((void *)*param_2);
  }
  return iVar1;
}

