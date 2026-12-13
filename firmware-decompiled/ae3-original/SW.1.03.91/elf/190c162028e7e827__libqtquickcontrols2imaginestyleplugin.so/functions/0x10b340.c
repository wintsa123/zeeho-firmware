// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0010b340
// address: 0x10b340
// body: available
// range: 0x10b340-0x10b687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010b340(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (param_3 == -1) {
    param_3 = FUN_0010c1c4();
  }
  iVar7 = 0;
  *param_1 = &QListData::shared_null;
  do {
    iVar2 = FUN_0010c1c4(param_2);
    if (iVar2 <= iVar7) {
LAB_0010b638:
      if (1 < param_3) {
        FUN_0010b340(&local_8,param_2,param_3 + -1);
        FUN_0010cce8(param_1,&local_8);
        FUN_0010c3f0(&local_8);
      }
      return param_1;
    }
    FUN_0010ca38(&local_8,param_2,iVar7,param_3);
    local_18 = local_8;
    local_8 = &QListData::shared_null;
    FUN_0010c2d4(&local_8);
    if (param_3 < 2) {
      FUN_0010c784(param_1,&local_18);
    }
    else {
      iVar2 = FUN_0010c1c4(param_2);
      if (iVar2 < iVar7 + param_3) {
        FUN_0010ca38(&local_8,param_2,0,(param_3 + 1) - iVar7);
        FUN_0010c608(&local_18,&local_8);
        FUN_0010c2d4(&local_8);
      }
      FUN_0010cb64(&local_18);
      puVar3 = (undefined8 *)FUN_0010c1d4(&local_18);
      FUN_0010cb64(&local_18);
      puVar4 = (undefined8 *)FUN_0010c1e8(&local_18);
      if (puVar4 != puVar3) {
        iVar2 = (int)((long)puVar4 - (long)puVar3 >> 3);
        local_10 = puVar3;
        local_8 = puVar4;
        FUN_0010b108(&local_10,&local_8,(0x1f - (int)LZCOUNT(iVar2)) * 2);
        if (iVar2 < 0x11) {
          local_10 = puVar3;
          local_8 = puVar4;
          FUN_0010d040(&local_10,&local_8,0);
        }
        else {
          puVar6 = puVar3 + 0x10;
          local_10 = puVar3;
          local_8 = puVar6;
          FUN_0010d040(&local_10,&local_8,0);
          for (; puVar4 != puVar6; puVar6 = puVar6 + 1) {
            local_8 = puVar6;
            FUN_0010a710(&local_8);
          }
        }
      }
      while( true ) {
        if (*(int *)((long)local_18 + 0xc) != *(int *)(local_18 + 1)) {
          FUN_0010c784(param_1,&local_18);
        }
        FUN_0010cb64(&local_18);
        puVar3 = (undefined8 *)FUN_0010c1d4(&local_18);
        FUN_0010cb64(&local_18);
        puVar4 = (undefined8 *)FUN_0010c1e8(&local_18);
        if ((puVar4 == puVar3) || (puVar4 == puVar3 + 1)) break;
        puVar6 = puVar4 + -1;
        puVar8 = puVar6;
        while( true ) {
          puVar5 = puVar8 + -1;
          local_10 = puVar8;
          local_8 = puVar5;
          cVar1 = FUN_0010a660(&local_8,&local_10);
          if (cVar1 != '\0') break;
          puVar8 = puVar5;
          if (puVar3 == puVar5) {
            while( true ) {
              if (puVar6 <= puVar3) break;
              local_10 = puVar6;
              local_8 = puVar3;
              FUN_0010cc44(&local_8,&local_10);
              puVar6 = puVar6 + -1;
              puVar3 = puVar3 + 1;
            }
            goto LAB_0010b614;
          }
        }
        puVar3 = puVar4;
        do {
          puVar3 = puVar3 + -1;
          local_10 = puVar3;
          local_8 = puVar5;
          cVar1 = FUN_0010a660(&local_8,&local_10);
        } while (cVar1 == '\0');
        local_10 = puVar3;
        local_8 = puVar5;
        FUN_0010cc44(&local_8,&local_10);
        if (puVar4 != puVar8) {
          while( true ) {
            if (puVar6 <= puVar8) break;
            local_10 = puVar6;
            local_8 = puVar8;
            FUN_0010cc44(&local_8,&local_10);
            puVar6 = puVar6 + -1;
            puVar8 = puVar8 + 1;
          }
        }
      }
    }
LAB_0010b614:
    iVar2 = FUN_0010c1c4(param_2);
    if (param_3 == iVar2) {
      FUN_0010c2d4(&local_18);
      goto LAB_0010b638;
    }
    FUN_0010c2d4(&local_18);
    iVar7 = iVar7 + 1;
  } while( true );
}

