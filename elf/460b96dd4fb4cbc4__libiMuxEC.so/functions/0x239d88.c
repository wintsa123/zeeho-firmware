// 功能：功能未能确认；可见对 BIO_int_ctrl、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_00239d88
// address: 0x239d88
// body: available
// range: 0x239d88-0x23a3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x239ec0 to 0x18f2d0 BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00239d88(BIO *param_1,int param_2,long param_3,BIO *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  void *ptr;
  bio_st *bp;
  long lVar7;
  long lVar8;
  long lVar9;
  void *ptr_00;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  piVar11 = param_1->ptr;
  if (param_2 == 0xc) {
    lVar9 = BIO_int_ctrl(param_4,0x75,(long)*piVar11,0);
    if (lVar9 == 0) {
      return 0;
    }
    lVar9 = BIO_int_ctrl(param_4,0x75,(long)piVar11[1],1);
    return (ulong)(lVar9 != 0);
  }
  if (param_2 < 0xd) {
    if (param_2 == 3) {
      return (long)piVar11[8];
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        bp = param_1->next_bio;
        piVar11[4] = 0;
        piVar11[5] = 0;
        piVar11[8] = 0;
        piVar11[9] = 0;
        goto joined_r0x0023a054;
      }
    }
    else {
      if (param_2 == 10) {
        iVar3 = piVar11[4];
        goto joined_r0x00239ff0;
      }
      if (param_2 == 0xb) {
        bp = param_1->next_bio;
        if (bp == (bio_st *)0x0) {
          return 0;
        }
        if (0 < piVar11[8]) {
          while( true ) {
            BIO_clear_flags(param_1,0xf);
            if (piVar11[8] < 1) break;
            iVar3 = BIO_write(param_1->next_bio,(void *)(*(long *)(piVar11 + 6) + (long)piVar11[9]),
                              piVar11[8]);
            BIO_copy_next_retry(param_1);
            if (iVar3 < 1) {
              return (long)iVar3;
            }
            piVar11[8] = piVar11[8] - iVar3;
            piVar11[9] = piVar11[9] + iVar3;
          }
          param_2 = 0xb;
          bp = param_1->next_bio;
          piVar11[8] = 0;
          piVar11[9] = 0;
        }
        goto LAB_00239eb4;
      }
    }
