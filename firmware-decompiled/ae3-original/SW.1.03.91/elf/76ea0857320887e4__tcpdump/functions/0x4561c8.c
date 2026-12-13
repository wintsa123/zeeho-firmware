// 功能：功能未能确认；检查 bVar5 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004561c8
// address: 0x4561c8
// body: available
// range: 0x4561c8-0x45646f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004561c8(long param_1,char *param_2,uint param_3,int param_4,uint param_5)

{
  char *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  code *pcVar12;
  
  if (param_5 == 0) {
    if (((1 < param_3) && (*(long *)(param_1 + 0x80) != 0)) &&
       (param_2 + 1 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
      if (*param_2 == '\x01') {
        iVar7 = 2;
        uVar11 = 4;
      }
      else {
        if (*param_2 != '\x02') goto LAB_00456224;
        iVar7 = 10;
        uVar11 = 0x10;
      }
      if (param_2[1] == '\0') {
        iVar9 = 2;
        goto LAB_00456240;
      }
    }
    goto LAB_00456224;
  }
  uVar11 = (ulong)param_5;
  if (param_5 == 4) {
    iVar9 = 0;
    iVar7 = 2;
  }
  else {
    if (param_5 != 0x10) goto LAB_00456224;
    iVar9 = 0;
    iVar7 = 10;
  }
LAB_00456240:
  pcVar1 = param_2 + iVar9;
  uVar10 = (uint)uVar11;
  if (param_4 - 1U < 2) {
    uVar10 = uVar10 + 2;
    if (uVar10 <= param_3 - iVar9) {
      if (((ulong)uVar10 <= *(ulong *)(param_1 + 0x80)) &&
         (pcVar1 <= (char *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar10))) {
        if (iVar7 == 2) {
          pcVar12 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_00410814(param_1,pcVar1 + 2);
          (*pcVar12)(param_1,&DAT_00494094,uVar8);
          bVar6 = pcVar1[1] == ' ';
LAB_00456374:
          if (!bVar6) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00483383);
          }
        }
        else if (iVar7 == 10) {
          pcVar12 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_00411038(param_1,pcVar1 + 2);
          (*pcVar12)(param_1,&DAT_00494094,uVar8);
          bVar6 = pcVar1[1] == -0x80;
          goto LAB_00456374;
        }
        bVar5 = param_2[iVar9];
        if (bVar5 != 0) {
          if (param_4 == 1) {
            (**(code **)(param_1 + 0x98))(param_1,"(0x%02x)");
          }
          else {
            puVar2 = &DAT_004a83e6;
            if ((bVar5 & 4) != 0) {
              puVar2 = &DAT_0047f677;
            }
            puVar3 = &DAT_004a83e6;
            if ((bVar5 & 2) != 0) {
              puVar3 = &DAT_00479505;
            }
            puVar4 = &DAT_004a83e6;
            if ((bVar5 & 1) != 0) {
              puVar4 = &DAT_00487fbf;
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_0049ac68,puVar2,puVar3,puVar4);
            if ((param_2[iVar9] & 0xf8U) != 0) {
              (**(code **)(param_1 + 0x98))(param_1,"+0x%02x",param_2[iVar9] & 0xf8);
            }
            (**(code **)(param_1 + 0x98))(param_1,")");
          }
        }
        goto LAB_004562a8;
      }
    }
LAB_00456224:
    iVar9 = -1;
  }
  else {
    if (((param_3 - iVar9 < uVar10) || (*(ulong *)(param_1 + 0x80) < uVar11)) ||
       ((char *)(*(ulong *)(param_1 + 0x80) - uVar11) < pcVar1)) goto LAB_00456224;
    if (iVar7 == 2) {
      pcVar12 = *(code **)(param_1 + 0x98);
      uVar8 = FUN_00410814(param_1,pcVar1);
    }
    else {
      if (iVar7 != 10) goto LAB_004562a8;
      pcVar12 = *(code **)(param_1 + 0x98);
      uVar8 = FUN_00411038(param_1,pcVar1);
    }
    (*pcVar12)(param_1,&DAT_00494094,uVar8);
LAB_004562a8:
    iVar9 = iVar9 + uVar10;
  }
  return iVar9;
}

