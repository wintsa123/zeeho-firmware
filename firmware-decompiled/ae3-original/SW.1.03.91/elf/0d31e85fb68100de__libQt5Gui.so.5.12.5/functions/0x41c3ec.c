// 功能：功能未能确认；可见对 qsort、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0041c3ec
// address: 0x41c3ec
// body: available
// range: 0x41c3ec-0x41ca6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c3ec(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  long lVar13;
  uint *puVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  ulong uVar26;
  int local_20;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;
  uint local_10 [4];
  
  param_2[3] = 2;
  *param_2 = *(undefined4 *)(param_1 + 5);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 6);
  local_10[0] = 0;
  local_10[1] = 0;
  FUN_003fddf0(*param_1,0x47535542,*(undefined4 *)((long)param_1 + 0x34),
               *(undefined4 *)((long)param_1 + 0x3c),&local_20,&local_18);
  uVar3 = *(undefined4 *)(param_1 + 7);
  uVar4 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_2 + 9) = *(undefined1 *)((long)param_1 + 0x31);
  FUN_003fddf0(*param_1,0x47504f53,uVar3,uVar4,auStack_1c,&local_14);
  if (*(uint *)(param_1 + 10) != 0) {
    qsort((void *)param_1[0xb],(ulong)*(uint *)(param_1 + 10),0x1c,(__compar_fn_t)&LAB_0041ca84);
    uVar18 = 1;
    uVar25 = 0;
    while( true ) {
      uVar8 = uVar25 + 1;
      if (*(uint *)(param_1 + 10) <= uVar18) break;
      lVar16 = param_1[0xb];
      puVar1 = (undefined8 *)(lVar16 + (ulong)uVar18 * 0x1c);
      lVar19 = lVar16 + (ulong)uVar25 * 0x1c;
      if (*(int *)(lVar16 + (ulong)uVar18 * 0x1c) == *(int *)(lVar16 + (ulong)uVar25 * 0x1c)) {
        uVar8 = *(uint *)(puVar1 + 1);
        if ((*(uint *)((long)puVar1 + 0xc) & 1) == 0) {
          *(uint *)(lVar19 + 0xc) = *(uint *)(lVar19 + 0xc) & 0xfffffffe;
          uVar9 = *(uint *)(lVar19 + 8);
          if (*(uint *)(lVar19 + 8) < uVar8) {
            uVar9 = uVar8;
          }
          *(uint *)(lVar19 + 8) = uVar9;
        }
        else {
          *(uint *)(lVar19 + 8) = uVar8;
          *(uint *)(lVar19 + 0xc) = *(uint *)(lVar19 + 0xc) | 1;
          *(undefined4 *)(lVar19 + 0x10) = *(undefined4 *)(puVar1 + 2);
        }
        uVar9 = *(uint *)((long)puVar1 + 0x14);
        *(uint *)(lVar19 + 0xc) = *(uint *)(lVar19 + 0xc) | *(uint *)((long)puVar1 + 0xc) & 2;
        uVar8 = *(uint *)(lVar19 + 0x14);
        if (uVar9 < *(uint *)(lVar19 + 0x14)) {
          uVar8 = uVar9;
        }
        *(uint *)(lVar19 + 0x14) = uVar8;
        uVar8 = *(uint *)(lVar19 + 0x18);
        if (*(uint *)(puVar1 + 3) < *(uint *)(lVar19 + 0x18)) {
          uVar8 = *(uint *)(puVar1 + 3);
        }
        *(uint *)(lVar19 + 0x18) = uVar8;
      }
      else {
        puVar17 = (undefined8 *)(lVar16 + (ulong)uVar8 * 0x1c);
        uVar15 = puVar1[1];
        *puVar17 = *puVar1;
        puVar17[1] = uVar15;
        puVar17[2] = puVar1[2];
        *(undefined4 *)(puVar17 + 3) = *(undefined4 *)(puVar1 + 3);
        uVar25 = uVar8;
      }
      uVar18 = uVar18 + 1;
    }
    if (uVar8 < *(uint *)(param_1 + 10)) {
      *(uint *)(param_1 + 10) = uVar8;
    }
    uVar25 = 2;
    for (uVar18 = 0; uVar18 < *(uint *)(param_1 + 10); uVar18 = uVar18 + 1) {
      lVar20 = param_1[0xb];
      lVar16 = (ulong)uVar18 * 0x1c;
      lVar19 = lVar20 + lVar16;
      iVar2 = *(int *)(lVar19 + 8);
      if (((*(uint *)(lVar19 + 0xc) & 1) == 0) || (iVar2 != 1)) {
        if (iVar2 != 0) {
          uVar8 = 0x20 - (int)LZCOUNT(iVar2);
          if (8 < uVar8) {
            uVar8 = 8;
          }
          goto LAB_0041c604;
        }
      }
      else {
        uVar8 = 0;
LAB_0041c604:
        uVar8 = uVar25 + uVar8;
        if (uVar8 < 0x21) {
          if (*(int *)(lVar20 + lVar16) == local_18) {
            local_10[0] = *(undefined4 *)(lVar19 + 0x14);
          }
          uVar9 = FUN_003fdf30(*param_1,0x47535542,*(undefined4 *)((long)param_1 + 0x34),
                               *(undefined4 *)((long)param_1 + 0x3c),*(int *)(lVar20 + lVar16),
                               local_10 + 2);
          if (local_14 == *(int *)(lVar20 + lVar16)) {
            local_10[1] = *(undefined4 *)(lVar19 + 0x18);
          }
          uVar10 = FUN_003fdf30(*param_1,0x47504f53,*(undefined4 *)(param_1 + 7),
                                *(undefined4 *)(param_1 + 8),*(int *)(lVar20 + lVar16),local_10 + 3)
          ;
          uVar9 = uVar9 | uVar10;
          uVar10 = uVar9;
          if (uVar9 == 0) {
            if ((*(uint *)(lVar19 + 0xc) >> 4 & 1) != 0) {
              uVar10 = FUN_003fdd68(*param_1,0x47535542,*(undefined4 *)(lVar20 + lVar16),
                                    local_10 + 2);
              uVar11 = FUN_003fdd68(*param_1,0x47504f53,*(undefined4 *)(lVar20 + lVar16),
                                    local_10 + 3);
              uVar10 = uVar10 | uVar11;
              if (uVar10 != 0) goto LAB_0041c6e4;
            }
            uVar10 = uVar9;
            if ((*(uint *)(lVar19 + 0xc) >> 1 & 1) == 0) goto LAB_0041c694;
          }
LAB_0041c6e4:
          puVar12 = (undefined4 *)FUN_0041cab8(param_2 + 4);
          if (puVar12 == (undefined4 *)0x0) break;
          uVar9 = *(uint *)(lVar19 + 0xc);
          *puVar12 = *(undefined4 *)(lVar20 + lVar16);
          puVar12[1] = local_10[2];
          puVar12[2] = local_10[3];
          puVar12[3] = *(undefined4 *)(lVar19 + 0x14);
          puVar12[4] = *(undefined4 *)(lVar19 + 0x18);
          *(byte *)(puVar12 + 8) =
               *(byte *)(puVar12 + 8) & 0xf8 |
               *(byte *)(puVar12 + 8) & 1 | (byte)(((uint)(((ulong)uVar9 ^ 4) >> 2) & 1) << 1) |
               (byte)(((uint)(((ulong)uVar9 ^ 8) >> 3) & 1) << 2);
          if (((uVar9 & 1) == 0) || (*(int *)(lVar19 + 8) != 1)) {
            uVar9 = (1 << (ulong)(uVar8 & 0x1f)) - (1 << (ulong)(uVar25 & 0x1f));
            iVar2 = *(int *)(lVar19 + 0x10);
            puVar12[5] = uVar25;
            puVar12[6] = uVar9;
            param_2[3] = param_2[3] | iVar2 << (ulong)(uVar25 & 0x1f) & uVar9;
            uVar25 = uVar8;
          }
          else {
            *(undefined8 *)(puVar12 + 5) = 0x200000001;
          }
          puVar12[7] = 1 << (ulong)(puVar12[5] & 0x1f) & puVar12[6];
          *(byte *)(puVar12 + 8) = *(byte *)(puVar12 + 8) & 0xfe | uVar10 == 0;
        }
      }
LAB_0041c694:
    }
    if (*(int *)(param_1 + 10) != 0) {
      *(undefined4 *)(param_1 + 10) = 0;
    }
    FUN_0041c2c0(param_1,0,0);
    puVar23 = (uint *)((long)param_1 + 0x44);
    FUN_0041c2c0(param_1,1,0);
    puVar24 = param_2 + 0x50;
    plVar21 = param_1 + 0x7d;
    lVar19 = 0;
    while( true ) {
      uVar26 = 0;
      uVar22 = 0;
      FUN_003fe730(*param_1,(&DAT_00470d2c)[lVar19],param_3,param_4,local_10 + 2);
      for (uVar18 = 0; uVar18 < *puVar23; uVar18 = uVar18 + 1) {
        iVar2 = (&local_20)[lVar19];
        if ((iVar2 != 0xffff) && (local_10[lVar19] == uVar18)) {
          FUN_0041c108(param_1,param_2,*param_1,lVar19,iVar2,local_10[2],2,1,1);
        }
        for (uVar25 = 0; uVar25 < (uint)param_2[4]; uVar25 = uVar25 + 1) {
          lVar20 = *(long *)(param_2 + 6) + (ulong)uVar25 * 0x24;
          lVar16 = lVar20 + lVar19 * 4;
          if (*(uint *)(lVar16 + 0xc) == uVar18) {
            FUN_0041c108(param_1,param_2,*param_1,lVar19,*(undefined4 *)(lVar16 + 4),local_10[2],
                         *(undefined4 *)(lVar20 + 0x18),*(byte *)(lVar20 + 0x20) >> 1 & 1,
                         *(byte *)(lVar20 + 0x20) >> 2 & 1);
          }
        }
        uVar25 = (uint)uVar26;
        if (uVar25 < *puVar24) {
          qsort((void *)(*(long *)(puVar24 + 2) + uVar26 * 8),(ulong)(*puVar24 - uVar25),8,
                (__compar_fn_t)&LAB_0041ca6c);
          while( true ) {
            uVar25 = uVar25 + 1;
            uVar8 = (int)uVar26 + 1;
            if (*puVar24 <= uVar25) break;
            lVar13 = *(long *)(puVar24 + 2);
            lVar6 = (ulong)uVar25 * 8;
            lVar16 = lVar13 + uVar26 * 8;
            lVar20 = lVar13 + lVar6;
            if (*(short *)(lVar13 + lVar6) == *(short *)(lVar13 + uVar26 * 8)) {
              *(uint *)(lVar16 + 4) = *(uint *)(lVar16 + 4) | *(uint *)(lVar20 + 4);
              bVar5 = *(byte *)(lVar16 + 2);
              bVar7 = bVar5 & *(byte *)(lVar20 + 2) & 1;
              *(byte *)(lVar16 + 2) = bVar5 & 0xfe | bVar7;
              *(byte *)(lVar16 + 2) =
                   bVar5 & 0xfc | bVar7 | bVar5 & 2 & (*(byte *)(lVar20 + 2) >> 1 & 1) << 1;
            }
            else {
              *(undefined8 *)(lVar13 + (ulong)uVar8 * 8) = *(undefined8 *)(lVar13 + lVar6);
              uVar26 = (ulong)uVar8;
            }
          }
          if (uVar8 < *puVar24) {
            *puVar24 = uVar8;
          }
        }
        uVar25 = *puVar24;
        uVar26 = (ulong)uVar25;
        if (((uint)uVar22 < *(uint *)(plVar21 + -1)) &&
           (*(uint *)(*plVar21 + uVar22 * 0x10) == uVar18)) {
          puVar14 = (uint *)FUN_0041cb9c(param_2 + lVar19 * 0x14 + 0xd8);
          if (puVar14 != (uint *)0x0) {
            uVar15 = *(undefined8 *)(*plVar21 + uVar22 * 0x10 + 8);
            *puVar14 = uVar25;
            *(undefined8 *)(puVar14 + 2) = uVar15;
          }
          uVar22 = (ulong)((uint)uVar22 + 1);
        }
      }
      puVar23 = puVar23 + 1;
      puVar24 = puVar24 + 0x44;
      plVar21 = plVar21 + 0x12;
      if (lVar19 != 0) break;
      lVar19 = 1;
    }
  }
  return;
}

