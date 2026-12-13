// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041795c
// address: 0x41795c
// body: available
// range: 0x41795c-0x417c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041795c(long param_1,undefined4 param_2,void *param_3,ulong param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  char *pcVar12;
  long extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  undefined8 extraout_x15_04;
  undefined8 extraout_x15_05;
  undefined8 extraout_x15_06;
  undefined8 extraout_x15_07;
  long extraout_x15_08;
  int extraout_w18;
  uint uVar13;
  int extraout_w18_00;
  long lVar14;
  long extraout_x18;
  ulong extraout_x18_00;
  undefined8 uVar15;
  ulong uVar16;
  undefined1 local_a;
  undefined1 uStack_9;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar6 = FUN_00492ee4(param_2,0,0,&local_a,&uStack_9);
  if ((iVar6 == 5) || (lVar8 = FUN_00416fcc(DAT_0051c7b0 + 3), lVar8 == 0)) {
    uVar15 = 0;
  }
  else {
    puVar9 = (undefined1 *)FUN_00417188(lVar8,1);
    *puVar9 = 0x3b;
    puVar9 = (undefined1 *)FUN_00417188(lVar8,1);
    uVar16 = 0;
    puVar10 = (undefined1 *)FUN_00417188(lVar8,1);
    *puVar10 = local_a;
    while( true ) {
      lVar5 = uVar16 * 0x10;
      cVar2 = (&DAT_004f7788)[lVar5];
      if (cVar2 == '\0') break;
      lVar11 = FUN_0049f7ec(*(undefined8 *)(param_1 + 0xe60),*(undefined2 *)(param_1 + 0xe68),
                            (&DAT_004f7784)[uVar16 * 4]);
      if (lVar11 != 0) {
        if (cVar2 == -0x80) {
          local_8 = 0x7a6a3a2a;
          lVar14 = 0;
          uVar1 = *(undefined4 *)(&DAT_004f778c + lVar5);
          local_4 = 0x9b8a;
          do {
            iVar6 = FUN_00417788(lVar11,*(undefined1 *)((long)&local_8 + lVar14),uVar1);
            if (iVar6 != 0) goto LAB_00417b20;
            lVar14 = extraout_x18 + 1;
            lVar11 = extraout_x15;
          } while (lVar14 != 6);
        }
        else if (cVar2 == -0x7f) {
          iVar6 = FUN_00417788(lVar11,0x32,(&DAT_004f778c)[lVar5]);
          if ((iVar6 != 0) ||
             (iVar6 = FUN_00417788(extraout_x15_00,0x72,extraout_x18_00 & 0xffffffff), iVar6 != 0))
          {
LAB_00417b20:
            pcVar12 = (char *)FUN_00417188(lVar8,1);
            *pcVar12 = cVar2;
          }
        }
        else if (cVar2 == -0x7e) {
          uVar3 = (&DAT_004f778c)[lVar5];
          iVar6 = FUN_00417788(lVar11,0x2a,uVar3);
          uVar15 = extraout_x15_01;
          if (iVar6 == 0) {
            FUN_00417788(extraout_x15_01,0x3a,uVar3);
            uVar15 = extraout_x15_02;
          }
          iVar6 = FUN_00417788(uVar15,0x6a,uVar3);
          uVar15 = extraout_x15_03;
          if ((iVar6 == 0) &&
             (iVar6 = FUN_00417788(extraout_x15_03,0x7a,uVar3), uVar15 = extraout_x15_06, iVar6 == 0
             )) {
            FUN_00417788(extraout_x15_06,0xffffff8a,uVar3);
            uVar15 = extraout_x15_07;
          }
          iVar6 = FUN_00417788(uVar15,0x6a,uVar3);
          uVar15 = extraout_x15_04;
          if (iVar6 != 0) {
            FUN_00417788(extraout_x15_04,0xffffff8a,uVar3);
            uVar15 = extraout_x15_05;
          }
          iVar7 = FUN_00417788(uVar15,0xffffff9b,uVar3);
          iVar6 = extraout_w18;
          if (iVar7 != 0) {
            iVar6 = extraout_w18 + 1;
          }
          if (1 < iVar6) goto LAB_00417b20;
        }
        else {
          bVar4 = (&DAT_004f778a)[lVar5];
          uVar13 = (uint)(byte)(&DAT_004f7789)[lVar5];
          while ((int)uVar13 <= (int)(uint)bVar4) {
            iVar6 = FUN_00417788(lVar11,uVar13,(&DAT_004f778c)[lVar5]);
            if (iVar6 != 0) goto LAB_00417b20;
            lVar11 = extraout_x15_08;
            uVar13 = extraout_w18_00 + (uint)(byte)(&DAT_004f778b)[lVar5];
          }
        }
      }
      uVar16 = (ulong)((int)uVar16 + 1U & 0xff);
    }
    uVar13 = (int)*(undefined8 *)(lVar8 + 8) - 2;
    *puVar9 = (char)uVar13;
    if (((uVar13 & 0xff) < 2) || (param_4 < *(ulong *)(lVar8 + 8))) {
      uVar15 = 0;
      FUN_004161dc(5,"Failed to add supported operating classes IE");
    }
    else {
      memcpy(param_3,*(void **)(lVar8 + 0x10),*(ulong *)(lVar8 + 8));
      uVar15 = *(undefined8 *)(lVar8 + 8);
      FUN_004162a8(2,"Added supported operating classes IE",*(undefined8 *)(lVar8 + 0x10),uVar15);
    }
    FUN_0041711c(lVar8);
  }
  return uVar15;
}

