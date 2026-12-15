// 功能：功能未能确认；函数体调用了 FUN_0011524c、FUN_0012a48c。
// rea decompile_all
// name: FUN_001495e0
// address: 0x1495e0
// body: available
// range: 0x1495e0-0x14979b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001495e0(undefined8 *param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  char local_50 [16];
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long lStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 != (char *)0x0) {
    if (((*(uint *)(param_2 + 4) & 1) != 0) &&
       ((int)*(short *)(param_2 + 0x34) == *(int *)(param_1 + 1))) {
      *(short *)(param_2 + 0x34) = (short)*(undefined4 *)((long)param_1 + 0xc);
    }
    if (*param_2 == -0x62) {
      if (*(int *)(param_2 + 0x2c) == *(int *)(param_1 + 1)) {
        sVar1 = *(short *)(param_2 + 0x30);
        if (sVar1 < 0) {
          *param_2 = 'n';
          return param_2;
        }
        pcVar3 = *(char **)(param_1[3] +
                            (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffe000000000 |
                            ((long)sVar1 & 0xffffffffU) << 5) + 8);
        iVar2 = FUN_0011524c(pcVar3);
        if (iVar2 == 0) {
          uVar5 = *(undefined8 *)*param_1;
          pcVar4 = pcVar3;
          if ((*(int *)(param_1 + 2) != 0) && (*pcVar3 != -0x62)) {
            local_50[8] = '\0';
            local_50[9] = '\0';
            local_50[10] = '\0';
            local_50[0xb] = '\0';
            local_50[0xc] = '\0';
            local_50[0xd] = '\0';
            local_50[0xe] = '\0';
            local_50[0xf] = '\0';
            uStack_38 = 0;
            local_50[0] = -0x59;
            local_50[1] = '\0';
            local_50[2] = '\0';
            local_50[3] = '\0';
            local_50[4] = '\0';
            local_50[5] = '\0';
            local_50[6] = '\0';
            local_50[7] = '\0';
            pcVar4 = local_50;
            local_30 = 0;
            lStack_28 = (ulong)*(uint *)((long)param_1 + 0xc) << 0x20;
            local_20 = 0;
            uStack_18 = 0;
            local_10 = 0;
            uStack_8 = 0;
            local_40 = pcVar3;
          }
          pcVar3 = (char *)FUN_0012a48c(uVar5,pcVar4,0);
          if (pcVar3 != (char *)0x0) {
            if (*(int *)(param_1 + 2) != 0) {
              *(uint *)(pcVar3 + 4) = *(uint *)(pcVar3 + 4) | 0x100000;
            }
            if ((*(uint *)(param_2 + 4) & 1) != 0) {
              *(undefined2 *)(pcVar3 + 0x34) = *(undefined2 *)(param_2 + 0x34);
              *(uint *)(pcVar3 + 4) = *(uint *)(pcVar3 + 4) | 1;
            }
          }
          FUN_0012d1c4(uVar5,param_2);
        }
        else {
          FUN_001495b0((undefined8 *)*param_1,pcVar3);
          pcVar3 = param_2;
        }
        return pcVar3;
      }
    }
    else if ((*param_2 == -0x59) && (*(int *)(param_2 + 0x2c) == *(int *)(param_1 + 1))) {
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0xc);
    }
    uVar5 = FUN_001495e0(param_1,*(undefined8 *)(param_2 + 0x10));
    *(undefined8 *)(param_2 + 0x10) = uVar5;
    uVar5 = FUN_001495e0(param_1,*(undefined8 *)(param_2 + 0x18));
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    if ((*(uint *)(param_2 + 4) >> 0xb & 1) == 0) {
      FUN_0014979c(param_1);
    }
    else if (*(long *)(param_2 + 0x20) != 0) {
      FUN_001497f8(param_1,*(long *)(param_2 + 0x20),1);
    }
  }
  return param_2;
}

