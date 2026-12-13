// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00a24cb4
// address: 0xa24cb4
// body: available
// range: 0xa24cb4-0xa24f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a24cb4(long param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  short *psVar5;
  ushort *puVar6;
  short *psVar7;
  size_t sVar8;
  short *psVar9;
  ushort *puVar10;
  short *psVar11;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  
  puVar14 = *(ushort **)(param_1 + 0x98);
  puVar15 = *(ushort **)(param_1 + 0xa0);
  if (puVar14 != puVar15) {
    FUN_00a23b74(puVar14,puVar15,(0x3f - LZCOUNT((long)puVar15 - (long)puVar14 >> 3)) * 2,0);
    if ((long)puVar15 - (long)puVar14 < 0x88) {
      puVar13 = puVar14 + 4;
      puVar10 = puVar14 + 8;
      puVar6 = puVar13;
      while (puVar4 = puVar10, puVar15 != puVar6) {
        uVar2 = *puVar13;
        if (uVar2 < *puVar14) {
          sVar8 = (long)puVar13 - (long)puVar14;
          uVar1 = *(undefined4 *)(puVar13 + 2);
          if (7 < (long)sVar8) {
            memmove((void *)((long)puVar13 + (8 - sVar8)),(void *)((long)puVar13 - sVar8),sVar8);
          }
          *puVar14 = uVar2;
          *(undefined4 *)(puVar14 + 2) = uVar1;
        }
        else {
          uVar1 = *(undefined4 *)(puVar13 + 2);
          puVar6 = puVar13;
          if (uVar2 < puVar13[-4]) {
            do {
              puVar10 = puVar6;
              puVar6 = puVar10 + -4;
              *(undefined8 *)puVar10 = *(undefined8 *)puVar6;
            } while (uVar2 < puVar10[-8]);
            *puVar6 = uVar2;
            *(undefined4 *)(puVar10 + -2) = uVar1;
          }
          else {
            *puVar13 = uVar2;
            *(undefined4 *)(puVar13 + 2) = uVar1;
          }
        }
        puVar13 = puVar13 + 4;
        puVar10 = puVar4 + 4;
        puVar6 = puVar4;
      }
    }
    else {
      puVar13 = puVar14 + 4;
      puVar6 = puVar14 + 8;
      do {
        while (puVar10 = puVar6, uVar2 = *puVar13, *puVar14 <= uVar2) {
          uVar1 = *(undefined4 *)(puVar13 + 2);
          puVar6 = puVar13;
          if (uVar2 < puVar13[-4]) {
            do {
              puVar4 = puVar6;
              puVar6 = puVar4 + -4;
              *(undefined8 *)puVar4 = *(undefined8 *)puVar6;
            } while (uVar2 < puVar4[-8]);
            *puVar6 = uVar2;
            *(undefined4 *)(puVar4 + -2) = uVar1;
          }
          else {
            *puVar13 = uVar2;
            *(undefined4 *)(puVar13 + 2) = uVar1;
          }
          puVar13 = puVar13 + 4;
          puVar6 = puVar10 + 4;
          if (puVar10 == puVar14 + 0x40) goto joined_r0x00a24dc0;
        }
        sVar8 = (long)puVar13 - (long)puVar14;
        uVar1 = *(undefined4 *)(puVar13 + 2);
        if (7 < (long)sVar8) {
          memmove((void *)((long)puVar13 + (8 - sVar8)),(void *)((long)puVar13 - sVar8),sVar8);
        }
        *puVar14 = uVar2;
        *(undefined4 *)(puVar14 + 2) = uVar1;
        puVar13 = puVar13 + 4;
        puVar6 = puVar10 + 4;
      } while (puVar10 != puVar14 + 0x40);
joined_r0x00a24dc0:
      for (; puVar15 != puVar10; puVar10 = puVar10 + 4) {
        uVar2 = *puVar10;
        uVar1 = *(undefined4 *)(puVar10 + 2);
        puVar14 = puVar10;
        if (uVar2 < puVar10[-4]) {
          while( true ) {
            puVar13 = puVar14 + -4;
            *(undefined8 *)puVar14 = *(undefined8 *)puVar13;
            if (puVar14[-8] <= uVar2) break;
            puVar14 = puVar13;
          }
          *puVar13 = uVar2;
          *(undefined4 *)(puVar14 + -2) = uVar1;
        }
        else {
          *puVar10 = uVar2;
          *(undefined4 *)(puVar10 + 2) = uVar1;
        }
      }
    }
    psVar11 = *(short **)(param_1 + 0x98);
    psVar9 = *(short **)(param_1 + 0xa0);
    psVar7 = psVar11;
    if (psVar11 != psVar9) {
      do {
        sVar3 = *psVar11;
        uVar12 = *(uint *)(psVar11 + 2);
        if (psVar11 + 4 == psVar9) {
          psVar11 = psVar9;
        }
        else if (psVar11[4] == sVar3) {
          psVar5 = psVar11 + 8;
          do {
            psVar11 = psVar5;
            uVar12 = uVar12 | *(uint *)(psVar11 + -2);
            if (psVar9 == psVar11) break;
            psVar5 = psVar11 + 4;
          } while (*psVar11 == sVar3);
        }
        else {
          psVar11 = psVar11 + 4;
        }
        *psVar7 = sVar3;
        psVar5 = psVar7 + 4;
        *(uint *)(psVar7 + 2) = uVar12;
        psVar9 = *(short **)(param_1 + 0xa0);
        psVar7 = psVar5;
      } while (psVar9 != psVar11);
      if (psVar11 != psVar5) {
        *(short **)(param_1 + 0xa0) = psVar5;
      }
    }
  }
  return;
}

