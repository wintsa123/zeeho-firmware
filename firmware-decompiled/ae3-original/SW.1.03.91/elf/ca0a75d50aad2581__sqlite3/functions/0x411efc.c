// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_column_text 的调用。
// rea decompile_all
// name: FUN_00411efc
// address: 0x411efc
// body: available
// range: 0x411efc-0x41210b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00411efc(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  char *__s1;
  undefined8 *puVar8;
  undefined8 uVar9;
  int local_200c;
  undefined8 local_2008;
  undefined8 *local_2000 [1024];
  
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  local_200c = 0;
  memset(local_2000,0,0x2000);
  lVar7 = *(long *)(param_1 + 0x38);
  do {
    if (local_200c != 0 || lVar7 == 0) {
LAB_00412058:
      FUN_004076b4(local_2000);
      return local_200c;
    }
    local_2008 = 0;
    FUN_004076b4(local_2000);
    local_200c = FUN_004080ec(uVar9,&local_2008,param_2,"EXPLAIN QUERY PLAN %s",
                              *(undefined8 *)(lVar7 + 8));
    while ((local_200c == 0 && (iVar1 = sqlite3_step(local_2008), iVar1 == 100))) {
      __s = (char *)sqlite3_column_text(local_2008,3);
      sVar3 = strlen(__s);
      __s1 = __s;
LAB_004120bc:
      if ((int)sVar3 <= (int)__s1 - (int)__s) goto LAB_0041200c;
      iVar1 = memcmp(__s1," USING INDEX ",0xd);
      if (iVar1 != 0) {
        iVar1 = memcmp(__s1," USING COVERING INDEX ",0x16);
        if (iVar1 == 0) {
          pcVar6 = __s1 + 0x16;
          goto LAB_004120e0;
        }
LAB_00412088:
        __s1 = __s1 + 1;
        goto LAB_004120bc;
      }
      pcVar6 = __s1 + 0xd;
LAB_004120e0:
      if (pcVar6 == (char *)0x0) goto LAB_00412088;
      uVar4 = 0;
      while( true ) {
        if ((pcVar6[uVar4] == '\0') || ((pcVar6[uVar4] == ' ' && (pcVar6[uVar4 + 1] == '('))))
        break;
        uVar4 = uVar4 + 1;
      }
      lVar2 = FUN_00410480(param_1 + 0x58,pcVar6,uVar4 & 0xffffffff);
      if ((lVar2 != 0) &&
         ((*(long *)(lVar2 + 8) != 0 &&
          (FUN_0040d67c(&local_200c,local_2000,*(long *)(lVar2 + 8),0), local_200c != 0))))
      goto LAB_00412058;
LAB_0041200c:
      if (*__s != '-') {
        uVar5 = FUN_004095c0(&local_200c,*(undefined8 *)(lVar7 + 0x18),"%s\n",__s);
        *(undefined8 *)(lVar7 + 0x18) = uVar5;
      }
    }
    puVar8 = local_2000[0];
    while (puVar8 != (undefined8 *)0x0) {
      uVar5 = FUN_004095c0(&local_200c,*(undefined8 *)(lVar7 + 0x10),"%s;\n",*puVar8);
      puVar8 = (undefined8 *)puVar8[4];
      *(undefined8 *)(lVar7 + 0x10) = uVar5;
    }
    FUN_00407374(&local_200c,local_2008);
    lVar7 = *(long *)(lVar7 + 0x20);
  } while( true );
}