LAB_0023a05c:
    bp = param_1->next_bio;
  }
  else {
    if (param_2 == 0x74) {
      uVar1 = piVar11[4];
      lVar9 = *(long *)(piVar11 + 2);
      if ((int)uVar1 < 1) {
        return 0;
      }
      iVar3 = piVar11[5];
      if (uVar1 - 1 < 0xf) {
        uVar4 = 0;
        uVar5 = 0;
      }
      else {
        lVar17 = 0;
        lVar18 = 0;
        lVar7 = 0;
        do {
          lVar8 = lVar7 * 0x10;
          lVar7 = lVar7 + 1;
          puVar2 = (undefined8 *)(lVar9 + iVar3 + lVar8);
          uVar15 = puVar2[1];
          uVar13 = *puVar2;
          uVar5 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar13 >> 0x38) == '\n'),
                                                   CONCAT14(-((char)((ulong)uVar13 >> 0x30) == '\n')
                                                            ,CONCAT13(-((char)((ulong)uVar13 >> 0x28
                                                                              ) == '\n'),
                                                                      CONCAT12(-((char)((ulong)
                                                  uVar13 >> 0x20) == '\n'),
                                                  CONCAT11(-((char)((ulong)uVar13 >> 0x18) == '\n'),
                                                           -((char)((ulong)uVar13 >> 0x10) == '\n'))
                                                  )))) << 0x10) >> 8),-((char)uVar13 == '\n')) &
                  0xffffffffffffff01;
          uVar14 = CONCAT62((int6)(uVar5 >> 0x10),
                            CONCAT11(-((char)((ulong)uVar13 >> 8) == '\n'),(char)uVar5)) &
                   0xffffffffffff01ff;
          uVar5 = CONCAT53((int5)(uVar14 >> 0x18),CONCAT12((char)(uVar5 >> 0x10),(short)uVar14)) &
                  0xffffffffff01ffff;
          uVar14 = CONCAT44((int)(uVar5 >> 0x20),CONCAT13((char)(uVar14 >> 0x18),(int3)uVar5)) &
                   0xffffffff01ffffff;
          uVar5 = CONCAT35((int3)(uVar14 >> 0x28),CONCAT14((char)(uVar5 >> 0x20),(int)uVar14)) &
                  0xffffff01ffffffff;
          uVar14 = CONCAT26((short)(uVar5 >> 0x30),CONCAT15((char)(uVar14 >> 0x28),(int5)uVar5)) &
                   0xffff01ffffffffff;
          uVar5 = CONCAT17((char)(uVar14 >> 0x38),CONCAT16((char)(uVar5 >> 0x30),(int6)uVar14)) &
                  0x101ffffffffffff;
          uVar16 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar15 >> 0x38) == '\n'),
                                                    CONCAT14(-((char)((ulong)uVar15 >> 0x30) == '\n'
                                                              ),CONCAT13(-((char)((ulong)uVar15 >>
                                                                                 0x28) == '\n'),
                                                                         CONCAT12(-((char)((ulong)
                                                  uVar15 >> 0x20) == '\n'),
                                                  CONCAT11(-((char)((ulong)uVar15 >> 0x18) == '\n'),
                                                           -((char)((ulong)uVar15 >> 0x10) == '\n'))
                                                  )))) << 0x10) >> 8),-((char)uVar15 == '\n')) &
                   0xffffffffffffff01;
          uVar14 = CONCAT62((int6)(uVar16 >> 0x10),
                            CONCAT11(-((char)((ulong)uVar15 >> 8) == '\n'),(char)uVar16)) &
                   0xffffffffffff01ff;
          uVar16 = CONCAT53((int5)(uVar14 >> 0x18),CONCAT12((char)(uVar16 >> 0x10),(short)uVar14)) &
                   0xffffffffff01ffff;
          uVar14 = CONCAT44((int)(uVar16 >> 0x20),CONCAT13((char)(uVar14 >> 0x18),(int3)uVar16)) &
                   0xffffffff01ffffff;
          uVar16 = CONCAT35((int3)(uVar14 >> 0x28),CONCAT14((char)(uVar16 >> 0x20),(int)uVar14)) &
                   0xffffff01ffffffff;
          uVar14 = CONCAT26((short)(uVar16 >> 0x30),CONCAT15((char)(uVar14 >> 0x28),(int5)uVar16)) &
                   0xffff01ffffffffff;
          uVar14 = CONCAT17((char)(uVar14 >> 0x38),CONCAT16((char)(uVar16 >> 0x30),(int6)uVar14)) &
                   0x101ffffffffffff;
          lVar17 = (long)(int)(short)(char)(uVar14 >> 0x30) +
                   (long)(int)(short)(char)(uVar14 >> 0x20) +
                   (long)(int)(short)(char)(uVar14 >> 0x10) +
                   (long)(int)(short)(char)uVar14 +
                   (long)(int)(short)(char)(uVar5 >> 0x30) +
                   (long)(int)(short)(char)(uVar5 >> 0x20) +
                   (long)(int)(short)(char)(uVar5 >> 0x10) + (int)(short)(char)uVar5 + lVar17;
          lVar18 = (long)(int)(short)(char)(uVar14 >> 0x38) +
                   (long)(int)(short)(char)(uVar14 >> 0x28) +
                   (long)(int)(short)(char)(uVar14 >> 0x18) +
                   (long)(int)(short)(char)(uVar14 >> 8) +
                   (long)(int)(short)(char)(uVar5 >> 0x38) +
                   (long)(int)(short)(char)(uVar5 >> 0x28) +
                   (long)(int)(short)(char)(uVar5 >> 0x18) + (int)(short)(char)(uVar5 >> 8) + lVar18
          ;
        } while ((uint)lVar7 < uVar1 >> 4);
        uVar5 = lVar17 + lVar18;
        uVar4 = uVar1 & 0xfffffff0;
        if (uVar4 == uVar1) {
          return uVar5;
        }
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 1)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 1)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 2)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 2)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 3)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 3)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 4)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 4)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 5)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 5)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 6)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 6)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 7)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 7)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 8)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 8)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 9)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 9)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 10)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 10)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 0xb)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 0xb)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 0xc)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 0xc)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 0xd)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 0xd)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar1 <= (int)(uVar4 + 0xe)) {
        return uVar5;
      }
      if (*(char *)(lVar9 + (int)(iVar3 + uVar4 + 0xe)) == '\n') {
        uVar5 = uVar5 + 1;
      }
      return uVar5;
    }
    if (0x74 < param_2) {
      iVar3 = (int)param_3;
      if (param_2 == 0x75) {
        iVar10 = iVar3;
        iVar12 = iVar3;
        if (param_4 != (BIO *)0x0) {
          if (*(int *)&param_4->method == 0) {
            iVar12 = piVar11[1];
          }
          else {
            iVar10 = *piVar11;
          }
        }
        ptr_00 = *(void **)(piVar11 + 6);
        pvVar6 = ptr_00;
        if ((iVar10 < 0x1001) || (*piVar11 == iVar10)) {
          if (iVar12 < 0x1001) {
            return 1;
          }
          ptr = *(void **)(piVar11 + 2);
          if (iVar12 == piVar11[1]) goto LAB_00239fc0;
LAB_0023a350:
          pvVar6 = CRYPTO_malloc(iVar3,"bf_buff.c",0x176);
          if (pvVar6 == (void *)0x0) {
            if (*(void **)(piVar11 + 2) != ptr) {
              CRYPTO_free(ptr);
            }
LAB_0023a380:
            ERR_put_error(0x20,0x72,0x41,"bf_buff.c",0x1c1);
            return 0;
          }
        }
        else {
          ptr = CRYPTO_malloc(iVar3,"bf_buff.c",0x171);
          if (ptr == (void *)0x0) goto LAB_0023a380;
          if ((0x1000 < iVar12) && (piVar11[1] != iVar12)) goto LAB_0023a350;
        }
        if (*(void **)(piVar11 + 2) == ptr) {
          ptr_00 = *(void **)(piVar11 + 6);
        }
        else {
          CRYPTO_free(*(void **)(piVar11 + 2));
          *piVar11 = iVar10;
          ptr_00 = *(void **)(piVar11 + 6);
          *(void **)(piVar11 + 2) = ptr;
          piVar11[4] = 0;
          piVar11[5] = 0;
        }
LAB_00239fc0:
        if (ptr_00 == pvVar6) {
          return 1;
        }
        CRYPTO_free(ptr_00);
        piVar11[1] = iVar12;
        *(void **)(piVar11 + 6) = pvVar6;
        piVar11[8] = 0;
        piVar11[9] = 0;
        return 1;
      }
      if (param_2 == 0x7a) {
        if (*piVar11 < param_3) {
          pvVar6 = CRYPTO_malloc(iVar3,"bf_buff.c",0x153);
          if (pvVar6 == (void *)0x0) goto LAB_0023a380;
          if (*(void **)(piVar11 + 2) != (void *)0x0) {
            CRYPTO_free(*(void **)(piVar11 + 2));
          }
          *(void **)(piVar11 + 2) = pvVar6;
        }
        else {
          pvVar6 = *(void **)(piVar11 + 2);
        }
        piVar11[4] = iVar3;
        piVar11[5] = 0;
        memcpy(pvVar6,param_4,(long)iVar3);
        return 1;
      }
      goto LAB_0023a05c;
    }
    if (param_2 != 0xd) {
      if (param_2 == 0x65) {
        if (param_1->next_bio == (bio_st *)0x0) {
          return 0;
        }
        BIO_clear_flags(param_1,0xf);
        uVar5 = BIO_ctrl(param_1->next_bio,0x65,param_3,param_4);
        BIO_copy_next_retry(param_1);
        return uVar5;
      }
      goto LAB_0023a05c;
    }
    iVar3 = piVar11[8];
joined_r0x00239ff0:
    if ((long)iVar3 != 0) {
      return (long)iVar3;
    }
    bp = param_1->next_bio;
  }
joined_r0x0023a054:
  if (bp == (bio_st *)0x0) {
    return 0;
  }
LAB_00239eb4:
  uVar5 = BIO_ctrl(bp,param_2,param_3,param_4);
  return uVar5;
}

