// 功能：功能未能确认；可见对 memcpy、SUB168 的调用。
// rea decompile_all
// name: FUN_001f8b08
// address: 0x1f8b08
// body: available
// range: 0x1f8b08-0x1f9bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001f8b08(undefined8 *param_1,void *param_2,ulong param_3,void *param_4,ulong param_5,
            ulong *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *__ptr;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  size_t __size;
  ulong local_10;
  ulong local_8;
  
  if (*(int *)((long)param_1 + 0x54) == 2) {
    pvVar10 = malloc(param_3 & 0x7fffffffffffffff);
    pvVar11 = malloc(param_3 & 0x7fffffffffffffff);
    param_5 = param_5 >> 1;
    pvVar12 = malloc(param_5 << 1);
    __ptr = malloc(param_5 << 1);
    for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 2) {
      *(undefined2 *)((long)pvVar10 + (uVar13 >> 1) * 2) =
           *(undefined2 *)((long)param_2 + uVar13 * 2);
      *(undefined2 *)((long)pvVar11 + (uVar13 >> 1) * 2) =
           *(undefined2 *)((long)param_2 + (uVar13 + 1) * 2);
    }
    local_10 = 0;
    local_8 = 0;
    iVar8 = FUN_001f8b08(param_1[0xb],pvVar10,param_3 >> 1,pvVar12,param_5,&local_10);
    iVar9 = FUN_001f8b08(param_1[0xc],pvVar11,param_3 >> 1,__ptr,param_5,&local_8);
    if ((iVar8 == 0 && iVar9 == 0) && (local_10 == local_8)) {
      for (uVar13 = 0; uVar13 < local_10; uVar13 = uVar13 + 1) {
        *(undefined2 *)((long)param_4 + uVar13 * 4) = *(undefined2 *)((long)pvVar12 + uVar13 * 2);
        *(undefined2 *)((long)param_4 + uVar13 * 4 + 2) = *(undefined2 *)((long)__ptr + uVar13 * 2);
      }
      *param_6 = local_10 << 1;
      free(pvVar10);
      free(pvVar11);
      free(pvVar12);
      free(__ptr);
      uVar15 = 0;
    }
    else {
      free(pvVar10);
      free(pvVar11);
      free(pvVar12);
      free(__ptr);
      uVar15 = 0xffffffff;
    }
  }
  else {
    uVar15 = *(undefined4 *)(param_1 + 10);
    switch(uVar15) {
    case 0:
      memcpy(param_4,param_2,param_3 << 1);
      *param_6 = param_3;
      break;
    case 1:
      if (param_5 < param_3 * 2) {
        uVar15 = 0xffffffff;
      }
      else {
        FUN_001fbb0c(param_2,param_3,param_4,*param_1);
        *param_6 = param_3 * 2;
        uVar15 = 0;
      }
      break;
    case 2:
      if (param_3 == (param_3 / 0xa0) * 0xa0) {
        if (param_5 < param_3 * 3) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x540);
          for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 0xa0) {
            FUN_001fb778((void *)((long)param_2 + uVar13 * 2),(void *)((long)param_4 + uVar13 * 6),
                         *param_1,pvVar10);
          }
          *param_6 = param_3 * 3;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 3:
      __size = param_3 * 4;
      if (param_5 < __size) {
        uVar15 = 0xffffffff;
      }
      else {
        pvVar10 = malloc(__size);
        FUN_001fbb0c(param_2,param_3,pvVar10,*param_1);
        FUN_001fbb0c(pvVar10,param_3 << 1,param_4,param_1[1]);
        *param_6 = __size;
        free(pvVar10);
        uVar15 = 0;
      }
      break;
    case 4:
      if (param_3 == (param_3 / 0x50) * 0x50) {
        if (param_5 < param_3 * 6) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x540);
          pvVar11 = malloc(param_3 << 2);
          FUN_001fbb0c(param_2,param_3,pvVar11,*param_1);
          *param_6 = param_3 << 1;
          for (uVar13 = 0; uVar13 < *param_6; uVar13 = uVar13 + 0xa0) {
            FUN_001fb778((void *)((long)pvVar11 + uVar13 * 2),(void *)((long)param_4 + uVar13 * 6),
                         param_1[1],pvVar10);
          }
          *param_6 = *param_6 * 3;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 5:
      if (param_3 == (param_3 / 0x28) * 0x28) {
        if (param_5 < param_3 * 0xc) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x540);
          pvVar11 = malloc(param_3 << 3);
          FUN_001fbb0c(param_2,param_3,param_4,*param_1);
          *param_6 = param_3 << 1;
          FUN_001fbb0c(param_4,param_3 << 1,pvVar11,param_1[1]);
          *param_6 = *param_6 << 1;
          for (uVar13 = 0; uVar13 < *param_6; uVar13 = uVar13 + 0xa0) {
            FUN_001fb778((void *)((long)pvVar11 + uVar13 * 2),(void *)((long)param_4 + uVar13 * 6),
                         param_1[2],pvVar10);
          }
          *param_6 = *param_6 * 3;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 6:
      uVar13 = param_3 * 3 >> 1;
      if (param_5 < uVar13) {
        uVar15 = 0xffffffff;
      }
      else if (param_3 == (param_3 / 0xa0) * 0xa0) {
        pvVar10 = malloc(param_3 * 6);
        pvVar11 = malloc(0x540);
        for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 0xa0) {
          FUN_001fb778((void *)((long)param_2 + uVar14 * 2),(void *)((long)pvVar10 + uVar14 * 6),
                       *param_1,pvVar11);
        }
        FUN_001fb9a0(pvVar10,param_3 * 3,param_4,param_1[1]);
        *param_6 = uVar13;
        free(pvVar10);
        free(pvVar11);
        uVar15 = 0;
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 7:
      if (param_3 == (param_3 / 0x50) * 0x50) {
        if (param_5 < param_3 * 0xb >> 1) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(param_3 << 2);
          FUN_001fbb0c(param_2,param_3,pvVar10,*param_1);
          pvVar11 = malloc(0x188);
          for (uVar13 = 0; uVar13 < param_3 * 2; uVar13 = uVar13 + 0x50) {
            FUN_001fb5c4((void *)((long)pvVar10 + uVar13 * 2),
                         (void *)((long)param_4 + (uVar13 * 0xb >> 2) * 2),param_1[1],pvVar11);
          }
          *param_6 = param_3 * 0x16 >> 2;
          free(pvVar11);
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 8:
      if (param_3 == (param_3 / 0x50) * 0x50) {
        uVar13 = param_3 * 0xb >> 2;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x188);
          for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 0x50) {
            FUN_001fb5c4((void *)((long)param_2 + uVar14 * 2),
                         (void *)((long)param_4 + (uVar14 * 0xb >> 2) * 2),*param_1,pvVar10);
          }
          *param_6 = uVar13;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 9:
      if (param_3 == (param_3 / 0xa0) * 0xa0) {
        uVar13 = param_3 * 0xb >> 3;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x160);
          for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 0xa0) {
            FUN_001fb254((void *)((long)param_2 + uVar14 * 2),
                         (void *)((long)param_4 + (uVar14 * 0xb >> 3) * 2),*param_1,pvVar10);
          }
          *param_6 = uVar13;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 10:
      if (param_3 == (param_3 / 0x6e) * 0x6e) {
        uVar13 = (param_3 << 4) / 0xb;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x1a0);
          pvVar11 = malloc(param_3 << 2);
          FUN_001fbb0c(param_2,param_3,pvVar11,*param_1);
          for (uVar14 = 0; uVar14 < param_3 << 1; uVar14 = uVar14 + 0xdc) {
            FUN_001fb118((void *)((long)pvVar11 + uVar14 * 2),
                         (void *)((long)param_4 + (uVar14 / 0xdc) * 0x140),param_1[1],pvVar10);
          }
          *param_6 = uVar13;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0xb:
      if (param_3 == (param_3 / 0x6e) * 0x6e) {
        uVar13 = (param_3 << 5) / 0xb;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x1a0);
          pvVar11 = malloc(param_3 << 2);
          FUN_001fbb0c(param_2,param_3,param_4,*param_1);
          for (uVar14 = 0; uVar14 < param_3 << 1; uVar14 = uVar14 + 0xdc) {
            FUN_001fb118((void *)((long)param_4 + uVar14 * 2),
                         (void *)((long)pvVar11 + (uVar14 / 0xdc) * 0x140),param_1[1],pvVar10);
          }
          FUN_001fbb0c(pvVar11,(param_3 << 4) / 0xb,param_4,param_1[2]);
          *param_6 = uVar13;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0xc:
      if (param_5 < param_3 >> 1) {
        uVar15 = 0xffffffff;
      }
      else {
        FUN_001fb9a0(param_2,param_3,param_4,*param_1);
        *param_6 = param_3 >> 1;
        uVar15 = 0;
      }
      break;
    case 0xd:
      if (param_3 == (param_3 / 0x1e0) * 0x1e0) {
        if (param_5 < param_3 / 3) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x7c0);
          for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 0x1e0) {
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar13;
            FUN_001fb6d0((void *)((long)param_2 + uVar13 * 2),
                         (long)param_4 +
                         (SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          *param_6 = param_3 / 3;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0xe:
      if (param_5 < param_3 >> 2) {
        uVar15 = 0xffffffff;
      }
      else {
        pvVar10 = malloc(param_3 & 0x7fffffffffffffff);
        FUN_001fb9a0(param_2,param_3,pvVar10,*param_1);
        FUN_001fb9a0(pvVar10,param_3 >> 1,param_4,param_1[1]);
        *param_6 = param_3 >> 2;
        free(pvVar10);
        uVar15 = 0;
      }
      break;
    case 0xf:
      if (param_3 == (param_3 / 0x1e0) * 0x1e0) {
        if (param_5 < param_3 / 6) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x7c0);
          pvVar11 = malloc((param_3 << 1) / 3);
          for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 0x1e0) {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar13;
            FUN_001fb6d0((void *)((long)param_2 + uVar13 * 2),
                         (long)pvVar11 +
                         (SUB168(auVar2 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          *param_6 = param_3 / 3;
          free(pvVar10);
          FUN_001fb9a0(pvVar11,*param_6,param_4,param_1[1]);
          free(pvVar11);
          *param_6 = *param_6 >> 1;
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0x10:
      if (param_3 == (param_3 / 0x1e0) * 0x1e0) {
        if (param_5 < param_3 / 0xc) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x7c0);
          pvVar11 = malloc((param_3 << 1) / 3);
          pvVar12 = malloc((param_3 << 1) / 6);
          for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 0x1e0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar13;
            FUN_001fb6d0((void *)((long)param_2 + uVar13 * 2),
                         (long)pvVar11 +
                         (SUB168(auVar3 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          *param_6 = param_3 / 3;
          free(pvVar10);
          FUN_001fb9a0(pvVar11,*param_6,pvVar12,param_1[1]);
          *param_6 = *param_6 >> 1;
          free(pvVar11);
          FUN_001fb9a0(pvVar12,*param_6,param_4,param_1[2]);
          free(pvVar12);
          *param_6 = *param_6 >> 1;
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0x11:
      uVar13 = param_3 * 2;
      if (param_5 < uVar13 / 3) {
        uVar15 = 0xffffffff;
      }
      else {
        pvVar10 = malloc(param_3 << 2);
        FUN_001fbb0c(param_2,param_3,pvVar10,*param_1);
        if (uVar13 == (uVar13 / 0x1e0) * 0x1e0) {
          pvVar11 = malloc(0x7c0);
          for (uVar14 = 0; uVar14 < uVar13; uVar14 = uVar14 + 0x1e0) {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar14;
            FUN_001fb6d0((void *)((long)pvVar10 + uVar14 * 2),
                         (long)param_4 +
                         (SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe),
                         param_1[1],pvVar11);
          }
          *param_6 = uVar13 / 3;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
        else {
          free(pvVar10);
          uVar15 = 0xffffffff;
        }
      }
      break;
    case 0x12:
      if (param_3 == (param_3 / 0xdc) * 0xdc) {
        if (param_5 < (param_3 << 1) / 0xb) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x1f8);
          uVar14 = (param_3 << 2) / 0xb;
          pvVar11 = malloc(uVar14 << 1);
          for (uVar13 = 0; uVar13 < param_3; uVar13 = uVar13 + 0xdc) {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar13 << 2;
            FUN_001fb370((void *)((long)param_2 + uVar13 * 2),
                         (long)pvVar11 +
                         (SUB168(auVar5 * ZEXT816(0x2e8ba2e8ba2e8ba3),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          FUN_001fb9a0(pvVar11,uVar14,param_4,param_1[1]);
          *param_6 = uVar14 >> 1;
          free(pvVar10);
          free(pvVar11);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0x13:
      if (param_3 == (param_3 / 0xdc) * 0xdc) {
        uVar13 = (param_3 << 2) / 0xb;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x1f8);
          for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 0xdc) {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar14 << 2;
            FUN_001fb370((void *)((long)param_2 + uVar14 * 2),
                         (long)param_4 +
                         (SUB168(auVar6 * ZEXT816(0x2e8ba2e8ba2e8ba3),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          *param_6 = uVar13;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    case 0x14:
      if (param_3 == (param_3 / 0xdc) * 0xdc) {
        uVar13 = (param_3 << 3) / 0xb;
        if (param_5 < uVar13) {
          uVar15 = 0xffffffff;
        }
        else {
          pvVar10 = malloc(0x1a0);
          for (uVar14 = 0; uVar14 < param_3; uVar14 = uVar14 + 0xdc) {
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uVar14 << 3;
            FUN_001fb118((void *)((long)param_2 + uVar14 * 2),
                         (long)param_4 +
                         (SUB168(auVar7 * ZEXT816(0x2e8ba2e8ba2e8ba3),8) & 0xfffffffffffffffe),
                         *param_1,pvVar10);
          }
          *param_6 = uVar13;
          free(pvVar10);
          uVar15 = 0;
        }
      }
      else {
        uVar15 = 0xffffffff;
      }
      break;
    default:
      uVar15 = 0;
    }
  }
  return uVar15;
}

