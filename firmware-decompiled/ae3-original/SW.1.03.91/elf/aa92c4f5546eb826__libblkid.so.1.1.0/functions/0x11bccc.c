// 功能：功能未能确认；可见对 strcmp、memcmp 的调用。
// rea decompile_all
// name: FUN_0011bccc
// address: 0x11bccc
// body: available
// range: 0x11bccc-0x11bf6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011bccc(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = strcmp((char *)*param_2,"CDROM");
  if (iVar3 == 0) {
    lVar4 = FUN_0010fa74(param_1,param_2[2] << 10,0x50);
    if (lVar4 != 0) {
      FUN_0011e844(param_1,"High Sierra");
      FUN_0011eae0(param_1,lVar4 + 0x30,0x20);
      return 0;
    }
  }
  else {
    lVar4 = FUN_0010fa74(param_1,param_2[2] << 10,0x34f);
    if (lVar4 != 0) {
      local_20 = *(undefined8 *)(lVar4 + 0x28);
      uStack_18 = *(undefined8 *)(lVar4 + 0x30);
      local_10 = *(undefined8 *)(lVar4 + 0x38);
      uStack_8 = *(undefined8 *)(lVar4 + 0x40);
      iVar3 = FUN_0011bc68(lVar4 + 8,0x20);
      if (iVar3 == 0) {
        FUN_0011e944(param_1,"SYSTEM_ID",lVar4 + 8,0x20);
      }
      iVar3 = FUN_0011bc68(lVar4 + 0x13e,0x80);
      if (iVar3 == 0) {
        FUN_0011e944(param_1,"PUBLISHER_ID",lVar4 + 0x13e,0x80);
      }
      iVar3 = FUN_0011bc68(lVar4 + 0x23e,0x80);
      if (iVar3 == 0) {
        FUN_0011e944(param_1,"APPLICATION_ID",lVar4 + 0x23e,0x80);
      }
      iVar3 = FUN_0011bb44(param_1,lVar4 + 0x33e);
      if (iVar3 == 0) {
        FUN_0011bb44(param_1,lVar4 + 0x32d);
      }
      lVar4 = 0x8800;
      do {
        pcVar6 = (char *)FUN_0010fa74(param_1,lVar4,0x34f);
        if ((pcVar6 == (char *)0x0) || (cVar1 = *pcVar6, cVar1 == -1)) goto LAB_0011bf40;
        if (cVar1 == '\0') {
          iVar3 = FUN_0011bc68(pcVar6 + 7,0x20);
          if (iVar3 == 0) {
            FUN_0011e944(param_1,"BOOT_SYSTEM_ID",pcVar6 + 7,0x20);
          }
        }
        else if (cVar1 == '\x02') {
          pcVar7 = pcVar6 + 0x58;
          iVar3 = memcmp(pcVar7,&DAT_00138962,3);
          if (((iVar3 == 0) || (iVar3 = memcmp(pcVar7,&DAT_00138966,3), iVar3 == 0)) ||
             (iVar3 = memcmp(pcVar7,&DAT_0013896a,3), iVar3 == 0)) {
            FUN_0011e844(param_1,"Joliet Extension");
            lVar4 = 0;
            pcVar7 = pcVar6 + 0x28;
            do {
              if ((*pcVar7 != '\0') || (*(char *)((long)&local_20 + lVar4) != pcVar7[1])) {
                FUN_0011ebb0(param_1,pcVar6 + 0x28,0x20,0);
                return 0;
              }
              lVar4 = lVar4 + 1;
              pcVar7 = pcVar7 + 2;
            } while (lVar4 != 0x10);
LAB_0011bf40:
            FUN_0011eae0(param_1,&local_20,0x20);
            return 0;
          }
        }
        bVar2 = lVar4 == 0x10000;
        lVar4 = lVar4 + 0x800;
        if (bVar2) goto LAB_0011bf40;
      } while( true );
    }
  }
  piVar5 = __errno_location();
  iVar3 = -*piVar5;
  if (*piVar5 == 0) {
    iVar3 = 1;
  }
  return iVar3;
}

