// 功能：功能未能确认；检查 bVar4 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042ca4c
// address: 0x42ca4c
// body: available
// range: 0x42ca4c-0x42ccaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ca4c(long param_1,uint param_2,uint param_3,byte *param_4)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  if (param_2 == 0x19) {
LAB_0042cb1c:
    if (*(int *)(param_1 + 0x28) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,", ");
    }
    if (param_3 < 2) {
      (**(code **)(param_1 + 0x98))(param_1,"Invalid LINK VERIFY IE");
      return 1;
    }
    (**(code **)(param_1 + 0x98))(param_1,"TX Seq: %3d, RX Seq: %3d",*param_4,param_4[1]);
    return 1;
  }
  if (param_2 < 0x1a) {
    if (param_2 == 3) goto LAB_0042cb1c;
    if (param_2 != 7) {
      bVar3 = param_2 == 1;
LAB_0042ca88:
      if (!bVar3) {
        return 0;
      }
      if (param_3 != 0) {
        if (*(int *)(param_1 + 0x28) == 0) {
          return 1;
        }
        pcVar7 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_0046c6ac(&DAT_00480e20,"unknown",*param_4);
        (*pcVar7)(param_1,"%s (%u)",uVar6,*param_4);
        return 1;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        (**(code **)(param_1 + 0x98))(param_1,", ");
      }
      (**(code **)(param_1 + 0x98))(param_1,"Invalid REPORT TYPE IE");
      return 1;
    }
  }
  else {
    if (param_2 == 0x53) goto LAB_0042cb1c;
    if (param_2 != 0x57) {
      bVar3 = param_2 == 0x51;
      goto LAB_0042ca88;
    }
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    (**(code **)(param_1 + 0x98))(param_1,", ");
  }
  if ((param_3 < 3) || ((char)*param_4 < '\0')) goto LAB_0042cbc0;
  if (param_3 == 3) {
    bVar4 = param_4[1];
  }
  else if (param_3 == 4) {
    if ((char)param_4[1] < '\0') goto LAB_0042cbc0;
    bVar4 = param_4[2];
  }
  else {
    if (((param_3 != 5) || ((char)param_4[1] < '\0')) || ((char)param_4[2] < '\0'))
    goto LAB_0042cbc0;
    bVar4 = param_4[3];
  }
  if (((char)bVar4 < '\0') && (bVar4 = param_4[param_3 - 1], (char)bVar4 < '\0')) {
    uVar5 = param_4[1] >> 3 & 0xf | (*param_4 & 0x3f) << 4;
    if (param_3 == 4) {
      uVar5 = param_4[2] >> 1 & 0x3f | uVar5 << 6;
    }
    else if (param_3 == 5) {
      uVar5 = param_4[3] >> 1 & 0x3f | param_4[2] & 0x7f | uVar5 << 0xd;
    }
    pcVar1 = "";
    if ((bVar4 & 8) != 0) {
      pcVar1 = "New, ";
    }
    pcVar2 = "Inactive";
    if ((bVar4 & 2) != 0) {
      pcVar2 = "Active";
    }
    (**(code **)(param_1 + 0x98))(param_1,"DLCI %u: status %s%s",uVar5,pcVar1,pcVar2);
    return 1;
  }
LAB_0042cbc0:
  (**(code **)(param_1 + 0x98))(param_1,"Invalid DLCI in PVC STATUS IE");
  return 1;
}

