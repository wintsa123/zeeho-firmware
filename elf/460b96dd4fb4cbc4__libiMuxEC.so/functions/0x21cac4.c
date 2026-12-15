// 功能：功能未能确认；可见对 pqueue_peek、pqueue_pop 的调用。
// rea decompile_all
// name: FUN_0021cac4
// address: 0x21cac4
// body: available
// range: 0x21cac4-0x21cac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0021cac4(int *param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  pitem *ppVar9;
  ulong uVar10;
  undefined8 *ptr;
  void *pvVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  uchar auStack_170 [7];
  undefined1 uStack_169;
  char cStack_168;
  char cStack_167;
  char cStack_166;
  char cStack_165;
  char cStack_158;
  undefined7 uStack_157;
  ulong uStack_150;
  ushort uStack_148;
  undefined6 uStack_146;
  long lStack_140;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [256];
  
  lVar7 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar7 + 0x3c4) == 0) {
    lVar7 = *(long *)(param_1 + 0x22);
    *(undefined8 *)(lVar7 + 0x2e8) = 0;
    *(undefined8 *)(lVar7 + 0x2f0) = 0;
    *(undefined8 *)(lVar7 + 0x2f8) = 0;
    *(undefined8 *)(lVar7 + 0x300) = 0;
    *(undefined8 *)(lVar7 + 0x308) = 0;
    *(undefined8 *)(lVar7 + 0x310) = 0;
    *(undefined8 *)(lVar7 + 0x318) = 0;
    *(undefined8 *)(lVar7 + 800) = 0;
    *(undefined8 *)(lVar7 + 0x328) = 0;
    *(undefined8 *)(lVar7 + 0x330) = 0;
    *(undefined8 *)(lVar7 + 0x338) = 0;
LAB_0021cb84:
    do {
      lVar8 = *(long *)(param_1 + 0x22);
LAB_0021cb88:
      do {
        *param_6 = 0;
        while (ppVar9 = pqueue_peek(*(pqueue *)(lVar8 + 0x260)), ppVar9 != (pitem *)0x0) {
          lVar8 = *(long *)(param_1 + 0x22);
          pvVar11 = ppVar9->data;
          if (*(ushort *)(lVar8 + 0x234) <= *(ushort *)((long)pvVar11 + 0x10)) {
            if (*(long *)((long)pvVar11 + 0x60) == 0 &&
                *(ushort *)((long)pvVar11 + 0x10) == *(ushort *)(lVar8 + 0x234)) {
              uVar13 = *(undefined8 *)((long)pvVar11 + 0x20);
              pqueue_pop(*(pqueue *)(lVar8 + 0x260));
              iVar6 = FUN_0021b738(param_1,pvVar11,param_5);
              if (iVar6 != 0) {
                dtls1_hm_fragment_free(pvVar11);
                pitem_free(ppVar9);
                ssl3_send_alert(param_1,2,iVar6);
                param_1[0x18] = 0;
                goto LAB_0021ce6c;
              }
              if (*(size_t *)((long)pvVar11 + 0x20) != 0) {
                memcpy((void *)(*(long *)(*(long *)(param_1 + 0x14) + 8) +
                               *(long *)((long)pvVar11 + 0x18) + 0xc),
                       *(void **)((long)pvVar11 + 0x58),*(size_t *)((long)pvVar11 + 0x20));
              }
              dtls1_hm_fragment_free(pvVar11);
              pitem_free(ppVar9);
              *param_6 = 1;
              iVar6 = (int)uVar13;
              if (iVar6 == 0) {
                param_1[0x18] = 0;
                lVar8 = 0;
                goto LAB_0021ce74;
              }
              uVar12 = iVar6 + 3;
              param_1[0x18] = iVar6;
              goto LAB_0021cdd4;
            }
            break;
          }
          pqueue_pop(*(pqueue *)(lVar8 + 0x260));
          dtls1_hm_fragment_free(pvVar11);
          pitem_free(ppVar9);
          lVar8 = *(long *)(param_1 + 0x22);
        }
        if (*param_6 != 0) {
          iVar6 = 0;
          uVar12 = 3;
          param_1[0x18] = 0;
          goto LAB_0021cdd4;
        }
        iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))(param_1,0x16,&cStack_168,0xc,0);
        if (iVar5 < 1) {
LAB_0021ce4c:
          iVar6 = iVar5;
          param_1[10] = 3;
          uVar12 = iVar6 + 3;
          *param_6 = 0;
          goto LAB_0021cdd4;
        }
        if (iVar5 != 0xc) {
          iVar6 = 0x39e;
LAB_0021cdf4:
          iVar5 = 10;
          ERR_put_error(0x14,0xfd,0xf4,"d1_both.c",iVar6);
LAB_0021ce0c:
          ssl3_send_alert(param_1,2,iVar5);
          param_1[0x18] = 0;
          *param_6 = 0;
          return -1;
        }
        dtls1_get_message_header(&cStack_168,&cStack_158);
        uVar15 = uStack_138;
        lVar4 = lStack_140;
        if (*(uint *)(*(long *)(param_1 + 0x20) + 0x124) < uStack_138) {
          iVar5 = 0x2f;
          ERR_put_error(0x14,0xfd,0x10f,"d1_both.c",0x3af);
          goto LAB_0021ce0c;
        }
        lVar8 = *(long *)(param_1 + 0x22);
        iVar6 = (int)uStack_138;
        if ((*(ushort *)(lVar8 + 0x234) == uStack_148) ||
           (*(int *)(lVar8 + 0x280) != 0 && uStack_148 == 1)) {
          if ((uStack_138 != 0 && uStack_138 <= uStack_150) &&
              (uStack_138 == 0 || uStack_150 != uStack_138)) {
LAB_0021d184:
            iVar6 = FUN_0021b878(param_1,&cStack_158,param_6);
            uVar12 = iVar6 + 3;
            goto LAB_0021cdd4;
          }
          if (((param_1[0xe] != 0) || (*(long *)(lVar8 + 0x300) != 0)) || (cStack_168 != '\0')) {
            iVar5 = FUN_0021b738(param_1,&cStack_158,param_5);
            if (iVar5 != 0) goto LAB_0021ce0c;
            iVar5 = 0;
            if ((uVar15 != 0) &&
               (iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                                  (param_1,0x16,
                                   *(long *)(*(long *)(param_1 + 0x14) + 8) + lVar4 + 0xc,
                                   uVar15 & 0xffffffff,0), iVar5 < 1)) goto LAB_0021ce4c;
            if (iVar5 != iVar6) {
              iVar5 = 0x2f;
              ERR_put_error(0x14,0xfd,0x2f,"d1_both.c",0x3f4);
              goto LAB_0021ce0c;
            }
            *param_6 = 1;
            param_1[0x18] = iVar5;
            uVar12 = iVar6 + 3;
            param_1[0x12] = param_3;
            goto LAB_0021cdd4;
          }
          if (((cStack_167 != '\0') || (cStack_166 != '\0')) || (cStack_165 != '\0')) {
            iVar6 = 0x3d3;
            goto LAB_0021cdf4;
          }
          if (*(code **)(param_1 + 0x26) != (code *)0x0) {
            (**(code **)(param_1 + 0x26))
                      (0,*param_1,0x16,&cStack_168,0xc,param_1,*(undefined8 *)(param_1 + 0x28));
            lVar8 = *(long *)(param_1 + 0x22);
          }
          param_1[0x18] = 0;
          goto LAB_0021cb88;
        }
        if (uStack_150 < lStack_140 + uStack_138) {
LAB_0021ce6c:
          lVar8 = -1;
          *param_6 = 0;
          goto LAB_0021ce74;
        }
        auStack_170[0] = '\0';
        auStack_170[1] = '\0';
        auStack_170[2] = '\0';
        auStack_170[3] = '\0';
        auStack_170[4] = '\0';
        auStack_170[5] = '\0';
        auStack_170[6] = (uchar)(uStack_148 >> 8);
        uStack_169 = (undefined1)uStack_148;
        ppVar9 = pqueue_find(*(pqueue *)(lVar8 + 0x260),auStack_170);
        if (ppVar9 == (pitem *)0x0) {
          lVar8 = *(long *)(param_1 + 0x22);
          uVar1 = *(ushort *)(lVar8 + 0x234);
LAB_0021d010:
          uVar12 = (uint)uVar1;
          if (((uVar12 < uStack_148) && ((uint)uStack_148 <= uVar12 + 10)) &&
             ((uVar12 != 0 || (cStack_158 != '\x14')))) {
            if (uVar15 != uStack_150) goto LAB_0021d184;
            uVar10 = *(ulong *)(param_1 + 0x6e);
            if (uVar10 < 0x454c) {
              uVar10 = 0x454c;
            }
            if ((uVar10 < uVar15) ||
               (ptr = CRYPTO_malloc(0x68,"d1_both.c",0xb5), ptr == (undefined8 *)0x0))
            goto LAB_0021ce6c;
            if (uVar15 == 0) {
              iVar6 = -1;
              *ptr = CONCAT71(uStack_157,cStack_158);
              ptr[1] = uStack_150;
              ptr[0xc] = 0;
              ptr[0xb] = 0;
              ptr[2] = CONCAT62(uStack_146,uStack_148);
              ptr[3] = lStack_140;
              ptr[4] = uStack_138;
              ptr[5] = uStack_130;
              ptr[6] = uStack_128;
              ptr[7] = uStack_120;
              ptr[8] = uStack_118;
              ptr[9] = uStack_110;
              ptr[10] = uStack_108;
LAB_0021d0b8:
              ppVar9 = pitem_new(auStack_170,ptr);
              if (ppVar9 != (pitem *)0x0) {
                ppVar9 = pqueue_insert(*(pqueue *)(*(long *)(param_1 + 0x22) + 0x260),ppVar9);
                if (ppVar9 != (pitem *)0x0) goto LAB_0021cb84;
                OpenSSLDie("d1_both.c",0x377,"item != NULL");
                lVar8 = *(long *)(param_1 + 0x22);
                goto LAB_0021cb88;
              }
            }
            else {
              pvVar11 = CRYPTO_malloc(iVar6,"d1_both.c",0xba);
              if (pvVar11 == (void *)0x0) {
                CRYPTO_free(ptr);
                lVar8 = -1;
                *param_6 = 0;
                goto LAB_0021ce74;
              }
              *ptr = CONCAT71(uStack_157,cStack_158);
              ptr[1] = uStack_150;
              ptr[0xb] = pvVar11;
              ptr[0xc] = 0;
              ptr[2] = CONCAT62(uStack_146,uStack_148);
              ptr[3] = lStack_140;
              ptr[4] = uStack_138;
              ptr[5] = uStack_130;
              ptr[6] = uStack_128;
              ptr[7] = uStack_120;
              ptr[8] = uStack_118;
              ptr[9] = uStack_110;
              ptr[10] = uStack_108;
              iVar6 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                                (param_1,0x16,pvVar11,uVar15 & 0xffffffff,0);
              if (uVar15 == (long)iVar6) {
                if (0 < iVar6) goto LAB_0021d0b8;
              }
              else {
                iVar6 = -1;
              }
            }
            dtls1_hm_fragment_free(ptr);
            goto LAB_0021d148;
          }
        }
        else {
          lVar8 = *(long *)(param_1 + 0x22);
          uVar1 = *(ushort *)(lVar8 + 0x234);
          if (uVar15 != uStack_150) goto LAB_0021d010;
        }
      } while (uVar15 == 0);
      do {
        uVar10 = uVar15;
        if (0x100 < uVar15) {
          uVar10 = 0x100;
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 2) + 0x68))(param_1,0x16,auStack_100,uVar10,0);
        if (iVar6 < 1) goto LAB_0021d148;
        uVar15 = uVar15 - (long)iVar6;
      } while (uVar15 != 0);
    } while( true );
  }
  *(undefined4 *)(lVar7 + 0x3c4) = 0;
  if ((param_4 < 0) || (*(int *)(lVar7 + 0x3a0) == param_4)) {
    uVar13 = *(undefined8 *)(lVar7 + 0x398);
    lVar7 = *(long *)(*(long *)(param_1 + 0x14) + 8);
    *param_6 = 1;
    iVar6 = (int)uVar13;
    *(long *)(param_1 + 0x16) = lVar7 + 0xc;
    param_1[0x18] = iVar6;
    return (long)iVar6;
  }
  ERR_put_error(0x14,0xfc,0xf4,"d1_both.c",499);
