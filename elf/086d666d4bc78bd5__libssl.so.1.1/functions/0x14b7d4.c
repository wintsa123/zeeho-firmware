// 功能：功能未能确认；可见将 0x101 写入 puVar4 偏移 0x46 处的操作。
// rea decompile_all
// name: FUN_0014b7d4
// address: 0x14b7d4
// body: available
// range: 0x14b7d4-0x14b9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014b7d4(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  int local_c;
  long local_8;
  
  pbVar8 = *(byte **)(*(long *)(param_1 + 0x22) + 8);
LAB_0014b804:
  while (uVar5 = *(ulong *)(param_1 + 0x26), uVar5 < 4) {
    iVar2 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                      (param_1,0x16,&local_c,pbVar8 + uVar5,4 - uVar5,0,&local_8);
    if (iVar2 < 1) {
      param_1[10] = 3;
      return 0;
    }
    if (local_c == 0x14) {
      if (((*(long *)(param_1 + 0x26) == 0) && (local_8 == 1)) && (*pbVar8 == 1)) {
        puVar4 = *(undefined8 **)(param_1 + 0x2a);
        if ((param_1[0x17] == 0) && (((uint)*puVar4 >> 0xb & 1) != 0)) {
          return 0;
        }
        *param_2 = 0x101;
        *(undefined4 *)(puVar4 + 0x46) = 0x101;
        *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(*(long *)(param_1 + 0x22) + 8);
        *(undefined8 *)(param_1 + 0x26) = 0;
        puVar4[0x45] = 1;
        return 1;
      }
      uVar7 = 0x496;
      uVar6 = 0x67;
      goto LAB_0014b8ec;
    }
    if (local_c != 0x16) {
      uVar7 = 0x4ac;
      uVar6 = 0x85;
LAB_0014b8ec:
      FUN_0014345c(param_1,10,0x183,uVar6,"ssl/statem/statem_lib.c",uVar7);
      return 0;
    }
    *(long *)(param_1 + 0x26) = *(long *)(param_1 + 0x26) + local_8;
  }
  uVar1 = (uint)*pbVar8;
  if (((param_1[0xe] == 0) && (param_1[0x17] != 1)) && ((*pbVar8 == 0 && (pbVar8[1] == 0)))) {
    if (pbVar8[2] == 0) {
      uVar1 = 0;
      if (pbVar8[3] == 0) {
        *(undefined8 *)(param_1 + 0x26) = 0;
        if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
          (**(code **)(param_1 + 0x2e))
                    (0,*param_1,0x16,pbVar8,4,param_1,*(undefined8 *)(param_1 + 0x30));
        }
        goto LAB_0014b804;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  *param_2 = uVar1;
  *(uint *)(*(long *)(param_1 + 0x2a) + 0x230) = (uint)*pbVar8;
  iVar2 = FUN_00123fdc(param_1 + 0x206);
  if (iVar2 == 0) {
    *(ulong *)(*(long *)(param_1 + 0x2a) + 0x228) =
         (ulong)pbVar8[2] << 8 | (ulong)pbVar8[1] << 0x10 | (ulong)pbVar8[3];
    *(long *)(param_1 + 0x24) = *(long *)(*(long *)(param_1 + 0x22) + 8) + 4;
    *(undefined8 *)(param_1 + 0x26) = 0;
  }
  else {
    lVar3 = FUN_00123fec(param_1 + 0x206);
    *(long *)(*(long *)(param_1 + 0x2a) + 0x228) = lVar3 + 4;
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(*(long *)(param_1 + 0x22) + 8);
    *(undefined8 *)(param_1 + 0x26) = 4;
  }
  return 1;
}

