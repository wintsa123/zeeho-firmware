// 功能：功能未能确认；根据 bVar4 分派处理分支。
// rea decompile_all
// name: FUN_00448204
// address: 0x448204
// body: available
// range: 0x448204-0x44894f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00448204(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  char *pcVar10;
  ushort uVar11;
  ushort uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  code *pcVar16;
  
  pcVar16 = *(code **)(param_1 + 0x98);
  if (((*(long *)(param_1 + 0x80) == 0) ||
      (uVar9 = *(long *)(param_1 + 0x80) - 1, uVar9 < param_2 + 1U)) ||
     (uVar5 = (*(byte *)(param_2 + 1) + 1) * 8, uVar9 < param_2 + 2U)) goto LAB_00448290;
  bVar4 = *(byte *)(param_2 + 2);
  if ((bVar4 < 8) && (uVar5 < *(uint *)(&DAT_004945c0 + (long)(int)(uint)bVar4 * 4))) {
    (*pcVar16)(param_1,"(header length %u is too small for type %u)",uVar5,bVar4);
    goto LAB_00448290;
  }
  uVar8 = FUN_0046c6ac(&DAT_004945e0,"type-#%u",bVar4);
  (*pcVar16)(param_1,"mobility: %s",uVar8);
  switch(bVar4) {
  case 0:
    lVar14 = 8;
    goto LAB_0044858c;
  case 1:
  case 2:
    if (*(int *)(param_1 + 0x28) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0xcU))
      goto LAB_00448290;
      pcVar10 = "Care-of";
      if (bVar4 == 1) {
        pcVar10 = "Home";
      }
      uVar6 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar7 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," %s Init Cookie=%08x:%08x",pcVar10,uVar7 >> 0x10 | uVar7 << 0x10,
                 uVar6 >> 0x10 | uVar6 << 0x10);
    }
    lVar14 = 0x10;
    goto LAB_0044858c;
  case 3:
  case 4:
    if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 6U))
    goto LAB_00448290;
    (**(code **)(param_1 + 0x98))
              (param_1," nonce id=0x%x",
               CONCAT11(*(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7)));
    if (*(int *)(param_1 + 0x28) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0xcU))
      goto LAB_00448290;
      pcVar10 = "Care-of";
      if (bVar4 == 3) {
        pcVar10 = "Home";
      }
      uVar6 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar7 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," %s Init Cookie=%08x:%08x",pcVar10,uVar7 >> 0x10 | uVar7 << 0x10,
                 uVar6 >> 0x10 | uVar6 << 0x10);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x14U))
      goto LAB_00448290;
      pcVar10 = "Care-of";
      if (bVar4 == 3) {
        pcVar10 = "Home";
      }
      uVar6 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
      uVar7 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," %s Keygen Token=%08x:%08x",pcVar10,uVar7 >> 0x10 | uVar7 << 0x10,
                 uVar6 >> 0x10 | uVar6 << 0x10);
    }
    break;
  case 5:
    if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 6U))
    goto LAB_00448290;
    (**(code **)(param_1 + 0x98))
              (param_1," seq#=%u",
               CONCAT11(*(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7)));
    uVar9 = *(ulong *)(param_1 + 0x80);
    if ((uVar9 < 2) || (pcVar16 = *(code **)(param_1 + 0x98), uVar9 - 2 < param_2 + 8U))
    goto LAB_00448290;
    if ((*(byte *)(param_2 + 8) & 0xf0) != 0) {
      (*pcVar16)(param_1,&DAT_004809a6);
      if (*(char *)(param_2 + 8) < '\0') {
        (**(code **)(param_1 + 0x98))(param_1,"A");
      }
      if ((*(byte *)(param_2 + 8) >> 6 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00471df1);
      }
      if ((*(byte *)(param_2 + 8) >> 5 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"L");
      }
      if ((*(byte *)(param_2 + 8) >> 4 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494731);
      }
      uVar9 = *(ulong *)(param_1 + 0x80);
      pcVar16 = *(code **)(param_1 + 0x98);
      if (uVar9 < 2) goto LAB_00448290;
    }
    goto LAB_00448558;
  case 6:
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 6U))
    goto LAB_00448290;
    (**(code **)(param_1 + 0x98))(param_1," status=%u",*(undefined1 *)(param_2 + 6));
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 7U))
    goto LAB_00448290;
    if (*(char *)(param_2 + 7) < '\0') {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494730);
    }
    if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 8U))
    goto LAB_00448290;
    (**(code **)(param_1 + 0x98))
              (param_1," seq#=%u",
               CONCAT11(*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9)));
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (uVar9 < 2) goto LAB_00448290;
    pcVar16 = *(code **)(param_1 + 0x98);
