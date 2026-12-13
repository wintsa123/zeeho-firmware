// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00160c1c
// address: 0x160c1c
// body: available
// range: 0x160c1c-0x161153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160c1c(undefined8 *param_1,long param_2,int param_3)

{
  long *plVar1;
  byte *pbVar2;
  void *__s;
  uint *__s_00;
  byte *__s_01;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int extraout_w1;
  long lVar15;
  long lVar16;
  uint **ppuVar17;
  uint *puVar18;
  ulong uVar19;
  void *__s_02;
  uint *puVar20;
  undefined1 auVar21 [16];
  uint *local_80;
  undefined1 local_69;
  uint local_68;
  int local_64;
  uint *local_60;
  uint *puStack_58;
  uint **local_50;
  uint *local_48;
  undefined8 local_40;
  long local_38;
  void *local_30;
  long local_28;
  undefined8 uStack_20;
  byte *local_18;
  ulong uStack_10;
  undefined8 local_8;
  
  __s_02 = (void *)param_1[3];
  uVar12 = FUN_0015f950();
  uVar13 = FUN_0015f96c(param_1);
  local_69 = 1;
  uVar7 = FUN_0015f950(param_1);
  uVar7 = uVar7 & 0xffff;
  __s = (void *)((long)__s_02 + (uVar13 & 0xffff) + (uVar12 & 0xffff));
  uVar8 = FUN_0015f96c(param_1);
  memset(__s_02,0,(long)(int)(uVar7 + (uVar8 & 0xffff)));
  if (param_3 < 3) {
    uVar12 = FUN_0015f950(param_1);
    memset(__s,0,uVar12 & 0xffff);
    if (param_3 == 0) {
      uVar4 = FUN_0015f96c(param_1);
      FUN_0015f9b0(*param_1,uVar4,&local_69,1);
      uVar4 = FUN_0015f988(param_1);
      iVar9 = FUN_00116594(param_1[5],param_1[1],uVar4);
      if (iVar9 != 0) goto LAB_00160d98;
    }
  }
  uVar12 = FUN_0015f950(param_1);
  if ((param_2 != 0) && (*(long *)(param_2 + 8) != 0)) {
    uVar19 = uVar12 & 0xffff;
    uVar13 = FUN_0015f96c(param_1);
    uVar13 = uVar13 & 0xffff;
    __s_00 = (uint *)((long)((long)__s + uVar19) + uVar13);
    __s_01 = (byte *)((long)__s_00 + uVar13);
    memset((void *)((long)__s + uVar19),0,uVar13);
    uVar13 = FUN_0015f96c(param_1);
    memset(__s_00,0,uVar13 & 0xffff);
    uVar13 = FUN_0015f950(param_1);
    memset(__s_01,0,uVar13 & 0xffff);
    if (0x40 < uVar19) {
      iVar9 = 0x2d;
      goto LAB_00160d98;
    }
    lVar16 = 0;
    lVar15 = param_2;
    do {
      plVar1 = (long *)(lVar15 + 8);
      lVar15 = *(long *)(lVar15 + 0x10);
      lVar16 = lVar16 + *plVar1;
    } while (lVar15 != 0);
    uVar7 = ((uint)lVar16 & 0xff00ff00) >> 8 | ((uint)lVar16 & 0xff00ff) << 8;
    local_68 = uVar7 >> 0x10 | uVar7 << 0x10;
    local_64 = (((uint)uVar12 & 0xff00) >> 8 | ((uint)uVar12 & 0xff) << 8) << 0x10;
    uVar14 = FUN_0015f96c(param_1);
    uVar14 = uVar14 & 0xffff;
    uVar13 = 0;
    if (uVar14 != 0) {
      uVar13 = (lVar16 + 9U) / uVar14;
    }
    lVar15 = (lVar16 + 9U) - uVar13 * uVar14;
    lVar16 = 0;
    if (lVar15 != 0) {
      lVar16 = uVar14 - lVar15;
    }
    *(undefined1 *)((long)__s + uVar19) = 0x80;
    auVar21 = FUN_0015f96c(param_1,lVar16);
    puStack_58 = (uint *)(auVar21._0_8_ & 0xffff);
    local_48 = &local_68;
    local_40 = 8;
    local_28 = auVar21._8_8_ + 1;
    local_50 = &local_48;
    uStack_20 = 0;
    for (lVar16 = param_2; *(long *)(lVar16 + 0x10) != 0; lVar16 = *(long *)(lVar16 + 0x10)) {
    }
    *(void ***)(lVar16 + 0x10) = &local_30;
    uVar7 = 0;
    uVar8 = 0;
    local_60 = __s_00;
    local_38 = param_2;
    local_30 = (void *)((long)__s + uVar19);
    while( true ) {
      uVar5 = FUN_0015f988(param_1);
      uVar10 = FUN_0015f96c(param_1);
      puVar20 = puStack_58;
      if ((uint)uVar5 + (uVar10 & 0xffff) <= uVar7) break;
      pbVar2 = __s_01 + uVar7;
      uVar10 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      *__s_00 = uVar10 >> 0x10 | uVar10 << 0x10;
      local_80 = local_60;
      uStack_10 = FUN_0015f96c(param_1);
      uStack_10 = uStack_10 & 0xffff;
      local_8 = 0;
      local_18 = pbVar2;
      uVar13 = FUN_0015f96c(param_1);
      memset(pbVar2,0,uVar13 & 0xffff);
      uVar4 = FUN_0015f988(param_1);
      iVar9 = FUN_00116594(param_1[4],&DAT_00193575,uVar4);
      if (iVar9 != 0) goto LAB_001610f4;
      ppuVar17 = &local_60;
      while (puVar20 != (uint *)0x0) {
        iVar9 = 0;
        while( true ) {
          uVar10 = FUN_0015f96c(param_1,iVar9);
          if ((int)(uVar10 & 0xffff) <= extraout_w1) break;
          sVar3 = (short)extraout_w1;
          puVar20 = (uint *)((long)puVar20 + -1);
          puVar18 = (uint *)((long)local_80 + 1);
          pbVar2[sVar3] = pbVar2[sVar3] ^ (byte)*local_80;
          local_80 = puVar18;
          if (puVar20 == (uint *)0x0) {
            ppuVar17 = (uint **)ppuVar17[2];
            if (ppuVar17 == (uint **)0x0) break;
            local_80 = *ppuVar17;
            puVar20 = ppuVar17[1];
          }
          iVar9 = (int)(short)(sVar3 + 1);
        }
        iVar9 = FUN_0015fb6c(param_1,pbVar2,&local_18);
        if (iVar9 != 0) goto LAB_001610f4;
      }
      uVar8 = uVar8 + 1;
      uVar10 = FUN_0015f96c(param_1);
      uVar7 = uVar7 + (uVar10 & 0xffff);
    }
    pbVar2 = __s_01 + uVar5;
    local_8 = 0;
    local_18 = pbVar2;
    uStack_10 = (ulong)(uVar10 & 0xffff);
    uVar4 = FUN_0015f988(param_1);
    iVar11 = FUN_00116594(param_1[4],__s_01,uVar4);
    iVar9 = iVar11;
    if (iVar11 == 0) {
      uVar13 = 0;
      while ((iVar9 = iVar11, uVar13 < uVar19 &&
             (iVar9 = FUN_0015fb6c(param_1,pbVar2,&local_18), iVar9 == 0))) {
        uVar6 = FUN_0015f96c(param_1);
        uVar5 = (short)uVar12 - (short)uVar13;
        if ((ulong)uVar6 < uVar19 - uVar13) {
          uVar5 = uVar6;
        }
        memcpy((void *)((long)__s + uVar13),pbVar2,(long)(short)uVar5);
        uVar13 = uVar13 + (long)(short)uVar5;
      }
    }
LAB_001610f4:
    uVar12 = FUN_0015f96c(param_1);
    memset(__s_00,0,uVar12 & 0xffff);
    uVar12 = FUN_0015f950(param_1);
    memset(__s_01,0,uVar12 & 0xffff);
    uVar12 = FUN_0015f96c(param_1);
    memset((void *)((long)__s + uVar19),0,uVar12 & 0xffff);
    if (iVar9 != 0) goto LAB_00160d98;
  }
  uVar4 = FUN_0015f950(param_1);
  iVar9 = FUN_001602e8(param_1,__s,uVar4,__s_02);
  if (iVar9 == 0) {
    uVar4 = FUN_0015f988(param_1);
    iVar9 = FUN_00116594(param_1[5],__s_02,uVar4);
    if (iVar9 == 0) {
      uVar5 = FUN_0015f988(param_1);
      auVar21 = FUN_0015f96c(param_1,(long)__s_02 + (ulong)uVar5);
      memcpy((void *)*param_1,auVar21._8_8_,auVar21._0_8_ & 0xffff);
      uVar4 = FUN_0015f96c(param_1);
      FUN_0015f9b0(*param_1,uVar4,&local_69,1);
    }
  }
LAB_00160d98:
  uVar7 = FUN_0015f950(param_1);
  uVar7 = uVar7 & 0xffff;
  uVar8 = FUN_0015f96c(param_1);
  memset(__s_02,0,(long)(int)(uVar7 + (uVar8 & 0xffff)));
  if (param_3 != 2) {
    uVar12 = FUN_0015f950(param_1);
    memset(__s,0,uVar12 & 0xffff);
  }
  return iVar9;
}

