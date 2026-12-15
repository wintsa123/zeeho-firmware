// 功能：功能未能确认；函数体调用了 FUN_00327560、FUN_0033cca8。
// rea decompile_all
// name: FUN_00338d30
// address: 0x338d30
// body: available
// range: 0x338d30-0x33915f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00338d30(long *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *param_1;
  if ((((*(ushort *)((long)param_1 + 0x38c) & 0x240) != 0x240) &&
      ((*(byte *)((long)param_1 + 0x38d) & 1) == 0)) && (param_1[0x45] == 0)) {
    *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
    *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) | 1;
    return 0;
  }
  if ((*(long *)(lVar7 + 0x11f8) != 0) && (*(long *)(lVar7 + 0x1200) == 0)) {
    *(long *)(lVar7 + 0x1200) = *(long *)(lVar7 + 0x11f8);
  }
  if ((*(long *)(lVar7 + 0x1218) != 0) && (*(long *)(lVar7 + 0x1220) == 0)) {
    *(long *)(lVar7 + 0x1220) = *(long *)(lVar7 + 0x1218);
  }
  if (((*(byte *)((long)param_1 + 0x38c) >> 6 & 1) == 0) ||
     (*(byte *)((long)param_1 + 0x38d) >> 7 != param_4)) {
    *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) | 1;
  }
  else {
    lVar3 = *(long *)(lVar7 + 0x1220);
    if (lVar3 == 2) {
      uVar4 = FUN_00327560(param_1,1,param_2,param_3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar3 = *(long *)(lVar7 + 0x1220);
      pcVar6 = "Digest";
joined_r0x00339090:
      if (lVar3 == 0x40) {
        *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) | 1;
      }
      pcVar1 = "";
      if ((char *)param_1[0x30] != (char *)0x0) {
        pcVar1 = (char *)param_1[0x30];
      }
      FUN_0033cca8(lVar7,"%s auth using %s with user \'%s\'\n","Proxy",pcVar6,pcVar1);
      bVar5 = *(byte *)(lVar7 + 0x1230);
      *(byte *)(lVar7 + 0x1230) = bVar5 & 0xfc | bVar5 & 1 | (~bVar5 & 1) << 1;
    }
    else {
      if (lVar3 == 1) {
        if (((*(byte *)((long)param_1 + 0x38d) >> 1 & 1) != 0) &&
           (lVar3 = FUN_00338920(param_1,"Proxy-authorization"), lVar3 == 0)) {
          uVar4 = FUN_00338570(param_1,1);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          pcVar6 = "Basic";
          *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) | 1;
          lVar3 = *(long *)(lVar7 + 0x1220);
          goto joined_r0x00339090;
        }
LAB_00338ffc:
        *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) | 1;
      }
      else if (lVar3 == 0x40) goto LAB_00338ffc;
      *(byte *)(lVar7 + 0x1230) = *(byte *)(lVar7 + 0x1230) & 0xfd;
    }
  }
  if (((((*(byte *)(lVar7 + 0x15b4) >> 1 & 1) != 0) &&
       ((*(byte *)((long)param_1 + 0x38e) >> 2 & 1) == 0)) && (*(long *)(lVar7 + 0x10f0) != 0)) &&
     (((*(byte *)(lVar7 + 0xeea) >> 3 & 1) == 0 &&
      (iVar2 = FUN_003447b8(*(long *)(lVar7 + 0x10f0),param_1[0x1a]), iVar2 == 0)))) {
    bVar5 = *(byte *)(lVar7 + 0x1210) | 1;
    goto LAB_00338e10;
  }
  lVar3 = *(long *)(lVar7 + 0x1200);
  lVar8 = *param_1;
  if (lVar3 == 2) {
    uVar4 = FUN_00327560(param_1,0,param_2,param_3);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    pcVar6 = "Digest";
LAB_00338f3c:
    if (*(long *)(lVar7 + 0x1200) == 0x40) {
      if ((param_1[0x45] == 0) || (lVar3 = FUN_00342898(param_1,"Authorization:"), lVar3 != 0)) {
        *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
      }
      else {
LAB_00338fa4:
        (*(code *)PTR_free_004f1838)(param_1[0x80]);
        lVar3 = FUN_003214b0("Authorization: Bearer %s\r\n",param_1[0x45]);
        param_1[0x80] = lVar3;
        if (lVar3 == 0) {
          return 0x1b;
        }
        pcVar6 = "Bearer";
        *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
      }
    }
    pcVar1 = "";
    if ((char *)param_1[0x42] != (char *)0x0) {
      pcVar1 = (char *)param_1[0x42];
    }
    FUN_0033cca8(lVar8,"%s auth using %s with user \'%s\'\n","Server",pcVar6,pcVar1);
    bVar5 = *(byte *)(lVar7 + 0x1210);
    bVar5 = bVar5 & 0xfc | bVar5 & 1 | (~bVar5 & 1) << 1;
    goto LAB_00338e10;
  }
  if (lVar3 == 1) {
    if ((*(byte *)((long)param_1 + 0x38d) & 1) == 0) {
LAB_00338eb8:
      *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
    }
    else {
      lVar3 = FUN_00342898(param_1,"Authorization");
      if (lVar3 == 0) {
        uVar4 = FUN_00338570(param_1,0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        pcVar6 = "Basic";
        *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
        goto LAB_00338f3c;
      }
      *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
      if ((*(long *)(lVar7 + 0x1200) == 0x40) && (param_1[0x45] != 0)) goto LAB_00338f90;
    }
  }
  else if (lVar3 == 0x40) {
    if (param_1[0x45] == 0) goto LAB_00338eb8;
LAB_00338f90:
    lVar3 = FUN_00342898(param_1,"Authorization:");
    if (lVar3 == 0) goto LAB_00338fa4;
    *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
  }
  bVar5 = *(byte *)(lVar7 + 0x1210) & 0xfd;
LAB_00338e10:
  *(byte *)(lVar7 + 0x1210) = bVar5;
  return 0;
}

