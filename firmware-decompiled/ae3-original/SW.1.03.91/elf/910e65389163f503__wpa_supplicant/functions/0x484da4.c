// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_004162d4。
// rea decompile_all
// name: FUN_00484da4
// address: 0x484da4
// body: available
// range: 0x484da4-0x485063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00484da4(char *param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_w1;
  uint extraout_w1_00;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  pcVar8 = param_1;
  do {
    pcVar7 = param_1 + (param_2 - (long)pcVar8);
    if ((long)pcVar7 < 2) {
      return 0;
    }
    cVar1 = *pcVar8;
    if (cVar1 == -0x23) {
      if (pcVar8 == param_1 + param_2 + -1) {
        return 0;
      }
      if (pcVar8[1] == '\0') {
        return 0;
      }
    }
    bVar2 = pcVar8[1];
    uVar4 = (uint)bVar2;
    lVar6 = (long)(int)(bVar2 + 2);
    if ((long)pcVar7 < lVar6) {
      FUN_004161dc(2,"WPA: EAPOL-Key Key Data underflow (ie=%d len=%d pos=%d)",cVar1,bVar2,
                   (int)pcVar8 - (int)param_1);
      FUN_004162d4(2,"WPA: Key Data",param_1,param_2);
      return 0xffffffff;
    }
    if (cVar1 == '0') {
      param_3[2] = pcVar8;
      param_3[3] = (ulong)(byte)pcVar8[1] + 2;
      goto LAB_00484eac;
    }
    if (cVar1 == -0x23) {
      if (bVar2 == 0) {
        return 0;
      }
      if (bVar2 < 6) {
        if (3 < bVar2) goto LAB_00484f18;
      }
      else {
        iVar3 = FUN_00484414(pcVar8 + 2);
        if (((iVar3 == 0x50f201) && (pcVar8[6] == '\x01')) && (pcVar8[7] == '\0')) {
          *param_3 = pcVar8;
          param_3[1] = (ulong)(byte)pcVar8[1] + 2;
          goto LAB_00484eac;
        }
LAB_00484f18:
        iVar3 = FUN_00484414(pcVar8 + 2);
        uVar4 = extraout_w1;
        if (iVar3 == 0x506f9a12) {
          param_3[0xb] = pcVar8;
          param_3[0xc] = (ulong)(byte)pcVar8[1] + 2;
          goto LAB_00484eac;
        }
      }
      if (((long)pcVar7 < 6) || (uVar4 < 0x14)) {
        if (6 < uVar4) goto LAB_00484f80;
        if (uVar4 < 5) goto LAB_00484eac;
LAB_00484fe8:
        iVar3 = FUN_00484414(pcVar8 + 2);
        if (iVar3 == 0x506f9a04) {
          param_3[9] = pcVar8 + 6;
          pcVar5 = "WPA: IP Address Request in EAPOL-Key";
          lVar6 = (long)(int)((byte)pcVar8[1] - 4);
          pcVar7 = pcVar8 + 6;
        }
        else {
          if ((extraout_w1_00 < 0x10) || (iVar3 != 0x506f9a05)) goto LAB_00484eac;
          param_3[10] = pcVar8 + 6;
          pcVar5 = "WPA: IP Address Allocation in EAPOL-Key";
          lVar6 = (long)(int)((byte)pcVar8[1] - 4);
          pcVar7 = pcVar8 + 6;
        }
        goto LAB_00485014;
      }
      iVar3 = FUN_00484414(pcVar8 + 2);
      if (iVar3 == 0xfac04) {
        param_3[4] = pcVar8 + 6;
        goto LAB_00484eac;
      }
LAB_00484f80:
      iVar3 = FUN_00484414(pcVar8 + 2);
      if (iVar3 == 0xfac01) {
        param_3[5] = pcVar8 + 6;
        param_3[6] = (long)(int)((byte)pcVar8[1] - 4);
      }
      else {
        if (iVar3 != 0xfac03) goto LAB_00484fe8;
        param_3[7] = pcVar8 + 6;
        param_3[8] = (long)(int)((byte)pcVar8[1] - 4);
      }
    }
    else {
      pcVar5 = "WPA: Unrecognized EAPOL-Key Key Data IE";
      pcVar7 = pcVar8;
LAB_00485014:
      FUN_004162a8(2,pcVar5,pcVar7,lVar6);
    }
LAB_00484eac:
    pcVar8 = pcVar8 + (ulong)(byte)pcVar8[1] + 2;
  } while( true );
}

