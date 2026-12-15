// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00415954
// address: 0x415954
// body: available
// range: 0x415954-0x415cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415cb8 to 0x401460 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00415954(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  uVar2 = *(ushort *)(param_1 + 0x26);
  uVar3 = *(ushort *)(param_1 + 0x28);
  uVar4 = *(ushort *)(param_1 + 0x2a);
  sVar9 = *(short *)(param_1 + 0x10);
  sVar10 = *(short *)(param_1 + 0x12);
  sVar11 = *(short *)(param_1 + 0x14);
  sVar12 = *(short *)(param_1 + 0x16);
  uVar5 = *(ushort *)(param_1 + 0x2e);
  uVar6 = *(ushort *)(param_1 + 0x30);
  uVar7 = *(ushort *)(param_1 + 0x32);
  uVar8 = *(ushort *)(param_1 + 0x34);
  printf("\t%-41s : %.3f mA\n","Laser bias current high alarm threshold",
         (double)*(ushort *)(param_1 + 0x20) / 500.0);
  printf("\t%-41s : %.3f mA\n","Laser bias current low alarm threshold",
         (double)*(ushort *)(param_1 + 0x1e) / 500.0);
  printf("\t%-41s : %.3f mA\n","Laser bias current high warning threshold",
         (double)*(ushort *)(param_1 + 0x1c) / 500.0);
  printf("\t%-41s : %.3f mA\n","Laser bias current low warning threshold",
         (double)*(ushort *)(param_1 + 0x1a) / 500.0);
  dVar15 = (double)uVar4 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser output power high alarm threshold",dVar15,
                  dVar14);
  dVar15 = (double)uVar3 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser output power low alarm threshold",dVar15,
                  dVar14);
  dVar15 = (double)uVar2 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser output power high warning threshold",
                  dVar15,dVar14);
  dVar15 = (double)uVar1 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser output power low warning threshold",dVar15,dVar14);
  dVar14 = (double)(int)sVar12 * 0.00390625;
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature high alarm threshold",
         dVar14,dVar14 * 1.8 + 32.0);
  dVar14 = (double)(int)sVar11 * 0.00390625;
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature low alarm threshold",
         dVar14,dVar14 * 1.8 + 32.0);
  dVar14 = (double)(int)sVar10 * 0.00390625;
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature high warning threshold",
         dVar14,dVar14 * 1.8 + 32.0);
  dVar14 = (double)(int)sVar9 * 0.00390625;
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature low warning threshold",
         dVar14,dVar14 * 1.8 + 32.0);
  printf("\t%-41s : %.4f V\n","Module voltage high alarm threshold",
         (double)*(ushort *)(param_1 + 0xc) / 10000.0);
  printf("\t%-41s : %.4f V\n","Module voltage low alarm threshold",
         (double)*(ushort *)(param_1 + 10) / 10000.0);
  printf("\t%-41s : %.4f V\n","Module voltage high warning threshold",
         (double)*(ushort *)(param_1 + 8) / 10000.0);
  iVar13 = printf("\t%-41s : %.4f V\n","Module voltage low warning threshold",
                  (double)*(ushort *)(param_1 + 6) / 10000.0);
  dVar15 = (double)uVar8 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser rx power high alarm threshold",dVar15,
                  dVar14);
  dVar15 = (double)uVar7 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser rx power low alarm threshold",dVar15,
                  dVar14);
  dVar15 = (double)uVar6 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser rx power high warning threshold",dVar15,
                  dVar14);
  dVar15 = (double)uVar5 / 10000.0;
  dVar14 = (double)FUN_00415474(dVar15,iVar13);
  iVar13 = printf("\t%-41s : %.4f mW / %.2f dBm\n","Laser rx power low warning threshold",dVar15,
                  dVar14);
  return iVar13;
}

