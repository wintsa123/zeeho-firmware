// 功能：功能未能确认；可见对 strcmp、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00447310
// address: 0x447310
// body: available
// range: 0x447310-0x44753b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00447310(undefined8 param_1)

{
  int iVar1;
  uint param3;
  uint param4;
  uint param5;
  uint param6;
  void *pvVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *param1;
  ulong uVar5;
  char *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar5 = 0;
  param1 = (char *)0x0;
  param5 = 0;
  pvVar2 = (void *)FUN_00407ec4(param_1,"/uevent");
  uVar3 = FUN_0048162c(pvVar2,FUN_004860d0);
  free(pvVar2);
  param6 = 0;
  param4 = 0;
  param3 = 0;
  pvVar2 = (void *)0x0;
  while (iVar1 = FUN_00481698(uVar3,&local_18,0x470203,&DAT_004a67b9), pcVar4 = local_18, iVar1 != 0
        ) {
    iVar1 = strcmp(local_18,"DRIVER");
    if (iVar1 == 0) {
      pvVar2 = (void *)FUN_00408bb4(local_10);
    }
    else {
      iVar1 = strcmp(pcVar4,"PCI_CLASS");
      if (iVar1 == 0) {
        uVar5 = FUN_00486504(local_10,0x10);
        uVar5 = uVar5 >> 8 & 0xffffff;
      }
      else {
        iVar1 = strcmp(pcVar4,"PCI_ID");
        if (iVar1 == 0) {
          param3 = FUN_00486504(local_10,0x10);
          param4 = FUN_00486504(local_8,0x10);
        }
        else {
          iVar1 = strcmp(pcVar4,"PCI_SUBSYS_ID");
          if (iVar1 == 0) {
            param5 = FUN_00486504(local_10,0x10);
            param6 = FUN_00486504(local_8,0x10);
          }
          else {
            iVar1 = strcmp(pcVar4,"PCI_SLOT_NAME");
            if (iVar1 == 0) {
              param1 = (char *)FUN_00408bb4(local_8);
            }
          }
        }
      }
    }
  }
  FUN_00481664(uVar3);
  if ((DAT_004be484 & 1) == 0) {
    printf("%s Class %04x: %04x:%04x",param1,(uint)uVar5,param3,param4);
  }
  else {
    printf("%s \"Class %04x\" \"%04x\" \"%04x\" \"%04x\" \"%04x\"",param1,(uint)uVar5,param3,param4,
           param5,param6);
  }
  if (((DAT_004be484 >> 1 & 1) != 0) && (pvVar2 != (void *)0x0)) {
    if ((DAT_004be484 & 1) == 0) {
      pcVar4 = " %s";
    }
    else {
      pcVar4 = " \"%s\"";
    }
    printf(pcVar4,pvVar2);
  }
  putchar_unlocked(10);
  free(pvVar2);
  free(param1);
  return 1;
}

