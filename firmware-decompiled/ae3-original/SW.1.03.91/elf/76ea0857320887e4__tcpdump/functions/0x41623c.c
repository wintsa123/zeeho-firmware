// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_0041623c
// address: 0x41623c
// body: available
// range: 0x4161a4-0x416bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041623c(long param_1,byte *param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar14;
  uint uVar15;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar17;
  undefined8 uVar16;
  
  uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x00416bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_00475e4f);
    return;
  }
  bVar1 = *param_2;
  (**(code **)(param_1 + 0x98))(param_1," aodv");
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  switch(bVar1) {
  case 1:
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (param_4 == 0) {
      if (((0x17 < uVar9) && (param_2 <= (byte *)(uVar9 - 0x18))) && (0x17 < param_3)) {
        bVar1 = *param_2;
        puVar8 = &DAT_004a83e6;
        if ((bVar1 & 0x80) != 0) {
          puVar8 = &DAT_00475d5b;
        }
        puVar10 = &DAT_004a83e6;
        if ((bVar1 & 0x40) != 0) {
          puVar10 = &DAT_00475d5f;
        }
        puVar11 = &DAT_004a83e6;
        if ((bVar1 & 0x20) != 0) {
          puVar11 = &DAT_00475d63;
        }
        bVar2 = param_2[3];
        puVar12 = &DAT_004a83e6;
        if ((bVar1 & 0x10) != 0) {
          puVar12 = &DAT_00475d67;
        }
        puVar13 = &DAT_004809a6;
        if ((bVar1 & 8) != 0) {
          puVar13 = &DAT_00475d6b;
        }
        uVar15 = *(uint *)(param_2 + 4);
        uVar6 = FUN_00410814(param_1,param_2 + 8);
        uVar3 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        uVar5 = FUN_00410814(param_1,param_2 + 0x10);
        uVar4 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE)
                  (param_1," rreq %u %s%s%s%s%shops %u id 0x%08lx\n\tdst %s seq %lu src %s seq %lu",
                   param_3,puVar8,puVar10,puVar11,puVar12,puVar13,CONCAT44(uVar17,(uint)bVar2),
                   uVar15 >> 0x10 | uVar15 << 0x10,uVar6,uVar3 >> 0x10 | uVar3 << 0x10,uVar5,
                   uVar4 >> 0x10 | uVar4 << 0x10);
        param_3 = param_3 - 0x18;
        if (param_3 < 2) {
          return;
        }
        param_2 = param_2 + 0x18;
        goto LAB_004164f8;
      }
    }
    else if (((0x2f < uVar9) && (param_2 <= (byte *)(uVar9 - 0x30))) && (0x2f < param_3)) {
      bVar1 = *param_2;
      puVar8 = &DAT_004a83e6;
      if ((bVar1 & 0x80) != 0) {
        puVar8 = &DAT_00475d5b;
      }
      puVar10 = &DAT_004a83e6;
      if ((bVar1 & 0x40) != 0) {
        puVar10 = &DAT_00475d5f;
      }
      puVar11 = &DAT_004a83e6;
      if ((bVar1 & 0x20) != 0) {
        puVar11 = &DAT_00475d63;
      }
      bVar2 = param_2[3];
      puVar12 = &DAT_004a83e6;
      if ((bVar1 & 0x10) != 0) {
        puVar12 = &DAT_00475d67;
      }
      puVar13 = &DAT_004809a6;
      if ((bVar1 & 8) != 0) {
        puVar13 = &DAT_00475d6b;
      }
      uVar15 = *(uint *)(param_2 + 4);
      uVar6 = FUN_00411038(param_1,param_2 + 8);
      uVar3 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
      uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar5 = FUN_00411038(param_1,param_2 + 0x1c);
      uVar3 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar16 = CONCAT44(uVar17,(uint)bVar2);
      pcVar7 = " v6 rreq %u %s%s%s%s%shops %u id 0x%08lx\n\tdst %s seq %lu src %s seq %lu";
      goto LAB_004163c4;
    }
    break;
  case 2:
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (param_4 == 0) {
      if (((0x13 < uVar9) && (param_2 <= (byte *)(uVar9 - 0x14))) && (0x13 < param_3)) {
        puVar8 = &DAT_004a83e6;
        if ((*param_2 & 0x80) != 0) {
          puVar8 = &DAT_00475d5f;
        }
        puVar10 = &DAT_004809a6;
        if ((*param_2 & 0x40) != 0) {
          puVar10 = &DAT_00475d70;
        }
        bVar1 = param_2[2];
        bVar2 = param_2[3];
        uVar6 = FUN_00410814(param_1,param_2 + 4);
        uVar15 = *(uint *)(param_2 + 8);
        uVar5 = FUN_00410814(param_1,param_2 + 0xc);
        uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
        uVar3 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE)
                  (param_1," rrep %u %s%sprefix %u hops %u\n\tdst %s dseq %lu src %s %lu ms",param_3
                   ,puVar8,puVar10,bVar1 & 0x1f,bVar2,uVar6,uVar15 >> 0x10 | uVar15 << 0x10,uVar5,
                   uVar3 >> 0x10 | uVar3 << 0x10);
        param_3 = param_3 - 0x14;
        if (param_3 < 2) {
          return;
        }
        param_2 = param_2 + 0x14;
        goto LAB_004164f8;
      }
    }
    else if (((0x2b < uVar9) && (param_2 <= (byte *)(uVar9 - 0x2c))) && (0x2b < param_3)) {
      puVar8 = &DAT_004a83e6;
      if ((*param_2 & 0x80) != 0) {
        puVar8 = &DAT_00475d5f;
      }
      bVar1 = param_2[2];
      bVar2 = param_2[3];
      puVar10 = &DAT_004809a6;
      if ((*param_2 & 0x40) != 0) {
        puVar10 = &DAT_00475d70;
      }
      uVar6 = FUN_00411038(param_1,param_2 + 4);
      uVar15 = *(uint *)(param_2 + 0x14);
      goto LAB_00416594;
    }
    break;
  case 3:
    uVar9 = *(ulong *)(param_1 + 0x80);
    if (param_4 == 0) {
      if (((3 < uVar9) && (param_2 <= (byte *)(uVar9 - 4))) && (3 < param_3)) {
        puVar8 = &DAT_004a83e6;
        if ((char)param_2[1] < '\0') {
          puVar8 = &DAT_00475d67;
        }
        (*UNRECOVERED_JUMPTABLE)(param_1," rerr %s [items %u] [%u]:",puVar8,param_2[3],param_3);
        bVar1 = param_2[3];
        pbVar14 = param_2 + 4;
        while( true ) {
          if (pbVar14 == param_2 + (ulong)bVar1 * 8 + 4) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if (((*(ulong *)(param_1 + 0x80) < 8) ||
              ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar14)) ||
             (pbVar14 == param_2 + (ulong)(param_3 - 4 >> 3) * 8 + 4)) break;
          uVar6 = FUN_00410814(param_1,pbVar14);
          uVar15 = (*(uint *)(pbVar14 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar14 + 4) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE)(param_1," {%s}(%ld)",uVar6,uVar15 >> 0x10 | uVar15 << 0x10);
          pbVar14 = pbVar14 + 8;
        }
      }
    }
    else if (((3 < uVar9) && (param_2 <= (byte *)(uVar9 - 4))) && (3 < param_3)) {
      puVar8 = &DAT_004a83e6;
      if ((char)param_2[1] < '\0') {
        puVar8 = &DAT_00475d67;
      }
      (*UNRECOVERED_JUMPTABLE)(param_1," rerr %s [items %u] [%u]:",puVar8,param_2[3],param_3);
      bVar1 = param_2[3];
      pbVar14 = param_2 + 4;
      param_3 = param_3 - 4;
      while( true ) {
        if (pbVar14 == param_2 + (ulong)bVar1 * 0x14 + 4) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (((*(ulong *)(param_1 + 0x80) < 0x14) ||
            ((byte *)(*(ulong *)(param_1 + 0x80) - 0x14) < pbVar14)) || (param_3 < 0x14)) break;
        uVar6 = FUN_00411038(param_1,pbVar14);
        param_3 = param_3 - 0x14;
        uVar15 = (*(uint *)(pbVar14 + 0x10) & 0xff00ff00) >> 8 |
                 (*(uint *)(pbVar14 + 0x10) & 0xff00ff) << 8;
        pbVar14 = pbVar14 + 0x14;
        (*UNRECOVERED_JUMPTABLE)(param_1," {%s}(%ld)",uVar6,uVar15 >> 0x10 | uVar15 << 0x10);
      }
    }
    goto LAB_00416b08;
  case 4:
  case 0x13:
                    /* WARNING: Could not recover jumptable at 0x00416b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1," rrep-ack %u",param_3);
    return;
  default:
                    /* WARNING: Could not recover jumptable at 0x00416b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1," type %u %u",bVar1,param_3);
    return;
  case 0x10:
    if (((0x2f < *(ulong *)(param_1 + 0x80)) &&
        (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x30))) && (0x2f < param_3)) {
      bVar1 = *param_2;
      puVar8 = &DAT_004a83e6;
      if ((bVar1 & 0x80) != 0) {
        puVar8 = &DAT_00475d5b;
      }
      puVar10 = &DAT_004a83e6;
      if ((bVar1 & 0x40) != 0) {
        puVar10 = &DAT_00475d5f;
      }
      puVar11 = &DAT_004a83e6;
      if ((bVar1 & 0x20) != 0) {
        puVar11 = &DAT_00475d63;
      }
      bVar2 = param_2[3];
      puVar12 = &DAT_004a83e6;
      if ((bVar1 & 0x10) != 0) {
        puVar12 = &DAT_00475d67;
      }
      puVar13 = &DAT_004809a6;
      if ((bVar1 & 8) != 0) {
        puVar13 = &DAT_00475d6b;
      }
      uVar15 = *(uint *)(param_2 + 4);
      uVar6 = FUN_00411038(param_1,param_2 + 0x10);
      uVar3 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar5 = FUN_00411038(param_1,param_2 + 0x20);
      uVar3 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar16 = CONCAT44(uVar17,(uint)bVar2);
      pcVar7 = " rreq %u %s%s%s%s%shops %u id 0x%08lx\n\tdst %s seq %lu src %s seq %lu";
LAB_004163c4:
      (*UNRECOVERED_JUMPTABLE)
                (param_1,pcVar7,param_3,puVar8,puVar10,puVar11,puVar12,puVar13,uVar16,uVar15,uVar6,
                 uVar4,uVar5,uVar3);
      param_3 = param_3 - 0x30;
      if (param_3 < 2) {
        return;
      }
      param_2 = param_2 + 0x30;
LAB_004164f8:
      uVar9 = *(ulong *)(param_1 + 0x80);
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      if ((1 < uVar9) && (param_2 <= (byte *)(uVar9 - 2))) {
        if (*param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x00416228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\text %u %u",*param_2,param_2[1]);
          return;
        }
        if (((5 < uVar9) && (param_2 <= (byte *)(uVar9 - 6))) && (5 < param_3)) {
          if (param_2[1] < 4) {
                    /* WARNING: Could not recover jumptable at 0x00416204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(param_1,"\n\text HELLO - bad length %u");
            return;
          }
          uVar15 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00416218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\text HELLO %ld ms",uVar15 >> 0x10 | uVar15 << 0x10);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00416238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,&UNK_00475d51);
      return;
    }
    break;
  case 0x11:
    if (((0x2b < *(ulong *)(param_1 + 0x80)) &&
        (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x2c))) && (0x2b < param_3)) {
      puVar8 = &DAT_004a83e6;
      if ((*param_2 & 0x80) != 0) {
        puVar8 = &DAT_00475d5f;
      }
      bVar1 = param_2[2];
      bVar2 = param_2[3];
      puVar10 = &DAT_004809a6;
      if ((*param_2 & 0x40) != 0) {
        puVar10 = &DAT_00475d70;
      }
      uVar6 = FUN_00411038(param_1,param_2 + 8);
      uVar15 = *(uint *)(param_2 + 4);
LAB_00416594:
      uVar5 = FUN_00411038(param_1,param_2 + 0x18);
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      uVar3 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
      (*UNRECOVERED_JUMPTABLE)
                (param_1," rrep %u %s%sprefix %u hops %u\n\tdst %s dseq %lu src %s %lu ms",param_3,
                 puVar8,puVar10,bVar1 & 0x1f,bVar2,uVar6,uVar15 >> 0x10 | uVar15 << 0x10,uVar5,
                 uVar3 >> 0x10 | uVar3 << 0x10);
      param_3 = param_3 - 0x2c;
      if (param_3 < 2) {
        return;
      }
      param_2 = param_2 + 0x2c;
      goto LAB_004164f8;
    }
    break;
  case 0x12:
    if (((3 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4)))
       && (3 < param_3)) {
      puVar8 = &DAT_004a83e6;
      if ((char)param_2[1] < '\0') {
        puVar8 = &DAT_00475d67;
      }
      (*UNRECOVERED_JUMPTABLE)(param_1," rerr %s [items %u] [%u]:",puVar8,param_2[3],param_3);
      bVar1 = param_2[3];
      pbVar14 = param_2 + 4;
      param_3 = param_3 - 4;
      while( true ) {
        if (param_2 + (ulong)bVar1 * 0x14 + 4 == pbVar14) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (((*(ulong *)(param_1 + 0x80) < 0x14) ||
            ((byte *)(*(ulong *)(param_1 + 0x80) - 0x14) < pbVar14)) || (param_3 < 0x14)) break;
        uVar6 = FUN_00411038(param_1,pbVar14);
        param_3 = param_3 - 0x14;
        uVar15 = (*(uint *)(pbVar14 + 0x10) & 0xff00ff00) >> 8 |
                 (*(uint *)(pbVar14 + 0x10) & 0xff00ff) << 8;
        pbVar14 = pbVar14 + 0x14;
        (*UNRECOVERED_JUMPTABLE)(param_1," {%s}(%ld)",uVar6,uVar15 >> 0x10 | uVar15 << 0x10);
      }
    }
LAB_00416b08:
    puVar8 = &UNK_00475e2e;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    goto LAB_00416a14;
  }
  puVar8 = &UNK_00475dc3;
LAB_00416a14:
                    /* WARNING: Could not recover jumptable at 0x00416a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,puVar8);
  return;
}

