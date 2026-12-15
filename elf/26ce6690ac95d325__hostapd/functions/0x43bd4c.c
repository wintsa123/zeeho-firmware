// 功能：功能未能确认；检查条件 param_1[0x68] == 0。
// rea decompile_all
// name: FUN_0043bd4c
// address: 0x43bd4c
// body: available
// range: 0x43bd4c-0x43c01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043bd4c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined8 in_stack_fffffffffffffe00;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [64];
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [136];
  
  uVar17 = (undefined4)((ulong)in_stack_fffffffffffffe00 >> 0x20);
  uVar10 = 0x30;
  if ((*(uint *)(param_1 + 0x5d) & 0x12a0000) == 0) {
    uVar10 = 0x20;
  }
  lVar7 = *param_1;
  uVar11 = *(undefined8 *)(lVar7 + 0xf8);
  uVar12 = *(undefined8 *)(lVar7 + 0xb8);
  uVar3 = *(undefined4 *)(lVar7 + 0x108);
  iVar4 = *(int *)(lVar7 + 0x140);
  if (param_1[0x68] == 0) {
    FUN_00427ff0(2,"FT: XXKey not available for key derivation");
  }
  else {
    plVar1 = param_1 + 2;
    iVar5 = FUN_00438548(lVar7,plVar1,auStack_88);
    if (iVar5 < 0) {
      FUN_00427ff0(2,"FT: vlan not available for STA %02x:%02x:%02x:%02x:%02x:%02x",(char)param_1[2]
                   ,*(undefined1 *)((long)param_1 + 0x11),*(undefined1 *)((long)param_1 + 0x12),
                   *(undefined1 *)((long)param_1 + 0x13),*(undefined1 *)((long)param_1 + 0x14),
                   *(undefined1 *)((long)param_1 + 0x15));
    }
    else {
      uVar8 = FUN_00438564(*param_1,plVar1,&local_138);
      uVar9 = FUN_00438584(*param_1,plVar1,&local_130);
      uVar6 = FUN_004385a4(*param_1,plVar1);
      uVar14 = CONCAT44(uVar17,(uint)((*(uint *)(param_1 + 0x5d) & 0x12a0000) != 0));
      puVar13 = auStack_108;
      puVar15 = auStack_128;
      iVar5 = FUN_0042c1b0(param_1 + 0x60,param_1[0x68],lVar7 + 0x98,uVar12,lVar7 + 0xc0,
                           lVar7 + 0xc2,uVar11,plVar1,auStack_108,auStack_128,uVar14);
      uVar16 = (undefined4)((ulong)puVar15 >> 0x20);
      uVar18 = (undefined4)((ulong)uVar14 >> 0x20);
      uVar17 = (undefined4)((ulong)puVar13 >> 0x20);
      if (-1 < iVar5) {
        FUN_004280bc(2,"FT: PMK-R0",auStack_108,uVar10);
        FUN_00428090(2,"FT: PMKR0Name",auStack_128,0x10);
        if ((iVar4 == 0) || ((*(uint *)(param_1 + 0x5d) >> 6 & 1) == 0)) {
          uVar14 = CONCAT44(uVar17,uVar6);
          uVar11 = local_138;
          uVar12 = uVar8;
          FUN_00439e98(*(undefined8 *)(*param_1 + 0x180),plVar1,auStack_108,uVar10,auStack_128,
                       *(undefined4 *)((long)param_1 + 0x2e4),auStack_88,uVar3,uVar14,local_138,
                       uVar8,local_130,uVar9);
          uVar16 = (undefined4)((ulong)uVar11 >> 0x20);
          uVar18 = (undefined4)((ulong)uVar12 >> 0x20);
          uVar17 = (undefined4)((ulong)uVar14 >> 0x20);
        }
        plVar2 = param_1 + 0x69;
        iVar5 = FUN_0042c49c(auStack_108,uVar10,auStack_128,lVar7 + 0x100,plVar1,auStack_c8,plVar2);
        if (-1 < iVar5) {
          FUN_004280bc(2,"FT: PMK-R1",auStack_c8,uVar10);
          FUN_00428090(2,"FT: PMKR1Name",plVar2,0x10);
          if ((iVar4 == 0) || ((*(uint *)(param_1 + 0x5d) >> 6 & 1) == 0)) {
            FUN_0043a050(*param_1,plVar1,auStack_c8,uVar10,plVar2,
                         *(undefined4 *)((long)param_1 + 0x2e4),auStack_88,uVar3,
                         CONCAT44(uVar17,uVar6),local_138,uVar8,local_130,uVar9);
            uVar16 = (undefined4)((ulong)local_138 >> 0x20);
            uVar18 = (undefined4)((ulong)uVar8 >> 0x20);
          }
          uVar10 = FUN_0042d11c(auStack_c8,uVar10,(long)param_1 + 0x7c,(long)param_1 + 0x5c,plVar1,
                                *param_1 + 0x170,plVar2,param_3,auStack_118,
                                CONCAT44(uVar16,(int)param_1[0x5d]),
                                CONCAT44(uVar18,*(undefined4 *)((long)param_1 + 0x2e4)));
          return uVar10;
        }
      }
    }
  }
  return 0xffffffff;
}

