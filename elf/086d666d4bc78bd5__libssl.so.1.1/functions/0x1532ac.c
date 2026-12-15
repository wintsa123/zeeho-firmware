// 功能：功能未能确认；可见复制指定字节数的内存、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_001532ac
// address: 0x1532ac
// body: available
// range: 0x1532ac-0x153453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001532ac(void *param_1,int param_2,ulong *param_3)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  int local_30;
  int local_2c;
  char acStack_28 [40];
  
  local_30 = 0;
  local_2c = 0;
  if (((param_1 != (void *)0x0) && (uVar6 = *param_3, uVar6 != 0x34)) && (param_2 < 0x28)) {
    memcpy(acStack_28,param_1,(long)param_2);
    acStack_28[param_2] = '\0';
    pcVar2 = strchr(acStack_28,0x2b);
    if (pcVar2 == (char *)0x0) {
      lVar5 = 0;
      do {
        if ((*(char **)((long)&PTR_s_ecdsa_secp256r1_sha256_001763e0 + lVar5) != (char *)0x0) &&
           (iVar1 = strcmp(acStack_28,
                           *(char **)((long)&PTR_s_ecdsa_secp256r1_sha256_001763e0 + lVar5)),
           iVar1 == 0)) {
          *param_3 = uVar6 + 1;
          *(undefined2 *)((long)param_3 + uVar6 * 2 + 8) =
               *(undefined2 *)((long)&DAT_001763e8 + lVar5);
          goto LAB_00153360;
        }
        lVar5 = lVar5 + 0x28;
      } while (lVar5 != 0x410);
    }
    else {
      *pcVar2 = '\0';
      if (pcVar2[1] != '\0') {
        FUN_001531dc(&local_30,&local_2c,acStack_28);
        FUN_001531dc(&local_30,&local_2c,pcVar2 + 1);
        if ((local_30 != 0) && (local_2c != 0)) {
          piVar4 = &DAT_001763ec;
          do {
            if ((local_2c == *piVar4) && (local_30 == piVar4[2])) {
              uVar6 = *param_3;
              *param_3 = uVar6 + 1;
              *(short *)((long)param_3 + uVar6 * 2 + 8) = (short)piVar4[-1];
LAB_00153360:
              uVar6 = 0;
              uVar3 = *param_3 - 1;
              while( true ) {
                if (uVar3 <= uVar6) {
                  return 1;
                }
                if (*(short *)((long)param_3 + uVar6 * 2 + 8) ==
                    *(short *)((long)param_3 + uVar3 * 2 + 8)) break;
                uVar6 = uVar6 + 1;
              }
              *param_3 = uVar3;
              return 0;
            }
            piVar4 = piVar4 + 10;
          } while (piVar4 != (int *)&DAT_001767fc);
        }
      }
    }
  }
  return 0;
}

