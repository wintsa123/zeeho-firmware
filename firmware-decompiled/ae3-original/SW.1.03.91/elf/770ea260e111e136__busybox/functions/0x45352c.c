// 功能：功能未能确认；检查 uVar10 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045352c
// address: 0x45352c
// body: available
// range: 0x45352c-0x453aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045352c(long param_1,uint *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint extraout_w1;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  undefined *puVar15;
  long lVar16;
  uint local_504;
  int local_500;
  uint local_4fc;
  uint local_4f8;
  uint local_4f4;
  uint local_4f0 [280];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_504 = (uint)*(byte *)(param_1 + 0x2c);
  uVar4 = FUN_004533b4(param_1,*(undefined4 *)(param_1 + 0x28),&local_504,1);
  *param_2 = uVar4 & 1;
  local_504 = local_504 - 1;
  uVar10 = FUN_004533b4(param_1,uVar4 >> 1,&local_504,2);
  uVar12 = uVar10 >> 2 & 0x3fffffff;
  uVar4 = (uint)uVar10 & 3;
  uVar5 = (uint)uVar12;
  *(uint *)(param_1 + 0x28) = uVar5;
  uVar13 = local_504 - 2;
  puVar14 = (uint *)(ulong)uVar13;
  *(char *)(param_1 + 0x2c) = (char)uVar13;
  local_504 = uVar13;
  if (uVar4 == 1) {
    lVar16 = 0;
    do {
      local_4f0[lVar16] = 8;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x90);
    lVar16 = 0x90;
    do {
      local_4f0[lVar16] = 9;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x100);
    lVar16 = 0x100;
    do {
      local_4f0[lVar16] = 7;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x118);
    local_4f8 = 7;
    local_90 = 0x800000008;
    uStack_88 = 0x800000008;
    local_80 = 0x800000008;
    uStack_78 = 0x800000008;
    FUN_00452ea0(local_4f0,0x120,0x101,&DAT_0048a8fe,&DAT_004a8136,param_1 + 0x60,&local_4f8);
    lVar16 = 0;
    do {
      local_4f0[lVar16] = 5;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x1e);
    local_4f4 = 5;
    FUN_00452ea0(local_4f0,0x1e,0,&DAT_0048a8c2,&DAT_004a8118,param_1 + 0x68,&local_4f4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x54) = (uint)*(byte *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x70) = local_4f8;
    *(uint *)(param_1 + 0x74) = local_4f4;
    uVar3 = *(ushort *)(&DAT_0048a93c + (ulong)local_4f4 * 2);
    *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(&DAT_0048a93c + (ulong)local_4f8 * 2);
LAB_00453754:
    *(uint *)(param_1 + 0x4c) = (uint)uVar3;
    uVar11 = 0xfffffffe;
  }
  else {
    uVar8 = uVar13 & 0xff;
    puVar15 = (undefined *)(ulong)uVar8;
    if ((uVar10 & 3) == 0) goto LAB_004535cc;
    if (uVar4 == 2) {
      local_4f4 = uVar8;
      uVar10 = FUN_004533b4(param_1,uVar12,&local_4f4,5);
      local_4f4 = local_4f4 - 5;
      uVar12 = FUN_004533b4(param_1,uVar10 >> 5 & 0x7ffffff,&local_4f4,5);
      puVar15 = (undefined *)0x4;
      local_4f4 = local_4f4 - 5;
      puVar14 = &local_4f4;
      uVar5 = FUN_004533b4(param_1,uVar12 >> 5 & 0x7ffffff);
      uVar8 = uVar5 >> 4;
      uVar4 = ((uint)uVar10 & 0x1f) + 0x101;
      uVar13 = ((uint)uVar12 & 0x1f) + 1;
      local_4f4 = local_4f4 - 4;
      uVar5 = (uVar5 & 0xf) + 4;
      if (uVar4 < 0x11f && uVar13 < 0x1f) {
        lVar16 = 0;
        do {
          uVar6 = FUN_004533b4(param_1,uVar8,&local_4f4,3);
          pbVar1 = &DAT_004a8105 + lVar16;
          uVar8 = uVar6 >> 3;
          lVar16 = lVar16 + 1;
          local_4f4 = local_4f4 - 3;
          local_4f0[*pbVar1] = uVar6 & 7;
        } while ((uint)lVar16 < uVar5);
        for (uVar10 = (ulong)uVar5; (int)uVar10 != 0x13; uVar10 = uVar10 + 1) {
          local_4f0[(byte)(&DAT_004a8105)[uVar10]] = 0;
        }
        local_4fc = 7;
        puVar15 = (undefined *)0x0;
        puVar14 = (uint *)(uVar10 & 0xffffffff);
        iVar7 = FUN_00452ea0(local_4f0);
        if (iVar7 == 0) {
          uVar5 = uVar4 + uVar13;
          uVar6 = 0;
          uVar10 = 0;
          uVar3 = *(ushort *)(&DAT_0048a93c + (ulong)local_4fc * 2);
          do {
            uVar8 = FUN_004533b4(param_1,uVar8,&local_4f4,local_4fc);
            lVar16 = *(long *)(param_1 + 0x60) + (ulong)(uVar3 & uVar8) * 0x10;
            uVar9 = (uint)*(byte *)(lVar16 + 1);
            uVar8 = uVar8 >> (ulong)(uVar9 & 0x1f);
            local_4f4 = local_4f4 - uVar9;
            uVar2 = *(ushort *)(lVar16 + 8);
            uVar9 = (uint)uVar2;
            iVar7 = (int)uVar10;
            if (uVar2 < 0x10) {
              local_4f0[uVar10] = uVar9;
              uVar10 = (ulong)(iVar7 + 1);
              uVar6 = uVar9;
            }
            else if (uVar9 == 0x10) {
              puVar15 = (undefined *)0x2;
              puVar14 = &local_4f4;
              uVar9 = FUN_004533b4(param_1,uVar8);
              uVar8 = uVar9 >> 2;
              local_4f4 = local_4f4 - 2;
              uVar9 = (uVar9 & 3) + iVar7 + 3;
              if (uVar5 < uVar9) goto LAB_004535c4;
              for (; uVar9 != (uint)uVar10; uVar10 = (ulong)((uint)uVar10 + 1)) {
                local_4f0[uVar10] = uVar6;
              }
            }
            else {
              if (uVar9 == 0x11) {
                puVar15 = (undefined *)0x3;
                puVar14 = &local_4f4;
                uVar6 = FUN_004533b4(param_1,uVar8);
                uVar8 = uVar6 >> 3;
                local_4f4 = local_4f4 - 3;
                uVar6 = (uVar6 & 7) + iVar7 + 3;
                if (uVar5 < uVar6) goto LAB_004535c4;
                for (; uVar6 != (uint)uVar10; uVar10 = (ulong)((uint)uVar10 + 1)) {
                  local_4f0[uVar10] = 0;
                }
              }
              else {
                puVar15 = (undefined *)0x7;
                puVar14 = &local_4f4;
                uVar6 = FUN_004533b4(param_1,uVar8);
                uVar8 = uVar6 >> 7;
                local_4f4 = local_4f4 - 7;
                uVar6 = (uVar6 & 0x7f) + iVar7 + 0xb;
                if (uVar5 < uVar6) goto LAB_004535c4;
                for (; uVar6 != (uint)uVar10; uVar10 = (ulong)((uint)uVar10 + 1)) {
                  local_4f0[uVar10] = 0;
                }
              }
              uVar6 = 0;
            }
          } while ((uint)uVar10 < uVar5);
          FUN_00452e7c(*(undefined8 *)(param_1 + 0x60));
          *(uint *)(param_1 + 0x28) = uVar8;
          *(char *)(param_1 + 0x2c) = (char)local_4f4;
          puVar15 = &DAT_0048a8fe;
          local_4fc = 9;
          puVar14 = (uint *)0x101;
          iVar7 = FUN_00452ea0(local_4f0,uVar4,0x101,&DAT_0048a8fe,&DAT_004a8136,param_1 + 0x60,
                               &local_4fc);
          if (iVar7 == 0) {
            local_4f8 = 6;
            puVar15 = &DAT_0048a8c2;
            puVar14 = (uint *)0x0;
            iVar7 = FUN_00452ea0(local_4f0 + uVar4,uVar13,0,&DAT_0048a8c2,&DAT_004a8118,
                                 param_1 + 0x68,&local_4f8);
            if (iVar7 == 0) {
              *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x28);
              *(uint *)(param_1 + 0x54) = (uint)*(byte *)(param_1 + 0x2c);
              *(uint *)(param_1 + 0x70) = local_4fc;
              *(uint *)(param_1 + 0x74) = local_4f8;
              uVar3 = *(ushort *)(&DAT_0048a93c + (ulong)local_4f8 * 2);
              *(uint *)(param_1 + 0x48) = (uint)*(ushort *)(&DAT_0048a93c + (ulong)local_4fc * 2);
              *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x10);
              goto LAB_00453754;
            }
          }
        }
      }
    }
LAB_004535c4:
    do {
      uVar8 = (uint)puVar15;
      uVar13 = (uint)puVar14;
      FUN_0045338c(param_1);
      uVar5 = extraout_w1;
LAB_004535cc:
      local_500 = uVar8 - (uVar13 & 7);
      uVar10 = FUN_004533b4(param_1,uVar5 >> (ulong)(uVar13 & 7),&local_500,0x10);
      puVar15 = (undefined *)0x10;
      puVar14 = (uint *)0x0;
      local_500 = local_500 + -0x10;
      uVar4 = FUN_004533b4(param_1,uVar10 >> 0x10 & 0xffff);
    } while ((~uVar4 & 0xffff) != ((uint)uVar10 & 0xffff));
    *(uint *)(param_1 + 0x90) = ~uVar4 & 0xffff;
    *(uint *)(param_1 + 0x94) = uVar4 >> 0x10;
    *(int *)(param_1 + 0x98) = local_500 + -0x10;
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x10);
    uVar11 = 0xffffffff;
  }
  return uVar11;
}

