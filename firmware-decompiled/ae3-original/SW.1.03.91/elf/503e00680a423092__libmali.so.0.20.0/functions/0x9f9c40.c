// 功能：功能未能确认；检查 bVar2 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009f9c40
// address: 0x9f9c40
// body: available
// range: 0x9f9c40-0x9f9eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f9c40(long param_1,long *param_2,uint param_3,long *param_4,long param_5)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  code *pcVar10;
  ulong *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  
  lVar16 = 0;
  uVar5 = FUN_00a811e8(param_4,*(undefined4 *)(param_1 + 0x70));
  pcVar10 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
  if (pcVar10 == (code *)&LAB_005bb30c) {
    uVar8 = *(uint *)(param_1 + 0x70);
  }
  else {
    lVar16 = (*pcVar10)();
    uVar8 = *(uint *)(param_1 + 0x70);
  }
  if ((int)uVar8 < 0) {
    puVar15 = *(uint **)(param_4[3] + ((ulong)uVar8 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar15 = *(uint **)(param_4[0x1f] + (ulong)uVar8 * 8);
  }
  if ((puVar15 == (uint *)0x0) ||
     ((bVar2 = *(byte *)((long)puVar15 + 3), (bVar2 & 1) == 0 &&
      ((puVar15 = *(uint **)(puVar15 + 6), puVar15 == (uint *)0x0 ||
       (bVar2 = *(byte *)((long)puVar15 + 3), (bVar2 & 1) == 0)))))) {
    return;
  }
  do {
    if (((bVar2 >> 4 & 1) != 0) &&
       ((param_3 & uVar5 &
        (*(uint *)(*(long *)(lVar16 + 0xe8) + ((ulong)(*puVar15 >> 8) & 0xfff) * 4) ^ 0xffffffff))
        != 0)) {
      puVar11 = *(ulong **)(puVar15 + 2);
      uVar3 = *(ushort *)((long)puVar11 + 0x36);
      puVar9 = puVar11;
      if ((uVar3 >> 2 & 1) != 0) {
        do {
          puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
        } while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0);
      }
      while ((uVar3 >> 3 & 1) != 0) {
        puVar11 = (ulong *)puVar11[1];
        uVar3 = *(ushort *)((long)puVar11 + 0x36);
      }
      if (puVar9 != (ulong *)puVar11[1]) {
        sVar4 = *(short *)puVar9[3];
        while (((ushort)(sVar4 - 0xcU) < 2 &&
               (puVar9 = (ulong *)puVar9[1], (ulong *)puVar11[1] != puVar9))) {
          sVar4 = *(short *)puVar9[3];
        }
      }
      uVar8 = *(uint *)(param_5 + 0x100);
      lVar12 = *(long *)(param_5 + 0xf0);
      if (uVar8 == 0) {
LAB_009f9e64:
        lVar14 = lVar12 + (ulong)uVar8 * 0x10;
      }
      else {
        uVar6 = (ulong)(((uint)((ulong)puVar9 >> 4) & 0xfffffff ^ (uint)puVar9 >> 9) & uVar8 - 1);
        lVar14 = lVar12 + uVar6 * 0x10;
        puVar11 = *(ulong **)(lVar12 + uVar6 * 0x10);
        if (puVar11 != puVar9) {
          if (puVar11 != (ulong *)&DAT_fffffffffffffff8) {
            iVar13 = 1;
            do {
              uVar1 = (int)uVar6 + iVar13;
              iVar13 = iVar13 + 1;
              uVar6 = (ulong)(uVar1 & uVar8 - 1);
              lVar14 = lVar12 + uVar6 * 0x10;
              puVar11 = *(ulong **)(lVar12 + uVar6 * 0x10);
              if (puVar11 == puVar9) goto LAB_009f9de8;
            } while (puVar11 != (ulong *)&DAT_fffffffffffffff8);
          }
          goto LAB_009f9e64;
        }
      }
LAB_009f9de8:
      uVar7 = *(ulong *)(lVar14 + 8);
      uVar8 = *(uint *)(param_2 + 1);
      uVar6 = 2;
      if ((bVar2 & 0x40) == 0) {
        uVar6 = 4;
      }
      if (*(uint *)((long)param_2 + 0xc) <= uVar8) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar8 = *(uint *)(param_2 + 1);
      }
      *(ulong *)(*param_2 + (ulong)uVar8 * 8) = uVar6 | uVar7 & 0xfffffffffffffff8;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    puVar15 = *(uint **)(puVar15 + 6);
    if (puVar15 == (uint *)0x0) {
      return;
    }
    bVar2 = *(byte *)((long)puVar15 + 3);
    if ((bVar2 & 1) == 0) {
      return;
    }
  } while( true );
}

