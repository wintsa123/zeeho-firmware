// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_00116128
// address: 0x116128
// body: available
// range: 0x116128-0x1162ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116128(long *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  char *__s;
  long lVar8;
  undefined1 *local_8;
  
  lVar8 = *param_1;
  if (param_2 - 200U < 100) {
    if (param_3 == 0x13) {
      iVar1 = FUN_00115d18();
    }
    else {
      if (param_3 == 0x14) {
        local_8 = (undefined1 *)0x0;
        __s = *(char **)(*(long *)(lVar8 + 0x1e8) + 0x10);
        if ((((*(int *)(lVar8 + 0xbf8) == 2) && (__s != (char *)0x0)) && (*__s != '\0')) &&
           (pcVar2 = strchr(__s,0x2f), pcVar2 != (char *)0x0)) {
          sVar3 = strlen(__s);
          if (__s[sVar3 - 1] != '/') {
            pcVar2 = strrchr(__s,0x2f);
            sVar3 = (long)pcVar2 - (long)__s;
          }
          iVar1 = FUN_0011ce40(lVar8,__s,sVar3,&local_8,0,1);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        puVar4 = *(undefined **)(lVar8 + 0xc68);
        if ((puVar4 == (undefined *)0x0) &&
           (puVar4 = &DAT_0014aa88, (*(byte *)(lVar8 + 0xf21) & 0x20) == 0)) {
          puVar4 = &DAT_0014aa83;
        }
        if (local_8 == (undefined1 *)0x0) {
          puVar5 = &DAT_0014e745;
          puVar7 = &DAT_0014e745;
        }
        else {
          puVar5 = &DAT_0014cf1a;
          puVar7 = local_8;
        }
        lVar8 = curl_maprintf("%s%s%s",puVar4,puVar5,puVar7);
        if (lVar8 == 0) {
          (*(code *)PTR_free_00161b20)(local_8);
          return 0x1b;
        }
        iVar1 = FUN_00131d54(param_1 + 0xa6,"%s",lVar8);
        (*(code *)PTR_free_00161b20)(local_8);
        (*(code *)PTR_free_00161b20)(lVar8);
        if (iVar1 == 0) {
          *(undefined4 *)((long)param_1 + 0x5ec) = 0x1f;
          return 0;
        }
        return iVar1;
      }
      if (param_3 == 0x15) {
        uVar6 = 0xd;
      }
      else {
        if (param_3 != 0x16) {
          return 0;
        }
        uVar6 = 0xe;
      }
      iVar1 = FUN_00115e30(param_1,1,uVar6);
    }
  }
  else {
    iVar1 = 0x11;
    FUN_00113d60(lVar8,"Couldn\'t set desired mode");
  }
  return iVar1;
}

