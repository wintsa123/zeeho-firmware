// 功能：功能未能确认；可见对 snd_config_search、sprintf 的调用。
// rea decompile_all
// name: FUN_00143ba8
// address: 0x143ba8
// body: available
// range: 0x143ba8-0x143dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00143ba8(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  int iVar8;
  int local_19c;
  undefined8 local_198;
  undefined8 local_190;
  char acStack_188 [16];
  undefined1 auStack_178 [376];
  
  memset(auStack_178,0,0x178);
  *(undefined1 **)(param_3 + 0x28) = auStack_178;
  iVar1 = snd_config_search(param_1,*(undefined8 *)(param_3 + 0x10),&local_198);
  if (-1 < iVar1) {
    sprintf(acStack_188,"hw:%i",param_4);
    iVar1 = snd_ctl_open(param_3 + 0x20,acStack_188,0);
    if (-1 < iVar1) {
      iVar1 = snd_ctl_card_info(*(undefined8 *)(param_3 + 0x20),auStack_178);
      if (-1 < iVar1) {
        lVar3 = snd_config_iterator_first(local_198);
        lVar4 = snd_config_iterator_next();
        while (lVar5 = snd_config_iterator_end(local_198), lVar3 != lVar5) {
          uVar6 = snd_config_iterator_entry(lVar3);
          iVar1 = snd_config_get_id(uVar6,&local_190);
          if (-1 < iVar1) {
            pcVar7 = *(code **)(&DAT_001d9548 + (ulong)*(uint *)(param_3 + 0x18) * 8);
            if (pcVar7 != (code *)0x0) {
              *(int *)(param_3 + 0x30) = param_4;
              local_19c = -1;
              iVar2 = (*pcVar7)(*(undefined8 *)(param_3 + 0x20),&local_19c);
              iVar1 = local_19c;
              if (local_19c < 0) {
                iVar1 = -1;
                iVar2 = -0x16;
              }
              else {
                while ((-1 < iVar2 && (-1 < local_19c))) {
                  iVar2 = (**(code **)(&DAT_001d9548 + (ulong)*(uint *)(param_3 + 0x18) * 8))
                                    (*(undefined8 *)(param_3 + 0x20),&local_19c);
                  if ((-1 < iVar2) && (iVar1 < local_19c)) {
                    iVar1 = local_19c;
                  }
                }
              }
              iVar8 = 0;
              local_19c = 0;
              while (-1 < iVar2) {
                if (iVar1 < local_19c) goto LAB_00143c98;
                *(int *)(param_3 + 0x34) = local_19c;
                iVar2 = FUN_001432a0(param_2,param_3,*(undefined8 *)(param_3 + 0x10),local_190);
                if (iVar2 < 0) break;
                iVar8 = iVar8 + 1;
                local_19c = local_19c + 1;
              }
              if ((iVar8 != 0) || (iVar2 == -0x12)) goto LAB_00143c98;
            }
            *(int *)(param_3 + 0x30) = param_4;
            *(undefined4 *)(param_3 + 0x34) = 0xffffffff;
            iVar1 = FUN_001432a0(param_2,param_3,*(undefined8 *)(param_3 + 0x10),local_190);
            if (iVar1 == -0xc) goto LAB_00143ce4;
          }
LAB_00143c98:
          lVar5 = snd_config_iterator_next(lVar4);
          lVar3 = lVar4;
          lVar4 = lVar5;
        }
        iVar1 = 0;
      }
LAB_00143ce4:
      snd_ctl_close(*(undefined8 *)(param_3 + 0x20));
    }
  }
  return iVar1;
}

