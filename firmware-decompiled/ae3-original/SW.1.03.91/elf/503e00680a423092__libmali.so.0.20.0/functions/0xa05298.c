// 功能：功能未能确认；检查 *puVar17 与掩码 0x81000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a05298
// address: 0xa05298
// body: available
// range: 0xa05298-0xa0564f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a05298(long *param_1,ulong param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  char *pcVar10;
  char *pcVar11;
  short *psVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  ulong *puVar16;
  uint *puVar17;
  long lVar18;
  
  if (-1 < (int)(uint)param_3) {
    lVar18 = *(long *)(*param_1 + 0x98);
    uVar6 = FUN_009ece00(lVar18);
    puVar16 = (ulong *)(uVar6 + 0x18);
    uVar7 = param_1[3] & 0xfffffffffffffff8;
    do {
      uVar7 = *(ulong *)(uVar7 + 8);
      if (lVar18 + 0xd8U == uVar7) {
        uVar7 = *(ulong *)(lVar18 + 0xd8);
        break;
      }
    } while (*(long *)(uVar7 + 0x10) == 0);
    if ((((uVar7 & 0xfffffffffffffff8) != 0) &&
        (puVar8 = *(ulong **)((uVar7 & 0xfffffffffffffff8) + 0x10), puVar8 != (ulong *)0x0)) &&
       (uVar6 == puVar8[4])) {
      puVar16 = puVar8;
    }
    puVar8 = *(ulong **)(uVar6 + 0x20);
    do {
      do {
        if (puVar8 == puVar16) {
          return param_2;
        }
        puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
        if ((puVar16 == (ulong *)0x0) || (((uint)*puVar16 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) != 0) {
            puVar16 = (ulong *)(*puVar16 & 0xfffffffffffffff8);
          }
        }
      } while ((ushort)(*(short *)puVar16[3] - 0xcU) < 2);
      uVar6 = FUN_009ec9b0(lVar18,puVar16);
      if (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) <=
          *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18)) {
        return param_2;
      }
      uVar4 = *(ushort *)((long)puVar16 + 0x36);
      puVar9 = puVar16;
      while ((uVar4 >> 2 & 1) != 0) {
        puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
        uVar4 = *(ushort *)((long)puVar9 + 0x36);
      }
      pcVar14 = (char *)puVar9[5];
      pcVar13 = pcVar14 + (ulong)(uint)puVar9[6] * 0x20;
      if (pcVar14 == pcVar14 + (ulong)(uint)puVar9[6] * 0x20) {
        do {
          puVar9 = (ulong *)puVar9[1];
          if (((ulong *)(puVar16[4] + 0x18) == puVar9) ||
             ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)) {
            pcVar13 = pcVar14;
            break;
          }
          pcVar14 = (char *)puVar9[5];
          pcVar13 = pcVar14 + (ulong)(uint)puVar9[6] * 0x20;
        } while (pcVar14 == pcVar14 + (ulong)(uint)puVar9[6] * 0x20);
      }
LAB_00a053f4:
      pcVar10 = pcVar13;
    } while (pcVar10 == pcVar14);
    if (((*pcVar14 == '\0') && (((byte)pcVar14[3] >> 4 & 1) == 0)) &&
       (uVar1 = *(uint *)(pcVar14 + 4), 0 < (int)uVar1)) {
      lVar15 = *(long *)(param_1[2] + 0x38);
      uVar2 = *(uint *)(*(long *)(param_1[2] + 8) + (ulong)uVar1 * 0x18 + 0x10);
      lVar5 = (ulong)(uVar2 >> 4) * 2;
      psVar12 = (short *)(lVar15 + lVar5);
      uVar4 = *(short *)(lVar15 + lVar5) + (short)uVar1 * ((ushort)uVar2 & 0xf);
      do {
        psVar12 = psVar12 + 1;
        if (psVar12 == (short *)0x0) break;
        if ((uint)param_3 == (uint)uVar4) {
          return uVar6 & 0xfffffffffffffff8 | 4;
        }
        uVar4 = uVar4 + *psVar12;
      } while (*psVar12 != 0);
    }
    pcVar13 = pcVar14 + 0x20;
    if (pcVar13 == pcVar10) {
      do {
        puVar9 = (ulong *)puVar9[1];
        if (((ulong *)(puVar16[4] + 0x18) == puVar9) ||
           ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)) {
          pcVar14 = pcVar10;
          goto LAB_00a053f4;
        }
        pcVar10 = (char *)puVar9[5];
        pcVar11 = pcVar10 + (ulong)(uint)puVar9[6] * 0x20;
        pcVar14 = pcVar10;
        pcVar13 = pcVar10;
      } while (pcVar10 == pcVar11);
    }
    else {
      pcVar14 = pcVar13;
      pcVar11 = pcVar10;
    }
    pcVar13 = pcVar11;
    goto LAB_00a053f4;
  }
  puVar17 = *(uint **)(*(long *)(param_1[1] + 0x18) + (param_3 & 0x7fffffff) * 0x10 + 8);
  if (puVar17 != (uint *)0x0) {
    if ((*puVar17 & 0x81000000) == 0) goto LAB_00a05528;
    puVar17 = *(uint **)(puVar17 + 6);
    if (puVar17 != (uint *)0x0) {
      bVar3 = *(byte *)((long)puVar17 + 3);
      while (((bVar3 & 0x81) != 0 && (puVar17 = *(uint **)(puVar17 + 6), puVar17 != (uint *)0x0))) {
        bVar3 = *(byte *)((long)puVar17 + 3);
      }
      goto LAB_00a05528;
    }
  }
  puVar17 = (uint *)0x0;
LAB_00a05528:
  do {
    if (puVar17 == (uint *)0x0) {
      return param_2;
    }
    uVar6 = param_2;
    if (((*(byte *)((long)puVar17 + 3) >> 4 & 1) == 0) &&
       ((((*puVar17 >> 8 & 0xfff) == 0 || (param_4 == 0)) ||
        ((param_4 & *(uint *)(*(long *)(param_1[2] + 0xe8) + (ulong)(*puVar17 >> 8 & 0xfff) * 4)) !=
         0)))) {
      uVar7 = FUN_009ec9b0(*(undefined8 *)(*param_1 + 0x98),*(undefined8 *)(puVar17 + 2));
      uVar1 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3;
      if (((*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3) < uVar1) &&
         (uVar6 = uVar7 & 0xfffffffffffffff8 | 4,
         (*(uint *)((param_1[3] & 0xfffffffffffffff8U) + 0x18) | (uint)((ulong)param_1[3] >> 1) & 3)
         <= uVar1)) {
        uVar6 = param_2;
      }
    }
    puVar17 = *(uint **)(puVar17 + 6);
    while( true ) {
      if (puVar17 == (uint *)0x0) {
        return uVar6;
      }
      param_2 = uVar6;
      if ((*puVar17 & 0x81000000) == 0) break;
      puVar17 = *(uint **)(puVar17 + 6);
    }
  } while( true );
}

