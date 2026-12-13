// 功能：功能未能确认；可见对 CallSupervisor、fputs 的调用。
// rea decompile_all
// name: FUN_00170c38
// address: 0x170c38
// body: available
// range: 0x170c38-0x171007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00170c38(FILE *param_1)

{
  ulong *puVar1;
  size_t *psVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  size_t sVar7;
  long *plVar8;
  int param2;
  size_t *psVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  size_t sVar16;
  size_t sVar17;
  long *plVar18;
  size_t param5;
  undefined1 uStack0000000000000000;
  size_t local_1160;
  size_t local_1158;
  size_t local_1150;
  size_t local_1148;
  size_t local_1140;
  size_t local_1138;
  size_t local_1130;
  size_t local_1128;
  size_t local_1120 [40];
  size_t local_fe0;
  size_t sStack_fd8;
  size_t local_fd0;
  size_t local_fc8;
  
  plVar18 = (long *)&DAT_002479a0;
  local_1160 = 0;
  local_1158 = 0;
  local_1150 = 0;
  local_1148 = 0;
  local_1140 = 0;
  local_1138 = 0;
  local_1130 = 0;
  local_1128 = 0;
  param2 = 0;
  do {
    fprintf(param_1,"<heap nr=\"%d\">\n<sizes>\n",param2);
    do {
      lVar6 = *plVar18;
      if ((int)lVar6 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar5) {
        *(int *)plVar18 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 != 0) {
      FUN_001d5870(plVar18);
    }
    sVar16 = 0;
    sVar17 = 0;
    psVar9 = local_1120;
    plVar15 = plVar18;
    do {
      plVar15 = plVar15 + 1;
      lVar6 = *plVar15;
      if (lVar6 == 0) {
        sVar7 = 0;
        *psVar9 = 0;
        psVar9[1] = 0;
        psVar9[3] = 0;
      }
      else {
        sVar7 = 0;
        uVar11 = *(ulong *)(lVar6 + 8) & 0xfffffffffffffff8;
        do {
          lVar6 = *(long *)(lVar6 + 0x10);
          sVar7 = sVar7 + 1;
        } while (lVar6 != 0);
        sVar17 = sVar17 + uVar11 * sVar7;
        sVar16 = sVar16 + sVar7;
        *psVar9 = uVar11 - 0xf;
        psVar9[1] = uVar11;
        psVar9[3] = sVar7;
      }
      psVar2 = psVar9 + 4;
      psVar9[2] = psVar9[1] * sVar7;
      psVar9 = psVar2;
    } while (psVar2 != &local_fe0);
    plVar15 = plVar18 + 0xb;
    param5 = 0;
    sVar7 = 0;
    puVar10 = &local_fe0;
    do {
      plVar8 = (long *)plVar15[2];
      *puVar10 = 0xffffffffffffffff;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      if ((plVar8 == (long *)0x0) || (plVar8 == plVar15)) {
LAB_00170f74:
        *puVar10 = 0;
      }
      else {
        uVar12 = 0;
        uVar13 = 0xffffffffffffffff;
        uVar11 = 0;
        uVar14 = 1;
        while( true ) {
          uVar3 = plVar8[1];
          plVar8 = (long *)plVar8[2];
          uVar11 = uVar11 + uVar3;
          if (uVar3 < uVar13) {
            uVar13 = uVar3;
          }
          if (uVar12 < uVar3) {
            uVar12 = uVar3;
          }
          if (plVar8 == plVar15) break;
          uVar14 = uVar14 + 1;
        }
        *puVar10 = uVar13;
        puVar10[1] = uVar12;
        puVar10[2] = uVar11;
        puVar10[3] = uVar14;
        if (uVar14 == 0) goto LAB_00170f74;
        sVar7 = sVar7 + uVar14;
      }
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 4;
      plVar15 = plVar15 + 2;
      param5 = param5 + *puVar1;
    } while (puVar10 != (ulong *)&uStack0000000000000000);
    do {
      lVar6 = *plVar18;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
      if (bVar5) {
        *(int *)plVar18 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (1 < (int)lVar6) {
      CallSupervisor(0);
    }
    lVar6 = 0;
    local_1128 = local_1128 + sVar16;
    local_1130 = local_1130 + sVar17;
    local_1138 = local_1138 + sVar7;
    local_1140 = local_1140 + param5;
    psVar9 = local_1120;
    do {
      bVar5 = lVar6 != 10;
      lVar6 = lVar6 + 1;
      if (psVar9[3] != 0 && bVar5) {
        fprintf(param_1,
                "\t\t\t\t\t\t\t        <size from=\"%zu\" to=\"%zu\" total=\"%zu\" count=\"%zu\"/>\n"
                ,*psVar9,psVar9[1],psVar9[2],psVar9[3]);
      }
      psVar9 = psVar9 + 4;
    } while (lVar6 != 0x89);
    if (local_fc8 != 0) {
      fprintf(param_1,"  <unsorted from=\"%zu\" to=\"%zu\" total=\"%zu\" count=\"%zu\"/>\n",
              local_fe0,sStack_fd8,local_fd0,local_fc8);
    }
    local_1148 = local_1148 + plVar18[0x110];
    local_1150 = local_1150 + plVar18[0x111];
    fprintf(param_1,
            "</sizes>\n<total type=\"fast\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"rest\" count=\"%zu\" size=\"%zu\"/>\n<system type=\"current\" size=\"%zu\"/>\n<system type=\"max\" size=\"%zu\"/>\n"
            ,sVar16,sVar17,sVar7,param5,plVar18[0x110],plVar18[0x111]);
    if (plVar18 == (long *)&DAT_002479a0) {
      fprintf(param_1,
              "<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n",
              DAT_00248220,DAT_00248220);
      sVar16 = DAT_00248220;
      sVar17 = DAT_00248220;
    }
    else {
      uVar11 = plVar18[0xb] & 0xfffffffffc000000;
      fprintf(param_1,
              "<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n",
              *(size_t *)(uVar11 + 0x10),*(size_t *)(uVar11 + 0x18));
      sVar16 = *(size_t *)(uVar11 + 0x18);
      sVar17 = *(size_t *)(uVar11 + 0x10);
    }
    local_1158 = local_1158 + sVar17;
    local_1160 = local_1160 + sVar16;
    fputs("</heap>\n",param_1);
    plVar18 = (long *)plVar18[0x10d];
    param2 = param2 + 1;
    if (plVar18 == (long *)&DAT_002479a0) {
      fprintf(param_1,
              "<total type=\"fast\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"rest\" count=\"%zu\" size=\"%zu\"/>\n<total type=\"mmap\" count=\"%d\" size=\"%zu\"/>\n<system type=\"current\" size=\"%zu\"/>\n<system type=\"max\" size=\"%zu\"/>\n<aspace type=\"total\" size=\"%zu\"/>\n<aspace type=\"mprotect\" size=\"%zu\"/>\n</malloc>\n"
              ,local_1128,local_1130,local_1138,local_1140,DAT_002470f8,DAT_00247108,local_1148,
              local_1150,local_1158,local_1160);
      return 0;
    }
  } while( true );
}

