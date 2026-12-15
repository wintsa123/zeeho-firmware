// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00408ea8
// address: 0x408ea8
// body: available
// range: 0x408ea8-0x40963b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408ea8(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auStack_100 [64];
  undefined1 local_c0;
  
  if (param_3 < 0x1d) {
    return;
  }
  if (*(long *)(param_1 + 0x80) - param_2 < 0x20) goto LAB_00409628;
  uVar6 = *(uint *)(param_2 + 0x1c);
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2cc7);
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  iVar2 = FUN_00407344(uVar6);
  if (iVar2 != 0) {
    FUN_004076dc(param_1,param_2);
    return;
  }
  pcVar8 = *(code **)(param_1 + 0x98);
  uVar3 = FUN_0046c6ac(&DAT_004a1ec0,"op#%d",uVar6);
  (*pcVar8)(param_1," call %s",uVar3);
  uVar9 = param_2 + 0x20;
  switch(uVar6) {
  case 500:
    if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) &&
       (uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar6 = uVar6 >> 0x10 | uVar6 << 0x10,
       uVar6 < 0x41)) {
      param_2 = param_2 + 0x24;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      iVar2 = FUN_0046c14c(param_1,param_2,(ulong)uVar6,*(undefined8 *)(param_1 + 0x80));
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
        if (3 < *(ulong *)(param_1 + 0x80)) {
          uVar10 = (ulong)uVar6 + 3 & 0xfffffffffffffffc;
          uVar9 = param_2 + uVar10;
          if (uVar9 <= *(ulong *)(param_1 + 0x80) - 4) {
            uVar6 = *(uint *)(param_2 + uVar10);
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
            pcVar8 = *(code **)(param_1 + 0x98);
            pcVar5 = " oldid";
LAB_00409054:
            (*pcVar8)(param_1,pcVar5);
            if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 + 4 <= *(ulong *)(param_1 + 0x80) - 4)) {
              pcVar8 = *(code **)(param_1 + 0x98);
              uVar6 = (*(uint *)(uVar9 + 4) & 0xff00ff00) >> 8 |
                      (*(uint *)(uVar9 + 4) & 0xff00ff) << 8;
              uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
              goto LAB_004090cc;
            }
          }
        }
      }
    }
    break;
  case 0x1f5:
  case 0x1fa:
  case 0x1fc:
  case 0x200:
  case 0x202:
  case 0x205:
  case 0x206:
  case 0x207:
  case 0x212:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = *(uint *)(param_2 + 0x20);
      pcVar8 = *(code **)(param_1 + 0x98);
LAB_004090c0:
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
LAB_004090cc:
      (*pcVar8)(param_1," %d",uVar6);
      return;
    }
    break;
  case 0x1f6:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bdd);
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (pcVar8 = *(code **)(param_1 + 0x98), uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = *(uint *)(param_2 + 0x20);
      goto LAB_004090c0;
    }
    break;
  case 0x1f7:
  case 0x1fb:
  case 0x203:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2cd2);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
      pcVar8 = *(code **)(param_1 + 0x98);
      pcVar5 = " gid";
LAB_00409168:
      (*pcVar8)(param_1,pcVar5);
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
        pcVar8 = *(code **)(param_1 + 0x98);
        uVar6 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
        goto LAB_004090cc;
      }
    }
    break;
  case 0x1f8:
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar9)) break;
    uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
    uVar9 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
    uVar10 = param_2 + 0x24;
    for (uVar11 = 0; uVar11 < uVar9; uVar11 = uVar11 + 1) {
      if ((*(ulong *)(param_1 + 0x80) < 0x100) || (*(ulong *)(param_1 + 0x80) - 0x100 < uVar10))
      goto LAB_00409628;
      lVar4 = 0;
      do {
        auStack_100[lVar4] = *(undefined1 *)(uVar10 + lVar4 * 4 + 3);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x40);
      local_c0 = 0;
      uVar10 = uVar10 + 0x100;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      FUN_0046bfb0(param_1,auStack_100,0);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
    }
