// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00466fc8
// address: 0x466fc8
// body: available
// range: 0x466fc8-0x4670e3 inclusive
// range: 0x4670e8-0x46720b inclusive
// range: 0x467210-0x467233 inclusive
// range: 0x467238-0x4672db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00466fc8(uint param_1,uint *param_2,uint param_3,uint *param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint auStack_2f0 [128];
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  uint *local_60;
  ulong uStack_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined2 local_3f;
  undefined1 local_3d;
  undefined8 *local_38;
  undefined4 local_30;
  uint **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  uVar10 = FUN_00402940(0x10,3,0);
  local_68 = 0;
  local_74 = 0xc;
  local_70 = 0x10;
  if ((int)uVar10 < 0) {
    return uVar10;
  }
  uVar18 = uVar10 & 0xffffffff;
  uVar11 = FUN_004027d0(uVar10,&local_70);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_00402870(uVar18,&local_70,&local_74);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar4 = local_70._4_4_;
  local_4c = 0x12;
  local_4a = 0x301;
  local_50 = 0x14;
  local_44 = 0;
  local_48 = FUN_0043c3e8(0);
  local_70 = 0x10;
  local_40 = 0;
  local_3f = 0;
  local_3d = 0;
  local_68 = 0;
  iVar9 = FUN_00460180();
  uVar11 = (ulong)iVar9;
  if ((uVar11 < 0x8001) || (iVar9 = FUN_004633d8(uVar11), iVar9 != 0)) {
    bVar3 = false;
    puVar13 = (uint *)((long)auStack_2f0 + (0x200 - (uVar11 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    puVar13 = (uint *)FUN_00437870(uVar11);
    bVar3 = true;
    if (puVar13 == (uint *)0x0) {
      return 1;
    }
  }
  lVar1 = tpidr_el0;
  local_60 = puVar13;
  uStack_58 = uVar11;
  do {
    lVar12 = FUN_004028d0(uVar18,&local_50,0x14,0,&local_70,0xc);
    if (lVar12 != -1) {
      if (-1 < lVar12) {
        lVar1 = tpidr_el0;
        while( true ) {
          local_38 = &local_70;
          local_30 = 0xc;
          local_18 = 0;
          uStack_10 = 0;
          local_8 = 0;
          local_20 = 1;
          local_28 = &local_60;
          while (uVar11 = FUN_00402a80(uVar18,&local_38,0), uVar11 == 0xffffffffffffffff) {
            if (*(int *)((undefined *)0x80 + lVar1) != 4) goto LAB_00467280;
          }
          if (((long)uVar11 < 0) || ((local_8 >> 5 & 1) != 0)) break;
          if ((0xf < (long)uVar11) && ((uVar14 = *puVar13, 0xf < uVar14 && (uVar14 <= uVar11)))) {
            bVar2 = false;
            puVar16 = puVar13;
            do {
              if (((local_70._4_4_ == 0) && (uVar4 == puVar16[3])) && (puVar16[2] == local_48)) {
                if ((short)puVar16[1] == 0x10) {
                  uVar20 = puVar16[5];
                  bVar5 = uVar20 == param_1;
                  uVar17 = (uint)(1 < (ushort)(*(short *)((long)puVar16 + 0x12) - 0x300U) &&
                                 *(short *)((long)puVar16 + 0x12) != 0x308);
                  uVar19 = param_1;
                  if (bVar5) {
                    *param_2 = uVar17;
                    uVar19 = 0xffffffff;
                  }
                  bVar6 = param_1 == 0xffffffff;
                  bVar7 = uVar20 == param_3;
                  uVar20 = param_3;
                  if (bVar7) {
                    *param_4 = uVar17;
                    uVar20 = 0xffffffff;
                  }
                  bVar8 = param_3 == 0xffffffff;
                  param_3 = uVar20;
                  param_1 = uVar19;
                  if ((bVar7 || bVar8) && (bVar5 || bVar6)) goto LAB_004671fc;
                }
                else {
                  if ((short)puVar16[1] == 3) {
                    bVar2 = true;
                  }
                }
              }
              uVar15 = (ulong)(uVar14 + 3) & 0xfffffffc;
              uVar11 = uVar11 - uVar15;
              puVar16 = (uint *)((long)puVar16 + uVar15);
            } while (((0xf < uVar11) && (uVar14 = *puVar16, 0xf < uVar14)) && (uVar14 <= uVar11));
            if (bVar2) {
LAB_004671fc:
              CallSupervisor(0);
              return (long)(int)uVar10;
            }
          }
        }
      }
      break;
    }
  } while (*(int *)((undefined *)0x80 + lVar1) == 4);
LAB_00467280:
  if (bVar3) {
    uVar10 = FUN_00437fd0(puVar13);
    return uVar10;
  }
  return 0;
}

