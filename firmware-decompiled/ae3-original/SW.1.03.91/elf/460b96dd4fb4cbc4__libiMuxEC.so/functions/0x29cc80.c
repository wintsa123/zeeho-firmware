// 功能：功能未能确认；可见对 bn_expand2、bn_mul_add_words 的调用。
// rea decompile_all
// name: FUN_0029cc80
// address: 0x29cc80
// body: available
// range: 0x29cc80-0x29d217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029cc80(BIGNUM *param_1,BIGNUM *param_2,long param_3)

{
  uint num;
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  unkbyte9 *pVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  BIGNUM *pBVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  ulong *puVar40;
  ulong *puVar41;
  uint uVar42;
  ulong *ap;
  ulong *puVar43;
  ulong uVar44;
  undefined1 auVar45 [16];
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  
  num = *(uint *)(param_3 + 0x28);
  if (num == 0) {
    param_1->top = 0;
    return 1;
  }
  iVar2 = num * 2;
  if ((param_2->dmax < iVar2) && (pBVar33 = bn_expand2(param_2,iVar2), pBVar33 == (BIGNUM *)0x0)) {
    return 0;
  }
  iVar1 = param_2->top;
  puVar40 = param_2->d;
  ap = *(ulong **)(param_3 + 0x20);
  param_2->neg = param_2->neg ^ *(uint *)(param_3 + 0x30);
  if (iVar2 < 1) goto LAB_0029ce78;
  uVar42 = -(int)((ulong)puVar40 >> 2) & 3;
  if (iVar2 - 1U < uVar42 + 3) {
    iVar50 = 1;
    lVar30 = 0;
    *(uint *)puVar40 = (uint)*puVar40 & -iVar1 >> 0x1f;
  }
  else {
    iVar34 = 0;
    if (uVar42 != 0) {
      iVar34 = 1;
      *(uint *)puVar40 = (uint)*puVar40 & -iVar1 >> 0x1f;
      if (uVar42 != 1) {
        iVar34 = 2;
        *(uint *)((long)puVar40 + 4) = *(uint *)((long)puVar40 + 4) & 1 - iVar1 >> 0x1f;
        if (uVar42 == 3) {
          *(uint *)(puVar40 + 1) = (uint)puVar40[1] & 2 - iVar1 >> 0x1f;
          iVar34 = 3;
        }
      }
    }
    uVar39 = iVar2 - uVar42;
    lVar30 = 0;
    iVar51 = iVar34 + 1;
    iVar52 = iVar34 + 2;
    iVar53 = iVar34 + 3;
    uVar37 = 0;
    iVar50 = iVar34;
    do {
      cVar46 = (char)((uint)(iVar50 - iVar1) >> 0x18);
      cVar47 = (char)((uint)(iVar51 - iVar1) >> 0x18);
      cVar48 = (char)((uint)(iVar52 - iVar1) >> 0x18);
      cVar49 = (char)((uint)(iVar53 - iVar1) >> 0x18);
      uVar37 = uVar37 + 1;
      pbVar4 = (byte *)((long)puVar40 + lVar30 + (ulong)uVar42 * 4);
      bVar15 = *pbVar4;
      bVar16 = pbVar4[1];
      bVar17 = pbVar4[2];
      bVar18 = pbVar4[3];
      bVar19 = pbVar4[4];
      bVar20 = pbVar4[5];
      bVar21 = pbVar4[6];
      bVar22 = pbVar4[7];
      bVar23 = pbVar4[9];
      bVar24 = pbVar4[10];
      bVar25 = pbVar4[0xb];
      bVar26 = pbVar4[0xc];
      bVar27 = pbVar4[0xd];
      bVar28 = pbVar4[0xe];
      bVar29 = pbVar4[0xf];
      iVar50 = iVar50 + 4;
      iVar51 = iVar51 + 4;
      iVar52 = iVar52 + 4;
      iVar53 = iVar53 + 4;
      iVar9 = (int)cVar46 >> 7;
      iVar10 = (int)cVar47 >> 7;
      iVar11 = (int)cVar48 >> 7;
      iVar13 = (int)cVar49 >> 7;
      pbVar6 = (byte *)((long)puVar40 + lVar30 + (ulong)uVar42 * 4);
      pbVar6[8] = pbVar4[8] & (byte)iVar11;
      pbVar6[9] = bVar23 & (byte)((uint)iVar11 >> 8);
      pbVar6[10] = bVar24 & (byte)((uint)iVar11 >> 0x10);
      pbVar6[0xb] = bVar25 & cVar48 >> 7;
      pbVar6[0xc] = bVar26 & (byte)iVar13;
      pbVar6[0xd] = bVar27 & (byte)((uint)iVar13 >> 8);
      pbVar6[0xe] = bVar28 & (byte)((uint)iVar13 >> 0x10);
      pbVar6[0xf] = bVar29 & cVar49 >> 7;
      *pbVar6 = bVar15 & (byte)iVar9;
      pbVar6[1] = bVar16 & (byte)((uint)iVar9 >> 8);
      pbVar6[2] = bVar17 & (byte)((uint)iVar9 >> 0x10);
      pbVar6[3] = bVar18 & cVar46 >> 7;
      pbVar6[4] = bVar19 & (byte)iVar10;
      pbVar6[5] = bVar20 & (byte)((uint)iVar10 >> 8);
      pbVar6[6] = bVar21 & (byte)((uint)iVar10 >> 0x10);
      pbVar6[7] = bVar22 & cVar47 >> 7;
      lVar30 = lVar30 + 0x10;
    } while (uVar37 < uVar39 >> 2);
    iVar34 = (uVar39 & 0xfffffffc) + iVar34;
    if (uVar39 == (uVar39 & 0xfffffffc)) goto LAB_0029ce78;
    lVar31 = (long)iVar34;
    iVar50 = iVar34 + 1;
    lVar30 = lVar31 << 2;
    *(uint *)((long)puVar40 + lVar31 * 4) =
         *(uint *)((long)puVar40 + lVar31 * 4) & iVar34 - iVar1 >> 0x1f;
    if (iVar2 <= iVar50) goto LAB_0029ce78;
  }
  *(uint *)((long)puVar40 + lVar30 + 4) =
       *(uint *)((long)puVar40 + lVar30 + 4) & iVar50 - iVar1 >> 0x1f;
  if (iVar50 + 1 < iVar2) {
    *(uint *)((long)puVar40 + lVar30 + 8) =
         *(uint *)((long)puVar40 + lVar30 + 8) & (iVar50 + 1) - iVar1 >> 0x1f;
    if (iVar50 + 2 < iVar2) {
      *(uint *)((long)puVar40 + lVar30 + 0xc) =
           *(uint *)((long)puVar40 + lVar30 + 0xc) & (iVar50 + 2) - iVar1 >> 0x1f;
      if (iVar50 + 3 < iVar2) {
        *(uint *)((long)puVar40 + lVar30 + 0x10) =
             *(uint *)((long)puVar40 + lVar30 + 0x10) & (iVar50 + 3) - iVar1 >> 0x1f;
        if (iVar50 + 4 < iVar2) {
          *(uint *)((long)puVar40 + lVar30 + 0x14) =
               *(uint *)((long)puVar40 + lVar30 + 0x14) & (iVar50 + 4) - iVar1 >> 0x1f;
        }
      }
    }
  }
LAB_0029ce78:
  iVar1 = *(int *)(param_3 + 0x50);
  param_2->top = iVar2;
  if ((int)num < 1) {
    uVar42 = 0;
  }
  else {
    uVar44 = -(ulong)(num >> 0x1f) & 0xfffffffc00000000 | (ulong)num << 2;
    uVar42 = 0;
    puVar41 = (ulong *)((long)puVar40 + ((ulong)(num - 1) + 1) * 4);
    do {
      uVar32 = bn_mul_add_words(puVar40,ap,num,(ulong)(uint)(iVar1 * (int)*puVar40));
      uVar39 = *(uint *)((long)puVar40 + uVar44);
      uVar37 = (int)uVar32 + uVar42 + uVar39;
      *(uint *)((long)puVar40 + uVar44) = uVar37;
      puVar40 = (ulong *)((long)puVar40 + 4);
      if (uVar39 != uVar37) {
        uVar42 = 1;
      }
      uVar42 = uVar37 <= uVar39 & uVar42;
    } while (puVar40 != puVar41);
  }
  if ((param_1->dmax < (int)num) && (pBVar33 = bn_expand2(param_1,num), pBVar33 == (BIGNUM *)0x0)) {
    return 0;
  }
  lVar30 = (long)(int)num;
  iVar2 = param_2->neg;
  puVar43 = param_2->d;
  puVar41 = param_1->d;
  lVar31 = lVar30 * 4;
  param_1->top = num;
  param_1->neg = iVar2;
  puVar40 = (ulong *)((long)puVar43 + lVar31);
  uVar44 = bn_sub_words(puVar41,puVar40,ap,num);
  uVar42 = uVar42 - (int)uVar44;
  if (0 < (int)num) {
    if (puVar41 < (ulong *)((long)puVar43 + lVar31 + 0x10) && puVar40 < puVar41 + 2 || num < 7) {
      lVar30 = 0;
      do {
        uVar37 = *(uint *)((long)puVar41 + lVar30 * 4);
        *(uint *)((long)puVar41 + lVar30 * 4) =
             (uVar37 ^ *(uint *)((long)puVar40 + lVar30 * 4)) & uVar42 ^ uVar37;
        *(undefined4 *)((long)puVar40 + lVar30 * 4) = 0;
        lVar30 = lVar30 + 1;
      } while ((int)lVar30 < (int)num);
    }
    else {
      uVar37 = (uint)-((ulong)puVar40 >> 2) & 3;
      uVar39 = 0;
      if ((-((ulong)puVar40 >> 2) & 3) != 0) {
        *(uint *)puVar41 =
             ((uint)*puVar41 ^ *(uint *)((long)puVar43 + lVar30 * 4)) & uVar42 ^ (uint)*puVar41;
        *(undefined4 *)((long)puVar43 + lVar30 * 4) = 0;
        uVar39 = uVar37;
        if (uVar37 != 1) {
          *(uint *)((long)puVar41 + 4) =
               (*(uint *)((long)puVar41 + 4) ^ *(uint *)((long)puVar40 + 4)) & uVar42 ^
               *(uint *)((long)puVar41 + 4);
          *(undefined4 *)((long)puVar40 + 4) = 0;
          if (uVar37 == 3) {
            *(uint *)(puVar41 + 1) =
                 ((uint)puVar41[1] ^ (uint)puVar40[1]) & uVar42 ^ (uint)puVar41[1];
            *(undefined4 *)(puVar40 + 1) = 0;
          }
          else {
            uVar39 = 2;
          }
        }
      }
      uVar3 = num - uVar37;
      lVar36 = (ulong)uVar37 * 4;
      lVar35 = 0;
      uVar38 = 0;
      do {
        pVar5 = (unkbyte9 *)((long)puVar41 + lVar35 + lVar36);
        uVar12 = *(undefined8 *)((long)pVar5 + 8);
        uVar38 = uVar38 + 1;
        auVar45 = *(undefined1 (*) [16])((long)puVar43 + lVar35 + lVar31 + lVar36);
        auVar8[9] = (char)((ulong)uVar12 >> 8);
        auVar8._0_9_ = *pVar5;
        auVar8[10] = (char)((ulong)uVar12 >> 0x10);
        auVar8[0xb] = (char)((ulong)uVar12 >> 0x18);
        auVar8[0xc] = (char)((ulong)uVar12 >> 0x20);
        auVar8[0xd] = (char)((ulong)uVar12 >> 0x28);
        auVar8[0xe] = (char)((ulong)uVar12 >> 0x30);
        auVar8[0xf] = (char)((ulong)uVar12 >> 0x38);
        auVar14._4_4_ = uVar42;
        auVar14._0_4_ = uVar42;
        auVar14._8_4_ = uVar42;
        auVar14._12_4_ = uVar42;
        auVar45 = auVar45 ^ (auVar45 ^ auVar8) & ~auVar14;
        puVar7 = (undefined8 *)((long)puVar41 + lVar35 + lVar36);
        puVar7[1] = auVar45._8_8_;
        *puVar7 = auVar45._0_8_;
        puVar7 = (undefined8 *)((long)puVar43 + lVar35 + ((ulong)uVar37 + lVar30) * 4);
        puVar7[1] = 0;
        *puVar7 = 0;
        lVar35 = lVar35 + 0x10;
      } while (uVar38 < uVar3 >> 2);
      iVar2 = (uVar3 & 0xfffffffc) + uVar39;
      if (uVar3 != (uVar3 & 0xfffffffc)) {
        lVar31 = (long)iVar2;
        lVar30 = lVar31 * 4;
        uVar37 = *(uint *)((long)puVar41 + lVar31 * 4);
        *(uint *)((long)puVar41 + lVar31 * 4) =
             (uVar37 ^ *(uint *)((long)puVar40 + lVar31 * 4)) & uVar42 ^ uVar37;
        *(undefined4 *)((long)puVar40 + lVar31 * 4) = 0;
        if (iVar2 + 1 < (int)num) {
          lVar31 = lVar30 + 4;
          *(uint *)((long)puVar41 + lVar31) =
               (*(uint *)((long)puVar41 + lVar31) ^ *(uint *)((long)puVar40 + lVar31)) & uVar42 ^
               *(uint *)((long)puVar41 + lVar31);
          *(undefined4 *)((long)puVar40 + lVar31) = 0;
          if (iVar2 + 2 < (int)num) {
            lVar31 = lVar30 + 8;
            *(uint *)((long)puVar41 + lVar31) =
                 (*(uint *)((long)puVar41 + lVar31) ^ *(uint *)((long)puVar40 + lVar31)) & uVar42 ^
                 *(uint *)((long)puVar41 + lVar31);
            *(undefined4 *)((long)puVar40 + lVar31) = 0;
            if (iVar2 + 3 < (int)num) {
              lVar31 = lVar30 + 0xc;
              *(uint *)((long)puVar41 + lVar31) =
                   (*(uint *)((long)puVar41 + lVar31) ^ *(uint *)((long)puVar40 + lVar31)) & uVar42
                   ^ *(uint *)((long)puVar41 + lVar31);
              *(undefined4 *)((long)puVar40 + lVar31) = 0;
              if (iVar2 + 4 < (int)num) {
                lVar31 = lVar30 + 0x10;
                *(uint *)((long)puVar41 + lVar31) =
                     (*(uint *)((long)puVar41 + lVar31) ^ *(uint *)((long)puVar40 + lVar31)) &
                     uVar42 ^ *(uint *)((long)puVar41 + lVar31);
                *(undefined4 *)((long)puVar40 + lVar31) = 0;
                if (iVar2 + 5 < (int)num) {
                  lVar30 = lVar30 + 0x14;
                  *(uint *)((long)puVar41 + lVar30) =
                       (*(uint *)((long)puVar41 + lVar30) ^ *(uint *)((long)puVar40 + lVar30)) &
                       uVar42 ^ *(uint *)((long)puVar41 + lVar30);
                  *(undefined4 *)((long)puVar40 + lVar30) = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

