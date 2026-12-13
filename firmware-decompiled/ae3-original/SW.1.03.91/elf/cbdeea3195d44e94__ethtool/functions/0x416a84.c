// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00416a84
// address: 0x416a84
// body: available
// range: 0x416a84-0x416fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416cb4 to 0x401460 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00416a84(long param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint3 uVar15;
  uint uVar16;
  ulong uVar17;
  ushort *puVar18;
  undefined **ppuVar19;
  double dVar20;
  float fVar21;
  undefined1 auStack_a0 [80];
  byte local_50;
  byte local_4f;
  uint local_4e;
  ushort auStack_4a [2];
  undefined1 local_46 [6];
  ushort local_40 [5];
  ushort local_36 [5];
  ushort local_2c [5];
  ushort local_22 [2];
  undefined8 local_1e;
  undefined8 uStack_16;
  undefined8 local_e;
  undefined4 local_6;
  undefined2 local_2;
  
  bVar2 = *(byte *)(param_1 + 0x5d);
  bVar3 = *(byte *)(param_1 + 0x5c);
  uStack_16 = 0;
  local_4f = bVar2 & 0x80;
  local_50 = bVar3 & 0x40;
  local_36[4] = CONCAT11(*(undefined1 *)(param_1 + 0x164),*(undefined1 *)(param_1 + 0x165));
  local_4e._0_2_ = (ushort)(bVar3 & 8);
  uVar15 = CONCAT12(bVar3,(ushort)local_4e);
  local_e = 0;
  local_36[3] = CONCAT11(*(undefined1 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 0x111));
  local_6 = 0;
  local_2 = 0;
  local_36[2] = CONCAT11(*(undefined1 *)(param_1 + 0x112),*(undefined1 *)(param_1 + 0x113));
  local_36[1] = CONCAT11(*(undefined1 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 0x115));
  local_36[0] = CONCAT11(*(undefined1 *)(param_1 + 0x116),*(undefined1 *)(param_1 + 0x117));
  local_4e = (uint)(uVar15 & 0x10ffff);
  _local_4e = CONCAT26(CONCAT11(*(undefined1 *)(param_1 + 0x10c),*(undefined1 *)(param_1 + 0x10d)),
                       CONCAT24(CONCAT11(*(undefined1 *)(param_1 + 0x10e),
                                         *(undefined1 *)(param_1 + 0x10f)),local_4e));
  local_2c[4] = CONCAT11(*(undefined1 *)(param_1 + 0x166),*(undefined1 *)(param_1 + 0x167));
  local_2c[3] = CONCAT11(*(undefined1 *)(param_1 + 0x118),*(undefined1 *)(param_1 + 0x119));
  local_2c[2] = CONCAT11(*(undefined1 *)(param_1 + 0x11a),*(undefined1 *)(param_1 + 0x11b));
  local_2c[1] = CONCAT11(*(undefined1 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x11d));
  local_2c[0] = CONCAT11(*(undefined1 *)(param_1 + 0x11e),*(undefined1 *)(param_1 + 0x11f));
  local_1e = (ulong)CONCAT42(CONCAT22(CONCAT11(*(undefined1 *)(param_1 + 0x168),
                                               *(undefined1 *)(param_1 + 0x169)),
                                      CONCAT11(*(undefined1 *)(param_1 + 0x120),
                                               *(undefined1 *)(param_1 + 0x121))),
                             CONCAT11(*(undefined1 *)(param_1 + 0x122),
                                      *(undefined1 *)(param_1 + 0x123)));
  local_22[1] = CONCAT11(*(undefined1 *)(param_1 + 0x124),*(undefined1 *)(param_1 + 0x125));
  local_22[0] = CONCAT11(*(undefined1 *)(param_1 + 0x126),*(undefined1 *)(param_1 + 0x127));
  local_40[4] = CONCAT11(*(undefined1 *)(param_1 + 0x160),*(undefined1 *)(param_1 + 0x161));
  local_40[3] = CONCAT11(*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101));
  local_40[2] = CONCAT11(*(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103));
  local_40[1] = CONCAT11(*(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105));
  _local_46 = CONCAT26(CONCAT11(*(undefined1 *)(param_1 + 0x106),*(undefined1 *)(param_1 + 0x107)),
                       CONCAT42(CONCAT22(CONCAT11(*(undefined1 *)(param_1 + 0x162),
                                                  *(undefined1 *)(param_1 + 0x163)),
                                         CONCAT11(*(undefined1 *)(param_1 + 0x108),
                                                  *(undefined1 *)(param_1 + 0x109))),
                                CONCAT11(*(undefined1 *)(param_1 + 0x10a),
                                         *(undefined1 *)(param_1 + 0x10b))));
  if ((bVar3 & 0x10) != 0) {
    for (puVar18 = auStack_4a; puVar18 != local_40; puVar18 = puVar18 + 1) {
      bVar4 = *(byte *)(param_1 + 0x151);
      bVar5 = *(byte *)(param_1 + 0x150);
      bVar6 = *(byte *)(param_1 + 0x159);
      bVar7 = *(byte *)(param_1 + 0x158);
      bVar8 = *(byte *)(param_1 + 0x155);
      bVar9 = *(byte *)(param_1 + 0x154);
      uVar10 = *(undefined1 *)(param_1 + 0x153);
      puVar18[10] = (short)(int)(((double)*(byte *)(param_1 + 0x14c) +
                                 (double)*(byte *)(param_1 + 0x14d) * 0.00390625) *
                                (double)puVar18[10]) +
                    CONCAT11(*(undefined1 *)(param_1 + 0x14e),*(undefined1 *)(param_1 + 0x14f));
      uVar11 = *(undefined1 *)(param_1 + 0x15b);
      puVar18[0xf] = CONCAT11(*(undefined1 *)(param_1 + 0x152),uVar10) +
                     (short)(int)(((double)bVar5 + (double)bVar4 * 0.00390625) *
                                 (double)puVar18[0xf]);
      uVar10 = *(undefined1 *)(param_1 + 0x157);
      *puVar18 = CONCAT11(*(undefined1 *)(param_1 + 0x15a),uVar11) +
                 (short)(int)(((double)bVar7 + (double)bVar6 * 0.00390625) * (double)*puVar18);
      puVar18[5] = CONCAT11(*(undefined1 *)(param_1 + 0x156),uVar10) +
                   (short)(int)(((double)bVar9 + (double)bVar8 * 0.00390625) *
                               (double)(int)(short)puVar18[5]);
      uVar16 = (*(uint *)(param_1 + 0x148) & 0xff00ff00) >> 8 |
               (*(uint *)(param_1 + 0x148) & 0xff00ff) << 8;
      uVar12 = (*(uint *)(param_1 + 0x144) & 0xff00ff00) >> 8 |
               (*(uint *)(param_1 + 0x144) & 0xff00ff) << 8;
      fVar21 = (float)puVar18[0x14];
      uVar13 = (*(uint *)(param_1 + 0x140) & 0xff00ff00) >> 8 |
               (*(uint *)(param_1 + 0x140) & 0xff00ff) << 8;
      uVar14 = (*(uint *)(param_1 + 0x13c) & 0xff00ff00) >> 8 |
               (*(uint *)(param_1 + 0x13c) & 0xff00ff) << 8;
      puVar18[0x14] =
           (ushort)(int)((float)((int)((float)((int)((float)((int)(float)(uVar16 >> 0x10 |
                                                                         uVar16 << 0x10) & 0xffff) +
                                                    (float)(uVar12 >> 0x10 | uVar12 << 0x10) *
                                                    fVar21) & 0xffff) +
                                      (float)(uVar13 >> 0x10 | uVar13 << 0x10) * fVar21) & 0xffff) +
                        (float)(uVar14 >> 0x10 | uVar14 << 0x10) * fVar21);
    }
  }
  if ((bVar3 & 0x40) == 0) {
    uVar16 = printf("\t%-41s : No\n","Optical diagnostics support");
    return (ulong)uVar16;
  }
  printf("\t%-41s : Yes\n","Optical diagnostics support");
  printf("\t%-41s : %.3f mA\n","Laser bias current",(double)local_36[4] / 500.0);
  uVar16 = (uint)local_2c[4];
  dVar20 = (double)FUN_00415474((double)uVar16 / 10000.0);
  printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser output power",(double)uVar16 / 10000.0,dVar20);
  pcVar1 = "Receiver signal average optical power";
  if ((bVar3 & 8) == 0) {
    pcVar1 = "Receiver signal OMA";
  }
  uVar16 = (uint)local_1e._4_2_;
  dVar20 = (double)FUN_00415474((double)uVar16 / 10000.0);
  printf("\t%-41s : %.4f mW / %.2f dBm\n",pcVar1,(double)uVar16 / 10000.0,dVar20);
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature",
         (double)(int)(short)local_40[4] * 0.00390625,
         (double)(int)(short)local_40[4] * 0.00390625 * 1.8 + 32.0);
  printf("\t%-41s : %.4f V\n","Module voltage",(double)(ushort)local_46._4_2_ / 10000.0);
  pcVar1 = "No";
  if ((char)bVar2 < '\0') {
    pcVar1 = "Yes";
  }
  uVar16 = printf("\t%-41s : %s\n","Alarm/warning flags implemented",pcVar1);
  uVar17 = (ulong)uVar16;
  if ((char)bVar2 < '\0') {
    ppuVar19 = &PTR_s_Laser_bias_current_high_alarm_00438c68;
    while (*ppuVar19 != (char *)0x0) {
      pcVar1 = "Off";
      if ((*(byte *)(param_1 + (*(int *)(ppuVar19 + 1) + 0x100)) & *(byte *)((long)ppuVar19 + 0xc))
          != 0) {
        pcVar1 = "On";
      }
      printf("\t%-41s : %s\n",*ppuVar19,pcVar1);
      ppuVar19 = ppuVar19 + 2;
    }
    memcpy(auStack_a0,&local_50,0x50);
    uVar17 = FUN_00415954(auStack_a0);
  }
  return uVar17;
}

