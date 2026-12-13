// 功能：功能未能确认；可见对 strchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_00269fb4
// address: 0x269fb4
// body: available
// range: 0x269fb4-0x269fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00269fb4(undefined8 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  size_t sVar5;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint auStack_20 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  pcVar3 = strchr(param_2,0x3a);
  if (pcVar3 == (char *)0x0) {
    uVar4 = __isoc99_sscanf(param_2,"%d.%d.%d.%d",&uStack_2c,&uStack_28,&uStack_24,auStack_20);
    if (((((int)uVar4 == 4) && (uStack_2c < 0x100)) && (uStack_28 < 0x100)) &&
       ((uStack_24 < 0x100 && (auStack_20[0] < 0x100)))) {
      *(char *)param_1 = (char)uStack_2c;
      *(char *)((long)param_1 + 1) = (char)uStack_28;
      *(char *)((long)param_1 + 2) = (char)uStack_24;
      *(char *)((long)param_1 + 3) = (char)auStack_20[0];
      return uVar4;
    }
    return 0;
  }
  uStack_10 = -0x100000000;
  iStack_8 = 0;
  iVar2 = CONF_parse_list(param_2,0x3a,0,FUN_00267dd0,auStack_20);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = (int)uStack_10;
  iVar1 = uStack_10._4_4_;
  if (uStack_10._4_4_ == -1) {
    if ((int)uStack_10 != 0x10) {
      return 0;
    }
  }
  else {
    if ((int)uStack_10 == 0x10) {
      return 0;
    }
    if (3 < iStack_8) {
      return 0;
    }
    if (iStack_8 == 3) {
      if (0 < (int)uStack_10) {
        return 0;
      }
    }
    else {
      if (iStack_8 != 2) {
        if (uStack_10._4_4_ == 0) {
          return 0;
        }
        if (uStack_10._4_4_ == (int)uStack_10) {
          return 0;
        }
        if (uStack_10 < 0) goto LAB_0026a138;
        sVar5 = (size_t)uStack_10._4_4_;
        memcpy(param_1,auStack_20,sVar5);
        memset((undefined1 *)((long)param_1 + sVar5),0,(long)(0x10 - iVar2));
        goto LAB_0026a07c;
      }
      if (uStack_10._4_4_ != 0 && uStack_10._4_4_ != (int)uStack_10) {
        return 0;
      }
    }
    if (-1 < uStack_10) {
      sVar5 = (size_t)uStack_10._4_4_;
      memcpy(param_1,auStack_20,sVar5);
      memset((undefined1 *)((long)param_1 + sVar5),0,(long)(0x10 - iVar2));
      if (iVar1 == iVar2) {
        return 0x10;
      }
LAB_0026a07c:
      memcpy((undefined1 *)((long)param_1 + (0x10 - (long)iVar2) + (long)iVar1),
             (void *)((long)auStack_20 + (long)iVar1),(long)(iVar2 - iVar1));
      return 0x10;
    }
  }
LAB_0026a138:
  *param_1 = CONCAT44(auStack_20[1],auStack_20[0]);
  param_1[1] = uStack_18;
  return 0x10;
}

