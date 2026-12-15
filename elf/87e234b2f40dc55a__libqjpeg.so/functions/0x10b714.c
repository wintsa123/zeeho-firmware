// 功能：功能未能确认；可见将 0x31 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0010b714
// address: 0x10b714
// body: available
// range: 0x10b714-0x10b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b714(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  
  puVar2 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x90);
  param_1[0x45] = (long)puVar2;
  *puVar2 = FUN_0010b4b4;
  iVar1 = (int)param_1[0x27];
  if (iVar1 == 1) {
    puVar2[1] = FUN_0010b1ac;
    iVar1 = FUN_0012c97c();
    if (iVar1 == 0) {
      pcVar4 = (code *)&LAB_00125a78;
    }
    else {
      pcVar4 = (code *)&DAT_0012c990;
    }
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        puVar2[1] = FUN_0010b330;
        iVar1 = FUN_0012c984();
        if (iVar1 == 0) {
          puVar6 = &LAB_001258b0;
        }
        else {
          puVar6 = &DAT_0012c994;
        }
        puVar2[10] = puVar6;
      }
      else {
        puVar3 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar3 + 5) = 0x31;
        (*(code *)*puVar3)(param_1);
      }
      goto LAB_0010b7a0;
    }
    puVar2[1] = FUN_0010b1ac;
    iVar1 = FUN_0012c974();
    if (iVar1 == 0) {
      pcVar4 = FUN_00125c74;
    }
    else {
      pcVar4 = (code *)&DAT_0012c98c;
    }
  }
  puVar2[2] = pcVar4;
LAB_0010b7a0:
  if (*(uint *)(param_1 + 0x27) < 2) {
    iVar1 = FUN_0012c95c();
    if (iVar1 == 0) {
      puVar6 = &LAB_0010b0d8;
    }
    else {
      puVar6 = &DAT_0012c96c;
    }
    puVar2[3] = puVar6;
    iVar1 = FUN_0012c998();
    if (iVar1 == 0) {
      puVar6 = &LAB_0010b15c;
    }
    else {
      puVar6 = &DAT_0012c9a8;
    }
    puVar2[4] = puVar6;
  }
  else if (*(uint *)(param_1 + 0x27) == 2) {
    iVar1 = FUN_0012c964();
    if (iVar1 == 0) {
      puVar6 = &LAB_0010b258;
    }
    else {
      puVar6 = &DAT_0012c970;
    }
    puVar2[0xb] = puVar6;
    iVar1 = FUN_0012c9a0();
    if (iVar1 == 0) {
      puVar6 = &LAB_0010b2fc;
    }
    else {
      puVar6 = &DAT_0012c9ac;
    }
    puVar2[0xc] = puVar6;
  }
  else {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0x31;
    (*(code *)*puVar3)(param_1);
  }
  if ((int)param_1[0x27] == 2) {
    uVar5 = (**(code **)param_1[1])();
    puVar2[0x11] = uVar5;
  }
  else {
    uVar5 = (**(code **)param_1[1])(param_1,1,0x100);
    puVar2[9] = uVar5;
  }
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  return;
}

