// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0010b108
// address: 0x10b108
// body: available
// range: 0x10b108-0x10b33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b108(long *param_1,ulong *param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
LAB_0010b138:
  puVar6 = (undefined8 *)*param_2;
  puVar3 = (undefined8 *)*param_1;
  iVar7 = (int)((long)puVar6 - (long)puVar3 >> 3);
  if (0x10 < iVar7) {
    if (param_3 != 0) {
      puVar5 = puVar3 + 1;
      puVar1 = puVar3 + (iVar7 >> 1);
      param_3 = param_3 + -1;
      puVar8 = puVar6 + -1;
      local_10 = puVar1;
      local_8 = puVar5;
      cVar2 = FUN_0010a660(&local_8,&local_10);
      local_10 = puVar8;
      if (cVar2 == '\0') {
        local_8 = puVar5;
        cVar2 = FUN_0010a660(&local_8,&local_10);
        if (cVar2 != '\0') goto LAB_0010b278;
        local_10 = puVar8;
        local_8 = puVar1;
        cVar2 = FUN_0010a660(&local_8,&local_10);
        if (cVar2 != '\0') goto LAB_0010b254;
      }
      else {
        local_8 = puVar1;
        cVar2 = FUN_0010a660(&local_8,&local_10);
        if (cVar2 == '\0') {
          local_10 = puVar8;
          local_8 = puVar5;
          cVar2 = FUN_0010a660(&local_8,&local_10);
          if (cVar2 != '\0') {
LAB_0010b254:
            local_10 = puVar8;
            goto LAB_0010b27c;
          }
LAB_0010b278:
          local_10 = puVar5;
          goto LAB_0010b27c;
        }
      }
      local_10 = puVar1;
LAB_0010b27c:
      local_8 = puVar3;
      FUN_0010cc44(&local_8,&local_10);
      do {
        local_10 = puVar5;
        local_8 = puVar3;
        cVar2 = FUN_0010a660(&local_10,&local_8);
        if (cVar2 == '\0') {
          do {
            puVar6 = puVar6 + -1;
            local_10 = puVar3;
            local_8 = puVar6;
            cVar2 = FUN_0010a660(&local_10,&local_8);
          } while (cVar2 != '\0');
          if (puVar6 <= puVar5) goto code_r0x0010b2cc;
          local_10 = puVar5;
          local_8 = puVar6;
          FUN_0010cc44(&local_10,&local_8);
        }
        puVar5 = puVar5 + 1;
      } while( true );
    }
    lVar4 = (long)iVar7 + -2 >> 1;
    while( true ) {
      local_8 = (undefined8 *)puVar3[lVar4];
      puVar3[lVar4] = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      local_10 = puVar3;
      FUN_0010d3f0(&local_10,lVar4,(long)iVar7,&local_8,0);
      FUN_0010c13c(&local_8);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      FUN_0010c13c(&local_18);
    }
    FUN_0010c13c(&local_18);
    while (lVar4 = (long)puVar6 - (long)puVar3, puVar6 = puVar6 + -1, 1 < (int)(lVar4 >> 3)) {
      local_18 = puVar3;
      local_10 = puVar6;
      local_8 = puVar6;
      FUN_0010b090(&local_18,&local_10,&local_8);
    }
  }
  return;
code_r0x0010b2cc:
  local_10 = (undefined8 *)*param_2;
  local_8 = puVar5;
  FUN_0010b108(&local_8,&local_10,param_3);
  *param_2 = (ulong)puVar5;
  goto LAB_0010b138;
}

