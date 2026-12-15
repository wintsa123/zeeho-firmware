// 功能：功能未能确认；可见对 fopen64、pcap_next_etherent 的调用。
// rea decompile_all
// name: FUN_00410c04
// address: 0x410c04
// body: available
// range: 0x410c04-0x410f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410c04(long param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  FILE *__stream;
  servent *psVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined *puVar10;
  uint *puVar11;
  undefined **ppuVar12;
  ushort *puVar13;
  char local_10 [3];
  ushort local_d;
  
  if (*(int *)(param_1 + 8) != 0) {
    DAT_004be9b0 = param_3;
    DAT_004be9b4 = param_2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  __stream = fopen64("/etc/ethers","r");
  if (__stream != (FILE *)0x0) {
    while (lVar9 = pcap_next_etherent(__stream), lVar9 != 0) {
      lVar5 = FUN_0040fe58(param_1,lVar9);
      pcVar7 = strdup((char *)(lVar9 + 6));
      *(char **)(lVar5 + 8) = pcVar7;
      if (pcVar7 == (char *)0x0) {
        (**(code **)(param_1 + 0xa0))(param_1,"init_etherarray: strdup(ep->addr)");
      }
    }
    fclose(__stream);
  }
  for (ppuVar12 = &PTR_s_Broadcast_004a90bc_4_0046dce8; *ppuVar12 != (undefined *)0x0;
      ppuVar12 = ppuVar12 + 2) {
    lVar9 = FUN_0040fe58(param_1,ppuVar12 + -1);
    if (*(long *)(lVar9 + 8) == 0) {
      *(undefined **)(lVar9 + 8) = *ppuVar12;
    }
  }
LAB_00410c7c:
  do {
    psVar4 = getservent();
    if (psVar4 == (servent *)0x0) {
      endservent();
      for (puVar13 = &DAT_0046dd08; lVar9 = *(long *)(puVar13 + -4), lVar9 != 0;
          puVar13 = puVar13 + 8) {
        uVar1 = (uint)(*puVar13 >> 8);
        uVar2 = (*puVar13 & 0xff00ff) << 8;
        for (puVar11 = (uint *)(&DAT_0058ea48 + (ulong)(uVar1 | uVar2 & 0xfff) * 0x18);
            *(long *)(puVar11 + 2) != 0; puVar11 = *(uint **)(puVar11 + 4)) {
        }
        *puVar11 = uVar1 | uVar2;
        *(long *)(puVar11 + 2) = lVar9;
        uVar8 = FUN_00410790(param_1);
        *(undefined8 *)(puVar11 + 4) = uVar8;
      }
      local_10[0] = '\0';
      local_10[1] = '\0';
      local_10[2] = 0;
      puVar13 = &DAT_0046dd08;
      do {
        ppuVar12 = *(undefined ***)(puVar13 + -4);
        if (ppuVar12 == (undefined **)0x0) {
          ppuVar12 = &PTR_s_CiscoMLS_0046de58;
          goto LAB_00410cc4;
        }
        local_d = *puVar13 >> 8 | *puVar13 << 8;
        lVar9 = FUN_0040ff18(param_1,local_10);
        pcVar7 = strdup((char *)ppuVar12);
        *(char **)(lVar9 + 8) = pcVar7;
        puVar13 = puVar13 + 8;
      } while (pcVar7 != (char *)0x0);
      (**(code **)(param_1 + 0xa0))(param_1,"init_protoidarray: strdup(eproto_db[i].s)");
      do {
        lVar9 = FUN_0040ff18(param_1,ppuVar12 + -1);
        if (*(long *)(lVar9 + 8) == 0) {
          *(undefined **)(lVar9 + 8) = *ppuVar12;
        }
        ppuVar12 = ppuVar12 + 2;
LAB_00410cc4:
      } while (*ppuVar12 != (undefined *)0x0);
      for (ppuVar12 = &PTR_s_Unknown_00480826_3_0046deb8; puVar10 = *ppuVar12,
          puVar10 != (undefined *)0x0; ppuVar12 = ppuVar12 + 2) {
        uVar1 = (*(uint *)(ppuVar12 + -1) & 0xff00ff00) >> 8 |
                (*(uint *)(ppuVar12 + -1) & 0xff00ff) << 8;
        for (puVar11 = (uint *)(&DAT_0055ea48 + (ulong)(uVar1 & 0xfff) * 0x18);
            *(long *)(puVar11 + 2) != 0; puVar11 = *(uint **)(puVar11 + 4)) {
        }
        *puVar11 = uVar1 & 0xffff;
        *(undefined **)(puVar11 + 2) = puVar10;
        uVar8 = FUN_00410790(param_1);
        *(undefined8 *)(puVar11 + 4) = uVar8;
      }
      return;
    }
    pcVar7 = psVar4->s_proto;
    uVar2 = (psVar4->s_port & 0xff00ff00U) >> 8 | (psVar4->s_port & 0xff00ffU) << 8;
    uVar1 = uVar2 & 0xffff;
    puVar11 = (uint *)(ulong)(uVar2 & 0xfff);
    iVar3 = strcmp(pcVar7,"tcp");
    if (iVar3 != 0) goto LAB_00410df4;
    puVar10 = &DAT_005bea48;
    while( true ) {
      for (puVar11 = (uint *)(puVar10 + ((ulong)puVar11 & 0xffffffff) * 0x18);
          *(long *)(puVar11 + 2) != 0; puVar11 = *(uint **)(puVar11 + 4)) {
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        pcVar6 = psVar4->s_name;
      }
      else {
        snprintf(local_10,0xb,"%d",uVar1);
        pcVar6 = local_10;
      }
      pcVar6 = strdup(pcVar6);
      *(char **)(puVar11 + 2) = pcVar6;
      if (*(long *)(puVar11 + 2) != 0) break;
      (**(code **)(param_1 + 0xa0))(param_1,"init_servarray: strdup");
LAB_00410df4:
      iVar3 = strcmp(pcVar7,"udp");
      if (iVar3 != 0) goto LAB_00410c7c;
      puVar10 = &DAT_005a6a48;
    }
    *puVar11 = uVar1;
    uVar8 = FUN_00410790(param_1);
    *(undefined8 *)(puVar11 + 4) = uVar8;
  } while( true );
}