LAB_004091e4:
    if (uVar9 != 0) {
      return;
    }
    pcVar8 = *(code **)(param_1 + 0x98);
    pcVar5 = " <none!>";
    goto LAB_004091f4;
  case 0x1f9:
    (**(code **)(param_1 + 0x98))(param_1," ids:");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      puVar7 = (uint *)(param_2 + 0x24);
      for (uVar9 = 0; uVar9 < (uVar6 >> 0x10 | uVar6 << 0x10); uVar9 = uVar9 + 1) {
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar7))
        goto LAB_00409628;
        uVar1 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar1 >> 0x10 | uVar1 << 0x10);
        puVar7 = puVar7 + 1;
      }
      goto LAB_004091e4;
    }
    break;
  case 0x1fd:
    if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) &&
       (uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar6 = uVar6 >> 0x10 | uVar6 << 0x10,
       uVar6 < 0x41)) {
      param_2 = param_2 + 0x24;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      iVar2 = FUN_0046c14c(param_1,param_2,(ulong)uVar6,*(undefined8 *)(param_1 + 0x80));
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        (**(code **)(param_1 + 0x98))(param_1," flag");
        if (3 < *(ulong *)(param_1 + 0x80)) {
          uVar10 = (ulong)uVar6 + 3 & 0xfffffffffffffffc;
          uVar9 = param_2 + uVar10;
          if (uVar9 <= *(ulong *)(param_1 + 0x80) - 4) {
            uVar6 = *(uint *)(param_2 + uVar10);
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
            pcVar5 = " oid";
            pcVar8 = *(code **)(param_1 + 0x98);
            goto LAB_00409054;
          }
        }
      }
    }
    break;
  default:
    goto switchD_00408f80_caseD_1fe;
  case 0x1ff:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
      pcVar5 = " gflag";
      pcVar8 = *(code **)(param_1 + 0x98);
      goto LAB_00409168;
    }
    break;
  case 0x201:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         ((param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4 &&
          (uVar6 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8,
          uVar6 = uVar6 >> 0x10 | uVar6 << 0x10, uVar6 < 0x41)))) {
        param_2 = param_2 + 0x28;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        iVar2 = FUN_0046c14c(param_1,param_2,(ulong)uVar6,*(undefined8 *)(param_1 + 0x80));
        if (iVar2 == 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          (**(code **)(param_1 + 0x98))(param_1," oldid");
          if (3 < *(ulong *)(param_1 + 0x80)) {
            uVar10 = (ulong)uVar6 + 3 & 0xfffffffffffffffc;
            uVar9 = param_2 + uVar10;
            if (uVar9 <= *(ulong *)(param_1 + 0x80) - 4) {
              uVar6 = *(uint *)(param_2 + uVar10);
              uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," newid");
              if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 + 4 <= *(ulong *)(param_1 + 0x80) - 4))
              {
                pcVar8 = *(code **)(param_1 + 0x98);
                uVar6 = (*(uint *)(uVar9 + 4) & 0xff00ff00) >> 8 |
                        (*(uint *)(uVar9 + 4) & 0xff00ff) << 8;
                uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
                goto LAB_004090cc;
              }
            }
          }
        }
      }
    }
    break;
  case 0x208:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar9 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar6 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar6 >> 0x10 | uVar6 << 0x10);
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         ((param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4 &&
          (uVar6 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8,
          uVar6 = uVar6 >> 0x10 | uVar6 << 0x10, uVar6 < 0x41)))) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        iVar2 = FUN_0046c14c(param_1,param_2 + 0x28,uVar6,*(undefined8 *)(param_1 + 0x80));
        if (iVar2 == 0) {
          pcVar5 = "\"";
          pcVar8 = *(code **)(param_1 + 0x98);
          goto LAB_004091f4;
        }
      }
    }
  }
LAB_00409628:
  pcVar5 = " [|pt]";
  pcVar8 = *(code **)(param_1 + 0x98);
LAB_004091f4:
  (*pcVar8)(param_1,pcVar5);
switchD_00408f80_caseD_1fe:
  return;
}

