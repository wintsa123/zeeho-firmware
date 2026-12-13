// 功能：功能未能确认；可见对 builtin_strncpy、sprintf 的调用。
// rea decompile_all
// name: FUN_00447244
// address: 0x447244
// body: available
// range: 0x447244-0x44764b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00447244(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint local_4c;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulong local_28;
  undefined4 local_1c;
  char *local_18;
  long local_10;
  short *local_8;
  
  local_10 = FUN_00430988();
  local_18 = param_1 + 8;
  iVar1 = FUN_004422d0(local_18,&DAT_0048b440);
  if (iVar1 == 0) {
    iVar1 = FUN_004422d0(local_18,"range:");
    if (iVar1 == 0) {
      iVar1 = FUN_004422d0(local_18,"outside:");
      if (iVar1 == 0) {
        iVar1 = FUN_004422d0(local_18,&DAT_0048b500);
        if (iVar1 == 0) {
          FUN_00417714(local_18,&local_28);
          local_4c = (uint)local_28;
          if (local_4c == 0xffffffff) {
            if (0 < DAT_004ce358) {
              FUN_0040b5b8("Want to stop looking at traceframes");
              FUN_0040b5b8(&DAT_0048a5f8);
            }
            *(undefined4 *)(local_10 + 0x560) = 0xffffffff;
            pcVar6 = (char *)FUN_0042e538(param_1);
            return pcVar6;
          }
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Want to look at traceframe %d",local_28 & 0xffffffff);
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          local_8 = (short *)FUN_004443a0(local_4c);
        }
        else {
          local_18 = local_18 + 4;
          FUN_00417714(local_18,&local_48);
          local_1c = (undefined4)local_48;
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Want to find next traceframe for tracepoint %d",local_48 & 0xffffffff);
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          local_8 = (short *)FUN_0044466c(local_1c,&local_4c);
        }
      }
      else {
        local_18 = local_18 + 8;
        lVar4 = FUN_00417714(local_18,&local_38);
        local_18 = (char *)(lVar4 + 1);
        FUN_00417714(local_18,&local_40);
        if (0 < DAT_004ce358) {
          uVar3 = FUN_0044d914(local_38);
          uVar5 = FUN_0044d914(local_40);
          FUN_0040b5b8("Want to find next traceframe outside the range 0x%s to 0x%s",uVar3,uVar5);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        local_8 = (short *)FUN_004444cc(local_38,local_40,0,&local_4c);
      }
    }
    else {
      local_18 = local_18 + 6;
      lVar4 = FUN_00417714(local_18,&local_38);
      local_18 = (char *)(lVar4 + 1);
      FUN_00417714(local_18,&local_40);
      if (0 < DAT_004ce358) {
        uVar3 = FUN_0044d914(local_38);
        uVar5 = FUN_0044d914(local_40);
        FUN_0040b5b8("Want to find next traceframe in the range 0x%s to 0x%s",uVar3,uVar5);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      local_8 = (short *)FUN_004444cc(local_38,local_40,1,&local_4c);
    }
  }
  else {
    local_18 = local_18 + 3;
    FUN_00417714(local_18,&local_30);
    if (0 < DAT_004ce358) {
      uVar3 = FUN_0044d914(local_30);
      FUN_0040b5b8("Want to find next traceframe at pc=0x%s",uVar3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    local_8 = (short *)FUN_004444cc(local_30,local_30,1,&local_4c);
  }
  if (local_8 == (short *)0x0) {
    builtin_strncpy(param_1,"F-1",4);
  }
  else {
    *(uint *)(local_10 + 0x560) = local_4c;
    uVar2 = sprintf(param_1,"F%xT%x",local_4c,(int)*local_8);
    param_1 = (char *)(ulong)uVar2;
  }
  return param_1;
}

