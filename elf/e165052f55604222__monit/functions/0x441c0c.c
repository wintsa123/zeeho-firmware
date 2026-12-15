// 功能：功能未能确认；可见对 Exception_throw、strlen 的调用。
// rea decompile_all
// name: Time_incron
// address: 0x441c0c
// body: available
// range: 0x441c0c-0x441e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool Time_incron(byte *param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int local_18 [4];
  undefined4 local_8;
  
  if (param_1 == (byte *)0x0) {
    Exception_throw(&AssertException,"Time_incron","src/system/Time.re",0x1c0,&DAT_0048e97d);
  }
  sVar5 = strlen((char *)param_1);
  pbVar1 = param_1 + sVar5;
  local_18[0] = Time_minutes(param_2);
  local_18[1] = Time_hour(param_2);
  local_18[2] = Time_day(param_2);
  local_18[3] = Time_month(param_2);
  iVar9 = 0;
  uVar7 = 0;
  local_8 = Time_weekday(param_2);
  do {
    while( true ) {
      if (pbVar1 <= param_1) {
        return iVar9 == 5;
      }
      bVar2 = *param_1;
      if (bVar2 < 0x21) break;
      if (bVar2 < 0x2c) {
        if (bVar2 != 0x2a) {
          return false;
        }
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 1;
        param_1 = param_1 + 1;
      }
      else if (bVar2 == 0x2c) {
        uVar7 = uVar7 - 1;
        param_1 = param_1 + 1;
        if (4 < uVar7) {
          Exception_throw(&AssertException,"Time_incron","src/system/Time.re",0x219,&DAT_0048e982);
        }
      }
      else {
        if (9 < (byte)(bVar2 - 0x30)) {
          return false;
        }
        bVar2 = param_1[1];
        pbVar8 = param_1 + 1;
        while ((char)(&DAT_0048e751)[(int)(uint)bVar2] < '\0') {
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar8;
        }
        if ((bVar2 == 0x2d) && ((byte)(pbVar8[1] - 0x30) < 10)) {
          pbVar8 = pbVar8 + 1;
          do {
            pbVar8 = pbVar8 + 1;
          } while ((byte)(*pbVar8 - 0x30) < 10);
          iVar3 = Str_parseInt(param_1);
          pcVar6 = strchr((char *)param_1,0x2d);
          iVar4 = Str_parseInt(pcVar6 + 1);
          if ((local_18[(int)uVar7] <= iVar4) && (iVar3 <= local_18[(int)uVar7])) {
            iVar9 = iVar9 + 1;
          }
        }
        else {
          iVar3 = local_18[(int)uVar7];
          iVar4 = Str_parseInt(param_1);
          if (iVar3 == iVar4) {
            iVar9 = iVar9 + 1;
          }
        }
        uVar7 = uVar7 + 1;
        param_1 = pbVar8;
      }
    }
    if (bVar2 < 0xd) {
      if (1 < (byte)(bVar2 - 9)) {
        return false;
      }
    }
    else if ((bVar2 != 0xd) && (bVar2 != 0x20)) {
      return false;
    }
    param_1 = param_1 + 1;
  } while( true );
}

