// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00460b28
// address: 0x460b28
// body: available
// range: 0x460b28-0x460fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460b28(long param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar17;
  uint local_c;
  
  if ((0x1b < *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x1c))) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar16 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    if (uVar16 != 5) {
                    /* WARNING: Could not recover jumptable at 0x00460ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"sFlow version %u packet not supported",uVar16);
      return;
    }
    uVar16 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    if (*(int *)(param_1 + 0x28) < 1) {
      pcVar2 = "IPv6";
      if (uVar16 == 1) {
        pcVar2 = "IPv4";
      }
      uVar13 = FUN_00410814(param_1,param_2 + 2);
      uVar16 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00460c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"sFlowv%u, %s agent %s, agent-id %u, length %u",5,pcVar2,uVar13,
                 uVar16 >> 0x10 | uVar16 << 0x10,param_3);
      return;
    }
    uVar15 = param_2[6];
    pcVar2 = "IPv6";
    if (uVar16 == 1) {
      pcVar2 = "IPv4";
    }
    uVar13 = FUN_00410814(param_1,param_2 + 2);
    uVar16 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar15 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar3 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    param_2 = param_2 + 7;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,
               "sFlowv%u, %s agent %s, agent-id %u, seqnum %u, uptime %u, samples %u, length %u",5,
               pcVar2,uVar13,uVar4 >> 0x10 | uVar4 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10,
               uVar15 >> 0x10 | uVar15 << 0x10,uVar16,param_3);
    uVar15 = param_3 - 0x1c;
    while( true ) {
      if (uVar16 == 0 || uVar15 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2))
      break;
      uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar4 = ((*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8) >> 0x10 & 0xfff;
      if (uVar15 < 8) break;
      puVar1 = param_2 + 2;
      uVar11 = uVar15 - 8;
      uVar13 = FUN_0046c6ac(&DAT_004a43d0,"Unknown",uVar4);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t%s (%u), length %u,",uVar13,uVar4,uVar3);
      if (uVar4 == 0 || uVar3 == 0) {
        return;
      }
      if (uVar11 < uVar3) break;
      uVar14 = *(ulong *)(param_1 + 0x80);
      uVar17 = (ulong)uVar3;
      if ((uVar14 < uVar17) || ((uint *)(uVar14 - uVar17) < puVar1)) break;
      if (3 < uVar4 - 1) {
        if (*(int *)(param_1 + 0x28) < 2) {
          FUN_0046c5d8(param_1,puVar1,"\n\t    ",uVar3);
        }
        goto LAB_00460fb8;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      switch(uVar4) {
      case 1:
        if (((uVar11 < 0x20) || (uVar14 < 0x20)) || ((uint *)(uVar14 - 0x20) < puVar1))
        goto LAB_00460e24;
        uVar4 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
        local_c = uVar4 >> 0x10 | uVar4 << 0x10;
        uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
        uVar9 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        uVar10 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
        uVar6 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar7 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
        uVar8 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
        uVar5 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1,
                   " seqnum %u, type %u, idx %u, rate %u, pool %u, drops %u, input %u output %u records %u"
                   ,uVar6 >> 0x10 | uVar6 << 0x10,(uVar4 & 0xffff) >> 8,uVar4 >> 0x10 & 0xfff,
                   uVar5 >> 0x10 | uVar5 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10,
                   uVar7 >> 0x10 | uVar7 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10,
                   uVar10 >> 0x10 | uVar10 << 0x10,local_c);
        iVar12 = uVar15 - 0x28;
        param_2 = param_2 + 10;
        break;
      case 2:
        if (((0xb < uVar11) && (0xb < uVar14)) && (puVar1 <= (uint *)(uVar14 - 0xc))) {
          uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
          uVar9 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
          uVar10 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
          local_c = uVar10 >> 0x10 | uVar10 << 0x10;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1," seqnum %u, type %u, idx %u, records %u",uVar9 >> 0x10 | uVar9 << 0x10
                     ,(uVar4 & 0xffff) >> 8,uVar4 >> 0x10 & 0xfff,local_c);
          iVar12 = uVar15 - 0x14;
          param_2 = param_2 + 5;
          goto LAB_00460eb4;
        }
        goto LAB_00460e24;
      case 3:
        if (((uVar11 < 0x2c) || (uVar14 < 0x2c)) || ((uint *)(uVar14 - 0x2c) < puVar1))
        goto LAB_00460e24;
        uVar4 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
        local_c = uVar4 >> 0x10 | uVar4 << 0x10;
        uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
        uVar9 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar10 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        uVar6 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
        uVar7 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
        uVar8 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1," seqnum %u, type %u, idx %u, rate %u, pool %u, drops %u, records %u",
                   uVar9 >> 0x10 | uVar9 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10,
                   uVar8 >> 0x10 | uVar8 << 0x10,uVar7 >> 0x10 | uVar7 << 0x10,
                   uVar6 >> 0x10 | uVar6 << 0x10,uVar10 >> 0x10 | uVar10 << 0x10,local_c);
        iVar12 = uVar15 - 0x34;
        param_2 = param_2 + 0xd;
        break;
      case 4:
        if (((0xf < uVar11) && (0xf < uVar14)) && (puVar1 <= (uint *)(uVar14 - 0x10))) {
          uVar4 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
          local_c = uVar4 >> 0x10 | uVar4 << 0x10;
          uVar4 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
          uVar9 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
          uVar10 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1," seqnum %u, type %u, idx %u, records %u",
                     uVar10 >> 0x10 | uVar10 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10,
                     uVar4 >> 0x10 | uVar4 << 0x10,local_c);
          iVar12 = uVar15 - 0x18;
          param_2 = param_2 + 6;
LAB_00460eb4:
          iVar12 = FUN_00460608(param_1,param_2,iVar12,local_c);
          goto LAB_00460e20;
        }
        goto LAB_00460e24;
      }
      iVar12 = FUN_004603a4(param_1,param_2,iVar12,local_c);
LAB_00460e20:
      if (iVar12 != 0) break;
LAB_00460fb8:
      param_2 = (uint *)((long)puVar1 + uVar17);
      uVar15 = uVar11 - uVar3;
      uVar16 = uVar16 - 1;
    }
  }
LAB_00460e24:
                    /* WARNING: Could not recover jumptable at 0x00460e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_004a4b1c);
  return;
}

