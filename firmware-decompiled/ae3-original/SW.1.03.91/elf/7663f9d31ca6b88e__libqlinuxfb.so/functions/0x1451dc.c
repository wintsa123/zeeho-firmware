// 功能：功能未能确认；可见对 memcpy、FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_001451dc
// address: 0x1451dc
// body: available
// range: 0x1451dc-0x145647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001451dc(long *param_1,long param_2,long param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__dest;
  undefined8 uVar5;
  char *pcVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  int local_44;
  char *local_40;
  char *local_38;
  char *pcStack_30;
  int local_28;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  FUN_00144f6c(param_1,&local_38);
  if (local_28 == 0) {
    return 3;
  }
  local_40 = local_38;
  iVar7 = *(int *)(param_2 + 0xc);
  if (iVar7 == 7) {
    lVar12 = *param_1;
    lVar9 = param_1[2];
    *param_1 = (long)(local_38 + 1);
    param_1[2] = (long)(pcStack_30 + -1);
    FUN_00144f6c(param_1,&local_20);
    *param_1 = lVar12;
    param_1[2] = lVar9;
    if (local_10 != 3) goto LAB_0014563c;
    iVar7 = 8;
    uVar4 = 1;
  }
  else {
    uVar4 = param_4;
    if (local_28 != 3) {
LAB_0014563c:
      uVar11 = 0;
      uVar4 = 1;
      pcVar6 = pcStack_30;
      goto LAB_00145284;
    }
  }
  if (param_4 == 0) {
LAB_00145588:
    return 3;
  }
  uVar11 = 1;
  local_40 = local_40 + 1;
  pcVar6 = pcStack_30 + -1;
LAB_00145284:
  uVar4 = uVar4 + uVar11;
  do {
    if (uVar11 == uVar4) {
      return 0;
    }
    uVar8 = (ulong)*(uint *)(param_2 + 0x18);
    lVar12 = *(long *)(param_3 + (ulong)uVar11 * 8);
    FUN_00140bf8(&local_40,pcVar6);
    lVar9 = lVar12 + uVar8;
    switch(iVar7) {
    case 1:
      if ((((local_40 + 3 < pcVar6) && (*local_40 == 't')) && (local_40[1] == 'r')) &&
         ((local_40[2] == 'u' && (local_40[3] == 'e')))) {
        local_40 = local_40 + 5;
        uVar5 = 1;
      }
      else {
        if (((local_40 + 4 < pcVar6) && (*local_40 == 'f')) &&
           ((local_40[1] == 'a' &&
            (((local_40[2] == 'l' && (local_40[3] == 's')) && (local_40[4] == 'e')))))) {
          local_40 = local_40 + 6;
        }
        uVar5 = 0;
      }
      goto LAB_00145364;
    case 2:
      uVar5 = FUN_00140b3c(&local_40,pcVar6);
      goto LAB_00145364;
    case 3:
      uVar5 = 0;
      goto LAB_001453f4;
    case 4:
      uVar5 = 3;
LAB_001453f4:
      uVar5 = FUN_00141afc(&local_40,pcVar6,uVar5);
LAB_00145364:
      cVar1 = *(char *)(param_2 + 0x1c);
      if (cVar1 == '\x02') {
        *(short *)(lVar12 + uVar8) = (short)uVar5;
      }
      else if (cVar1 == '\x04') {
        *(int *)(lVar12 + uVar8) = (int)uVar5;
      }
      else if (cVar1 == '\x01') {
        *(char *)(lVar12 + uVar8) = (char)uVar5;
      }
      else {
        *(undefined8 *)(lVar12 + uVar8) = uVar5;
      }
      break;
    case 5:
    case 6:
      if (local_40 < pcVar6) {
        iVar2 = (int)pcVar6 - (int)local_40;
        lVar9 = param_1[4];
        if (local_28 == 4) {
          uVar3 = iVar2 - 1;
        }
        else {
          if (local_28 != 2) {
            return 3;
          }
          uVar3 = iVar2 - 2;
        }
        local_40 = local_40 + 1;
        if (*(long *)(lVar12 + uVar8) != 0) {
          FUN_0012d9b8(lVar9);
          *(undefined8 *)(lVar12 + uVar8) = 0;
        }
        __dest = (void *)FUN_0012d5f8(lVar9,uVar3 + 1,&local_44);
        if (local_44 != 0) {
          return local_44;
        }
        memcpy(__dest,local_40,(ulong)uVar3);
        *(undefined1 *)((long)__dest + (ulong)uVar3) = 0;
        *(void **)(lVar12 + uVar8) = __dest;
      }
      break;
    case 7:
      iVar2 = FUN_00141ddc(&local_40,pcVar6,4,&local_20,0);
      if (iVar2 < 4) {
        return 3;
      }
      uVar5 = FT_RoundFix(local_20);
      *(undefined8 *)(lVar12 + uVar8) = uVar5;
      uVar5 = FT_RoundFix(local_18);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      uVar5 = FT_RoundFix(CONCAT44(uStack_c,local_10));
      *(undefined8 *)(lVar9 + 0x10) = uVar5;
      uVar5 = FT_RoundFix(local_8);
      *(undefined8 *)(lVar9 + 0x18) = uVar5;
      break;
    case 8:
      lVar12 = param_1[4];
      lVar9 = FUN_0012f138(lVar12,8,0,param_4 << 2,0,&local_44);
      if (local_44 != 0) {
        return local_44;
      }
      uVar8 = 0;
      iVar2 = 4;
      do {
        uVar3 = FUN_00141ddc(&local_40,pcVar6,param_4,lVar9 + uVar8 * 8,0);
        if ((int)uVar3 < 0 || uVar3 < param_4) {
          local_44 = 3;
          FUN_0012d9b8(lVar12,lVar9);
          return local_44;
        }
        FUN_00140bf8(&local_40,pcVar6);
        uVar8 = (ulong)((int)uVar8 + param_4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      for (uVar8 = 0; uVar8 != param_4; uVar8 = uVar8 + 1) {
        puVar10 = *(undefined8 **)(param_3 + uVar8 * 8);
        uVar5 = FT_RoundFix(*(undefined8 *)(lVar9 + uVar8 * 8));
        *puVar10 = uVar5;
        iVar2 = (int)uVar8;
        uVar5 = FT_RoundFix(*(undefined8 *)(lVar9 + (ulong)(param_4 + iVar2) * 8));
        puVar10[1] = uVar5;
        uVar5 = FT_RoundFix(*(undefined8 *)(lVar9 + (ulong)(param_4 * 2 + iVar2) * 8));
        puVar10[2] = uVar5;
        uVar5 = FT_RoundFix(*(undefined8 *)(lVar9 + (ulong)(param_4 * 3 + iVar2) * 8));
        puVar10[3] = uVar5;
      }
      FUN_0012d9b8(lVar12,lVar9);
      break;
    default:
      goto LAB_00145588;
    }
    uVar11 = uVar11 + 1;
  } while( true );
}

