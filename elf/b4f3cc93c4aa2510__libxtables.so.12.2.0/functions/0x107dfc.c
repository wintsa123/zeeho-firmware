// 功能：功能未能确认；可见对 xtables_strtoul 的调用。
// rea decompile_all
// name: FUN_00107dfc
// address: 0x107dfc
// body: available
// range: 0x107dfc-0x107f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107dfc(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined6 uStack_6;
  
  puVar6 = (undefined8 *)param_1[2];
  if (7 < *(int *)(puVar6 + 1) - 1U) goto LAB_00107e90;
  uVar7 = *(ulong *)(&DAT_00109798 + (ulong)(*(int *)(puVar6 + 1) - 1U) * 8);
  while( true ) {
    uVar5 = *(undefined4 *)(puVar6 + 5);
    if (*(uint *)((long)puVar6 + 0x2c) != 0) {
      uVar7 = (ulong)*(uint *)((long)puVar6 + 0x2c);
    }
    cVar4 = xtables_strtoul(*param_1,0,&local_8,uVar5,uVar7);
    if (cVar4 != '\0') break;
    (**(code **)(xt_params + 0x28))
              (2,"%s: bad value for option \"--%s\", or out of range (%ju-%ju).\n",param_1[1],
               *puVar6,uVar5,uVar7);
LAB_00107e90:
    uVar7 = 0;
  }
  iVar1 = *(int *)(puVar6 + 1);
  if (iVar1 == 1) {
    uVar2 = *(uint *)(puVar6 + 3);
    *(undefined1 *)(param_1 + 5) = local_8;
    if ((uVar2 >> 3 & 1) != 0) {
      *(undefined1 *)(param_1[3] + (ulong)*(uint *)(param_1[2] + 0x1c)) = local_8;
    }
  }
  else if (iVar1 == 2) {
    uVar2 = *(uint *)(puVar6 + 3);
    *(ushort *)(param_1 + 5) = CONCAT11(uStack_7,local_8);
    if ((uVar2 >> 3 & 1) != 0) {
      *(ushort *)(param_1[3] + (ulong)*(uint *)(param_1[2] + 0x1c)) = CONCAT11(uStack_7,local_8);
    }
  }
  else if (iVar1 == 3) {
    uVar2 = *(uint *)(puVar6 + 3);
    uVar5 = (undefined4)CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
    *(undefined4 *)(param_1 + 5) = uVar5;
    if ((uVar2 >> 3 & 1) != 0) {
      *(undefined4 *)(param_1[3] + (ulong)*(uint *)(param_1[2] + 0x1c)) = uVar5;
    }
  }
  else if (iVar1 == 4) {
    uVar2 = *(uint *)(puVar6 + 3);
    uVar3 = CONCAT62(uStack_6,CONCAT11(uStack_7,local_8));
    param_1[5] = uVar3;
    if ((uVar2 >> 3 & 1) != 0) {
      *(undefined8 *)(param_1[3] + (ulong)*(uint *)(param_1[2] + 0x1c)) = uVar3;
    }
  }
  return;
}

