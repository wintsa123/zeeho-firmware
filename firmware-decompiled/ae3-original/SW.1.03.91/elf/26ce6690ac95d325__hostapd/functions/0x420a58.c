// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00420a58
// address: 0x420a58
// body: available
// range: 0x420a58-0x420cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00420a58(char *param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_w1;
  char *pcVar5;
  char *pcVar6;
  
  memset(param_3,0,0x88);
  pcVar6 = param_1;
  do {
    pcVar5 = param_1 + (param_2 - (long)pcVar6);
    if ((long)pcVar5 < 2) {
      return 0;
    }
    cVar1 = *pcVar6;
    if (cVar1 == -0x23) {
      if (pcVar6 == param_1 + param_2 + -1) {
        return 0;
      }
      if (pcVar6[1] == '\0') {
        return 0;
      }
    }
    bVar2 = pcVar6[1];
    uVar4 = (uint)bVar2;
    if ((long)pcVar5 < (long)(int)(bVar2 + 2)) {
      FUN_00427ff0(2,"WPA: EAPOL-Key Key Data underflow (ie=%d len=%d pos=%d)",cVar1,bVar2,
                   (int)pcVar6 - (int)param_1);
      FUN_004280bc(2,"WPA: Key Data",param_1,param_2);
      return 0xffffffff;
    }
    if (cVar1 == '0') {
      param_3[2] = pcVar6;
      param_3[3] = (ulong)(byte)pcVar6[1] + 2;
    }
    else if (cVar1 == '6') {
      param_3[0xb] = pcVar6;
      param_3[0xc] = (ulong)(byte)pcVar6[1] + 2;
    }
    else if (cVar1 == '7') {
      param_3[0xd] = pcVar6;
      param_3[0xe] = (ulong)(byte)pcVar6[1] + 2;
    }
    else if (cVar1 == -0x23) {
      if (bVar2 == 0) {
        return 0;
      }
      if (bVar2 < 6) {
        if (3 < bVar2) goto LAB_00420bf8;
LAB_00420c24:
        if (((long)pcVar5 < 6) || (uVar4 < 0x14)) {
          if (6 < uVar4) goto LAB_00420c60;
        }
        else {
          iVar3 = FUN_0041fd0c(pcVar6 + 2);
          if (iVar3 == 0xfac04) {
            param_3[4] = pcVar6 + 6;
          }
          else {
LAB_00420c60:
            iVar3 = FUN_0041fd0c(pcVar6 + 2);
            if (iVar3 == 0xfac01) {
              param_3[5] = pcVar6 + 6;
              param_3[6] = (long)(int)((byte)pcVar6[1] - 4);
            }
            else if (iVar3 == 0xfac03) {
              param_3[7] = pcVar6 + 6;
              param_3[8] = (long)(int)((byte)pcVar6[1] - 4);
            }
            else if (iVar3 == 0xfac09) {
              param_3[9] = pcVar6 + 6;
              param_3[10] = (long)(int)((byte)pcVar6[1] - 4);
            }
          }
        }
      }
      else {
        iVar3 = FUN_0041fd0c(pcVar6 + 2);
        if (((iVar3 == 0x50f201) && (pcVar6[6] == '\x01')) && (pcVar6[7] == '\0')) {
          *param_3 = pcVar6;
          param_3[1] = (ulong)(byte)pcVar6[1] + 2;
        }
        else {
LAB_00420bf8:
          iVar3 = FUN_0041fd0c(pcVar6 + 2);
          uVar4 = extraout_w1;
          if (iVar3 != 0x506f9a12) goto LAB_00420c24;
          param_3[0xf] = pcVar6;
          param_3[0x10] = (ulong)(byte)pcVar6[1] + 2;
        }
      }
    }
    else {
      FUN_00428090(2,"WPA: Unrecognized EAPOL-Key Key Data IE",pcVar6);
    }
    pcVar6 = pcVar6 + (ulong)(byte)pcVar6[1] + 2;
  } while( true );
}

