// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00187bc0
// address: 0x187bc0
// body: available
// range: 0x187bc0-0x187fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00187bc0(long param_1,long param_2,int param_3,uint param_4,undefined8 param_5,
                undefined8 *param_6,long *param_7)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int local_1a4;
  long local_1a0;
  long local_198 [2];
  undefined8 *local_188;
  int local_180;
  char local_17b;
  undefined1 local_174;
  undefined1 auStack_a0 [19];
  char local_8d;
  undefined8 local_70;
  long local_68;
  long local_20;
  
  local_1a0 = 0;
  memset(local_198,0,0xc4);
  memset(auStack_a0,0,0xa0);
  if ((param_4 & 1) != 0) {
    local_174 = 1;
    *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
  }
  local_70 = param_5;
  for (lVar6 = 0; (int)lVar6 < *(int *)(param_1 + 0x28); lVar6 = lVar6 + 1) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar6 * 0x20 + 8);
    if (lVar7 != 0) {
      FUN_001299f4(lVar7);
      iVar3 = FUN_00114578(lVar7,1,1);
      FUN_0011d968(lVar7);
      if (iVar3 != 0) {
        FUN_00144b9c(param_1,iVar3,"database schema is locked: %s",
                     *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar6 * 0x20));
        goto LAB_00187d00;
      }
    }
  }
  FUN_00126c98(param_1);
  local_198[0] = param_1;
  if ((param_3 < 0) || ((param_3 != 0 && (*(char *)(param_2 + param_3 + -1) == '\0')))) {
    FUN_0018343c(local_198,param_2,&local_1a0);
  }
  else {
    if (*(int *)(param_1 + 0x80) < param_3) {
      FUN_00144b9c(param_1,0x12,"statement too long");
      iVar3 = FUN_00127654(param_1,0x12);
      goto LAB_00187d00;
    }
    lVar6 = FUN_001253dc(param_1,param_2,(long)param_3);
    if (lVar6 == 0) {
      local_68 = param_2 + param_3;
    }
    else {
      FUN_0018343c(local_198,lVar6,&local_1a0);
      local_68 = param_2 + (local_68 - lVar6);
      FUN_001269e8(param_1,lVar6);
    }
  }
  lVar6 = local_198[0];
  if (local_180 == 0x65) {
    local_180 = 0;
  }
  if (local_17b != '\0') {
    for (uVar5 = 0; (int)uVar5 < *(int *)(lVar6 + 0x28); uVar5 = uVar5 + 1) {
      lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + uVar5 * 0x20 + 8);
      if (lVar7 != 0) {
        if (*(char *)(lVar7 + 0x10) == '\0') {
          iVar3 = FUN_0015a940(lVar7,0,0);
          if (iVar3 == 0xc0a || iVar3 == 7) {
            FUN_0011c490(lVar6);
          }
          if (iVar3 != 0) break;
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        FUN_00129d40(lVar7,1,&local_1a4);
        if (**(int **)(*(long *)(lVar6 + 0x20) + uVar5 * 0x20 + 0x18) != local_1a4) {
          FUN_0012dce0(lVar6,uVar5 & 0xffffffff);
          local_180 = 0x11;
        }
        if (bVar1) {
          FUN_00160e1c(lVar7);
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x61) == '\0') {
    if (param_7 != (long *)0x0) goto LAB_00187dc4;
LAB_00187dcc:
    iVar3 = local_180;
    if (((local_180 == 0) && (local_188 != (undefined8 *)0x0)) && (local_8d != '\0')) {
      if (local_8d == '\x02') {
        iVar9 = 0xc;
        iVar8 = 8;
        FUN_00129094(local_188,4);
      }
      else {
        iVar8 = 0;
        FUN_00129094(local_188,8);
        iVar9 = 8;
      }
      for (lVar6 = (long)iVar8; (int)lVar6 < iVar9; lVar6 = lVar6 + 1) {
        FUN_00139198(local_188,(int)lVar6 - iVar8,0,(&PTR_DAT_001c9e98)[lVar6],0);
      }
    }
  }
  else {
    iVar3 = 7;
    local_180 = 7;
    if (param_7 != (long *)0x0) {
LAB_00187dc4:
      *param_7 = local_68;
      goto LAB_00187dcc;
    }
  }
  puVar2 = local_188;
  if ((*(char *)(param_1 + 0xb5) == '\0') && (local_188 != (undefined8 *)0x0)) {
    *(char *)(local_188 + 0x18) = (char)param_4;
    if ((param_4 >> 7 & 1) == 0) {
      *(undefined4 *)((long)local_188 + 0x10c) = 0;
    }
    uVar4 = FUN_001253dc(*local_188,param_2,(long)((int)local_68 - (int)param_2));
    puVar2[0x1d] = uVar4;
  }
  if ((local_188 == (undefined8 *)0x0) || ((iVar3 == 0 && (*(char *)(param_1 + 0x61) == '\0')))) {
    *param_6 = local_188;
  }
  else {
    FUN_001642c0();
  }
  if (local_1a0 == 0) {
    FUN_0012761c(param_1,iVar3);
    goto LAB_00187fac;
  }
  FUN_00144b9c(param_1,iVar3,"%s");
  lVar6 = local_1a0;
  while( true ) {
    FUN_001269e8(param_1,lVar6);
LAB_00187fac:
    if (local_20 == 0) break;
    lVar6 = local_20;
    local_20 = *(long *)(local_20 + 8);
  }
LAB_00187d00:
  FUN_0012d248(local_198);
  return iVar3;
}

