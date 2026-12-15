// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009c5528
// address: 0x9c5528
// body: available
// range: 0x9c5528-0x9c57cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9c5690 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c5528(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *__src;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  uVar2 = *(uint *)(param_1 + 2);
  puVar15 = (ulong *)*param_1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x98);
  *param_1 = (long)puVar9;
  if (puVar15 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x13;
    for (; puVar9 != puVar1; puVar9 = puVar9 + 0x13) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0x13;
  for (; puVar9 != puVar1; puVar9 = puVar9 + 0x13) {
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
  }
  puVar5 = puVar15 + 3;
  puVar4 = puVar15;
  uVar6 = uRam0000000000000000;
  do {
    if (puVar4 == puVar15 + (ulong)uVar2 * 0x13) {
      uRam0000000000000000 = uVar6;
      operator_delete(puVar15);
      return;
    }
    uRam0000000000000000 = *puVar4;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x9c56e0);
        (*pcVar7)();
      }
      uVar3 = (int)param_1[2] - 1;
      uVar8 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
              uVar3;
      puVar10 = (ulong *)(lVar11 + (ulong)uVar8 * 0x98);
      uVar12 = *(ulong *)(lVar11 + (ulong)uVar8 * 0x98);
      puVar16 = puVar10;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar13 = puVar10;
          }
          uVar8 = uVar8 + iVar14;
          iVar14 = iVar14 + 1;
          uVar8 = uVar8 & uVar3;
          puVar10 = (ulong *)(lVar11 + (ulong)uVar8 * 0x98);
          uVar12 = *(ulong *)(lVar11 + (ulong)uVar8 * 0x98);
          puVar16 = puVar10;
          if (uRam0000000000000000 == uVar12) goto LAB_009c5624;
        } while (uVar12 != 0xfffffffffffffff8);
        puVar16 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar16 = puVar10;
        }
      }
LAB_009c5624:
      puVar10 = puVar16 + 3;
      puVar13 = puVar16 + 1;
      *puVar16 = uRam0000000000000000;
      uRam0000000000000000 = uVar6;
      puVar16[1] = (ulong)puVar10;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((long)puVar16 + 0x14) = 0x10;
      uVar8 = (uint)puVar4[2];
      if ((uVar8 == 0) || (puVar13 == puVar4 + 1)) {
        puVar17 = puVar5;
      }
      else {
        puVar17 = (ulong *)puVar4[1];
        if (puVar17 == puVar5) {
          uVar12 = (ulong)uVar8;
          __src = puVar5;
          if (0x10 < uVar12) {
            FUN_00ffe354(puVar13,puVar10,uVar12,8);
            __src = (ulong *)puVar4[1];
            puVar10 = (ulong *)puVar16[1];
            uVar12 = (ulong)(uint)puVar4[2];
          }
          if (uVar12 != 0) {
            memcpy(puVar10,__src,uVar12 << 3);
          }
          *(uint *)(puVar16 + 2) = uVar8;
          *(undefined4 *)(puVar4 + 2) = 0;
        }
        else {
          *puVar13 = (ulong)puVar17;
          *(int *)(puVar16 + 2) = (int)puVar4[2];
          *(undefined4 *)((long)puVar16 + 0x14) = *(undefined4 *)((long)puVar4 + 0x14);
          puVar4[1] = (ulong)puVar5;
          *(undefined4 *)((long)puVar4 + 0x14) = 0;
          *(undefined4 *)(puVar4 + 2) = 0;
          puVar17 = puVar5;
        }
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      uVar6 = uRam0000000000000000;
      if (puVar17 != (ulong *)puVar4[1]) {
        free((ulong *)puVar4[1]);
        uVar6 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar6;
    puVar4 = puVar4 + 0x13;
    puVar5 = puVar5 + 0x13;
    uVar6 = uRam0000000000000000;
  } while( true );
}

