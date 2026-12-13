// 功能：功能未能确认；检查 uVar5 与掩码 0x301800300 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045bea0
// address: 0x45bea0
// body: available
// range: 0x45bea0-0x45c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045bea0(long param_1,byte *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  byte bVar8;
  
  if ((*(ulong *)(param_1 + 0x80) < (ulong)param_3) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3) < param_2)) goto LAB_0045c054;
  uVar3 = (param_4 & 0xffff) - 0x3a & 0xffff;
  if (uVar3 < 0x22) {
    uVar5 = 1L << ((ulong)uVar3 & 0x3f);
    if ((uVar5 & 0x301800300) == 0) {
      if (uVar3 != 0) {
        if (((uint)uVar5 >> 0xb & 1) != 0) {
          if (param_3 < 3) goto LAB_0045c054;
          if ((byte)(*param_2 - 1) < 0x1f) {
            (**(code **)(param_1 + 0x98))(param_1,"Tag[%u] ");
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1,"Tag[Unused] ");
          }
          pbVar1 = param_2 + 2;
          param_3 = param_3 - 3;
          pbVar2 = param_2 + 1;
          param_2 = param_2 + 3;
          (**(code **)(param_1 + 0x98))(param_1,"Salt %u ",CONCAT11(*pbVar2,*pbVar1));
        }
        goto LAB_0045bf68;
      }
      if (param_3 == 0) {
LAB_0045c054:
                    /* WARNING: Could not recover jumptable at 0x0045c07c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|radius]");
        return;
      }
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar4 = FUN_0046c6ac(&DAT_0049cfa0,"Unknown tag",*param_2);
      (*pcVar7)(param_1,"%s (0x%02x) ",uVar4,*param_2);
    }
    else {
      if (0x1f < *param_2) goto LAB_0045bf68;
      if (param_3 == 0) goto LAB_0045c054;
      if (*param_2 == 0) {
        (**(code **)(param_1 + 0x98))(param_1,"Tag[Unused] ");
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,"Tag[%u] ");
      }
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
  }
LAB_0045bf68:
  lVar6 = 0;
  while (((uint)lVar6 < param_3 && (bVar8 = param_2[lVar6], bVar8 != 0))) {
    lVar6 = lVar6 + 1;
    if (0x5e < (byte)(bVar8 - 0x20)) {
      bVar8 = 0x2e;
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,bVar8);
  }
  return;
}