LAB_0021d1e0:
  ssl3_send_alert(param_1,2,10);
  *param_6 = 0;
  return -1;
LAB_0021d148:
  uVar12 = iVar6 + 3;
  *param_6 = 0;
LAB_0021cdd4:
  if (1 < uVar12) goto code_r0x0021cddc;
  goto LAB_0021cb84;
code_r0x0021cddc:
  if (iVar6 < 1) {
    lVar8 = (long)iVar6;
LAB_0021ce74:
    if (*param_6 == 0) {
      return lVar8;
    }
  }
  lVar8 = *(long *)(param_1 + 0x22);
  if (*(int *)(lVar8 + 0x280) == 0) {
    *(short *)(lVar8 + 0x234) = *(short *)(lVar8 + 0x234) + 1;
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x58) =
         *(undefined8 *)(*(long *)(param_1 + 0x20) + 0xc);
  }
  if ((param_4 < 0) || (*(int *)(*(long *)(param_1 + 0x20) + 0x3a0) == param_4)) {
    uVar15 = *(ulong *)(lVar7 + 0x2f0);
    puVar14 = *(undefined1 **)(*(long *)(param_1 + 0x14) + 8);
    uVar2 = (undefined1)(uVar15 >> 0x10);
    uVar3 = (undefined1)(uVar15 >> 8);
    *puVar14 = *(undefined1 *)(lVar7 + 0x2e8);
    puVar14[1] = uVar2;
    puVar14[2] = uVar3;
    puVar14[3] = (char)uVar15;
    puVar14[4] = *(undefined1 *)(lVar7 + 0x2f9);
    puVar14[5] = (char)*(undefined2 *)(lVar7 + 0x2f8);
    *(undefined2 *)(puVar14 + 6) = 0;
    puVar14[8] = 0;
    puVar14[9] = uVar2;
    puVar14[10] = uVar3;
    puVar14[0xb] = (char)uVar15;
    if (*param_1 == 0x100) {
      puVar14 = puVar14 + 0xc;
    }
    else {
      uVar15 = uVar15 + 0xc;
    }
    ssl3_finish_mac(param_1,puVar14,uVar15 & 0xffffffff);
    if (*(code **)(param_1 + 0x26) != (code *)0x0) {
      (**(code **)(param_1 + 0x26))
                (0,*param_1,0x16,puVar14,uVar15,param_1,*(undefined8 *)(param_1 + 0x28));
    }
    *(undefined8 *)(lVar7 + 0x2e8) = 0;
    *(undefined8 *)(lVar7 + 0x2f0) = 0;
    *(undefined8 *)(lVar7 + 0x2f8) = 0;
    *(undefined8 *)(lVar7 + 0x300) = 0;
    *(undefined8 *)(lVar7 + 0x308) = 0;
    *(undefined8 *)(lVar7 + 0x310) = 0;
    *(undefined8 *)(lVar7 + 0x318) = 0;
    *(undefined8 *)(lVar7 + 800) = 0;
    *(undefined8 *)(lVar7 + 0x328) = 0;
    *(undefined8 *)(lVar7 + 0x330) = 0;
    *(undefined8 *)(lVar7 + 0x338) = 0;
    *(long *)(param_1 + 0x16) = *(long *)(*(long *)(param_1 + 0x14) + 8) + 0xc;
    return (long)param_1[0x18];
  }
  ERR_put_error(0x14,0xfc,0xf4,"d1_both.c",0x215);
  goto LAB_0021d1e0;
}

