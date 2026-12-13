// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00470458
// address: 0x470458
// body: available
// range: 0x470458-0x4705ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x470594 to 0x4707bc FUN_004707bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470458(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar4 = DAT_004be038;
  uVar1 = param_3 & 0xff;
  if (uVar1 == 5) {
    if (param_2 != 1) {
      return;
    }
    while (cVar3 = *(char *)(puVar4 + 0x2c8), cVar3 != '\x01') {
      if (cVar3 != '\0') {
        if (cVar3 != '@') goto LAB_0047048c;
        *(undefined1 *)(puVar4 + 0x2c8) = 1;
        break;
      }
      FUN_004707bc();
    }
    puVar4[0x2c9] = param_1;
    iVar2 = *(int *)((long)puVar4 + 0x1644) + 1;
    *(int *)((long)puVar4 + 0x1644) = iVar2;
    *(undefined1 *)((long)puVar4 + (long)(0x100 - iVar2) + 0x1650) = *param_1;
  }
  else {
    if (uVar1 == 0x40) {
      return;
    }
    if (uVar1 != 4) {
LAB_0047048c:
      puVar4 = DAT_004be038;
      if ((param_3 & 0xfd) == 1) {
        param_2 = param_2 - ((undefined1 *)DAT_004be038[1] == param_1 + param_2);
        puVar5 = (undefined8 *)FUN_00408b94((ulong)param_2 + 0x11);
        memcpy((void *)((long)puVar5 + 0x11),param_1,(ulong)param_2);
      }
      else {
        puVar5 = (undefined8 *)FUN_00408b94(0x18);
      }
      uVar6 = *puVar4;
      *(uint *)((long)puVar5 + 0xc) = param_2;
      if ((uVar1 >> 5 & 1) != 0) {
        param_1 = (undefined1 *)puVar4[0x2c9];
      }
      *(byte *)(puVar5 + 2) = (byte)param_3 & 0xdf;
      *puVar5 = puVar4[0x2ea];
      iVar2 = *(int *)((long)puVar4 + 0x2c);
      *(int *)(puVar5 + 1) = (int)param_1 - (int)uVar6;
      *(int *)((long)puVar4 + 0x2c) = iVar2 + 1;
      puVar4[0x2ea] = puVar5;
      return;
    }
    if (param_2 != 1) {
      return;
    }
    while (cVar3 = *(char *)(puVar4 + 0x2c8), cVar3 == '\x01') {
      FUN_004707bc();
    }
    if (cVar3 != '\0') {
      if (cVar3 != '@') goto LAB_0047048c;
      *(undefined1 *)(puVar4 + 0x2c8) = 0;
      puVar4[0x2c9] = param_1;
    }
    iVar2 = *(int *)((long)puVar4 + 0x1644) + 1;
    *(int *)((long)puVar4 + 0x1644) = iVar2;
  }
  if (iVar2 == 0x100) {
    FUN_004707bc();
    return;
  }
  return;
}