LAB_00448558:
    if (uVar9 - 2 < param_2 + 10U) {
LAB_00448290:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|MOBILITY]");
      return 0xffffffff;
    }
    lVar14 = 0xc;
    (*pcVar16)(param_1," lifetime=%u",
               (ulong)CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb)) << 2);
    goto LAB_0044858c;
  case 7:
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 6U))
    goto LAB_00448290;
    (**(code **)(param_1 + 0x98))(param_1," status=%u",*(undefined1 *)(param_2 + 6));
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       (pcVar16 = *(code **)(param_1 + 0x98), *(ulong *)(param_1 + 0x80) - 0x10 < param_2 + 8U))
    goto LAB_00448290;
    uVar8 = FUN_00411038(param_1);
    (*pcVar16)(param_1," homeaddr %s",uVar8);
    break;
  default:
    (**(code **)(param_1 + 0x98))(param_1," len=%u",*(undefined1 *)(param_2 + 1));
    return uVar5;
  }
  lVar14 = 0x18;
LAB_0044858c:
  if (*(int *)(param_1 + 0x28) == 0) {
    return uVar5;
  }
  param_2 = param_2 + lVar14;
  uVar6 = uVar5 - (int)lVar14;
  uVar7 = 0;
  do {
    if (uVar6 <= uVar7) {
      return uVar5;
    }
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (uVar9 == 0) goto LAB_00448290;
    uVar13 = uVar9 - 1;
    if (uVar13 < param_2 + (ulong)uVar7) goto LAB_00448290;
    bVar4 = *(byte *)(param_2 + (ulong)uVar7);
    uVar11 = (ushort)bVar4;
    uVar1 = uVar7 + 1;
    if (bVar4 == 0) {
      iVar15 = 1;
    }
    else {
      if ((uVar6 <= uVar1) || (uVar13 < param_2 + (ulong)uVar1)) goto LAB_00448290;
      iVar15 = *(byte *)(param_2 + (ulong)uVar1) + 2;
    }
    uVar2 = uVar7 + iVar15;
    pcVar16 = *(code **)(param_1 + 0x98);
    if ((uVar6 < uVar2) || (uVar13 < param_2 + (ulong)uVar2)) goto LAB_00448290;
    switch(bVar4) {
    case 0:
      pcVar10 = "(pad1)";
      goto LAB_004487a8;
    case 1:
      if (1 < uVar6 - uVar7) {
        pcVar10 = "(padn)";
        goto LAB_004487a8;
      }
      pcVar10 = "(padn: trunc)";
LAB_004487cc:
      (*pcVar16)(param_1,pcVar10);
      goto LAB_00448290;
    case 2:
      if (uVar6 - uVar7 < 4) {
        pcVar10 = "(refresh: trunc)";
        goto LAB_004487cc;
      }
      if (uVar9 < 2) goto LAB_00448290;
      uVar13 = param_2 + (ulong)(uVar7 + 2);
      if (uVar9 - 2 < uVar13) goto LAB_00448290;
      (*pcVar16)(param_1,"(refresh: %u)",
                 (ulong)CONCAT11(*(undefined1 *)(param_2 + (ulong)(uVar7 + 2)),
                                 *(undefined1 *)(uVar13 + 1)) << 2);
      break;
    case 3:
      if (uVar6 - uVar7 < 0x12) {
        pcVar10 = "(altcoa: trunc)";
        goto LAB_004487cc;
      }
      if ((uVar9 < 0x10) || (uVar9 - 0x10 < param_2 + (ulong)(uVar7 + 2))) goto LAB_00448290;
      uVar8 = FUN_00411038(param_1);
      (*pcVar16)(param_1,"(alt-CoA: %s)",uVar8);
      break;
    case 4:
      if (uVar6 - uVar7 < 6) {
        pcVar10 = "(ni: trunc)";
        goto LAB_004487cc;
      }
      if (1 < uVar9) {
        uVar13 = param_2 + (ulong)(uVar7 + 2);
        if (uVar13 <= uVar9 - 2) {
          uVar3 = param_2 + (ulong)(uVar7 + 4);
          if (uVar3 <= uVar9 - 2) {
            pcVar10 = "(ni: ho=0x%04x co=0x%04x)";
            uVar12 = CONCAT11(*(undefined1 *)(param_2 + (ulong)(uVar7 + 4)),
                              *(undefined1 *)(uVar3 + 1));
            uVar11 = CONCAT11(*(undefined1 *)(param_2 + (ulong)(uVar7 + 2)),
                              *(undefined1 *)(uVar13 + 1));
            goto LAB_004488f4;
          }
        }
      }
      goto LAB_00448290;
    case 5:
      if (uVar6 - uVar7 < 0xc) {
        pcVar10 = "(auth: trunc)";
        goto LAB_004487cc;
      }
      pcVar10 = "(auth)";
LAB_004487a8:
      (*pcVar16)(param_1,pcVar10);
      break;
    default:
      if (uVar6 - uVar7 < 2) {
        (*pcVar16)(param_1,"(sopt_type %u: trunc)");
        goto LAB_00448290;
      }
      uVar12 = (ushort)*(byte *)(param_2 + (ulong)uVar1);
      pcVar10 = "(type-0x%02x: len=%u)";
LAB_004488f4:
      (*pcVar16)(param_1,pcVar10,uVar11,uVar12);
    }
    uVar7 = uVar2;
  } while( true );
}

