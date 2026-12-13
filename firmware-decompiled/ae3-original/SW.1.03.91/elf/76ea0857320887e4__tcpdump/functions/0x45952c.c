// 功能：功能未能确认；检查 bVar4 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045952c
// address: 0x45952c
// body: available
// range: 0x45952c-0x4597bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0045952c(long param_1,char *param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  
  if (param_3 < 2) {
    return 0;
  }
  if ((*(ulong *)(param_1 + 0x80) < 2) || ((char *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) {
LAB_004597a4:
    (**(code **)(param_1 + 0x98))(param_1,"[|ccp]");
    return 0;
  }
  bVar2 = param_2[1];
  if (param_3 < (int)(uint)bVar2) {
    return 0;
  }
  cVar3 = *param_2;
  pcVar7 = *(code **)(param_1 + 0x98);
  uVar6 = (uint)bVar2;
  if (bVar2 < 2) {
    uVar5 = FUN_0046c6ac(&DAT_0049b788,"Unknown",cVar3);
    (*pcVar7)(param_1,"\n\t  %s Option (0x%02x), length %u (length bogus, should be >= 2)",uVar5,
              cVar3,uVar6);
    return 0;
  }
  uVar5 = FUN_0046c6ac(&DAT_0049b788,"Unknown",cVar3);
  (*pcVar7)(param_1,"\n\t  %s Option (0x%02x), length %u",uVar5,cVar3,bVar2);
  if (cVar3 == '\x18') {
    if (uVar6 < 4) {
      (**(code **)(param_1 + 0x98))(param_1," (length bogus, should be >= 4)");
      return bVar2;
    }
    if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 3)
       ) goto LAB_004597a4;
    bVar4 = param_2[2];
    pcVar1 = "Disabled";
    if ((bVar4 & 0x20) != 0) {
      pcVar1 = "Enabled";
    }
    (**(code **)(param_1 + 0x98))
              (param_1,": Features: %u, PxP: %s, History: %u, #CTX-ID: %u",bVar4 >> 6,pcVar1,
               bVar4 & 0x1f,param_2[3]);
  }
  else if (cVar3 == '\x1a') {
    if (bVar2 < 4) {
      (**(code **)(param_1 + 0x98))(param_1," (length bogus, should be >= 4)");
      return bVar2;
    }
    if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 3)
       ) goto LAB_004597a4;
    bVar4 = param_2[2] & 0xf;
    pcVar1 = "unknown";
    if (bVar4 == 8) {
      pcVar1 = "zlib";
    }
    (**(code **)(param_1 + 0x98))
              (param_1,": Window: %uK, Method: %s (0x%x), MBZ: %u, CHK: %u",(byte)param_2[2] >> 4,
               pcVar1,bVar4,(byte)param_2[3] >> 2,param_2[3] & 3);
  }
  else if (cVar3 == '\x15') {
    if (uVar6 == 2) {
      (**(code **)(param_1 + 0x98))(param_1," (length bogus, should be >= 3)");
      return bVar2;
    }
    if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 2)
       ) goto LAB_004597a4;
    (**(code **)(param_1 + 0x98))
              (param_1,": Version: %u, Dictionary Bits: %u",(byte)param_2[2] >> 5,param_2[2] & 0x1f)
    ;
  }
  else if (*(int *)(param_1 + 0x28) < 2) {
    FUN_0046c5d8(param_1,param_2 + 2,"\n\t    ",uVar6 - 2);
  }
  if (*(int *)(param_1 + 0x28) < 2) {
    return bVar2;
  }
  FUN_0046c5d8(param_1,param_2 + 2,"\n\t    ",uVar6 - 2);
  return bVar2;
}

