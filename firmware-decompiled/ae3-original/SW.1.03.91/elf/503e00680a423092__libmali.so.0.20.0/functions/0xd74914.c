// 功能：功能未能确认；可见返回表达式 bVar6 ^ 1。
// rea decompile_all
// name: FUN_00d74914
// address: 0xd74914
// body: available
// range: 0xd74914-0xd74b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d74914(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  lVar10 = *(long *)(param_1 + 0x10);
  uVar14 = *(ulong *)(param_2 + 0x28);
  if (lVar10 != param_2) {
    lVar11 = *(long *)(param_1 + 0x18);
    uVar3 = *(uint *)(lVar11 + 0x28);
    lVar12 = *(long *)(lVar11 + 0x18);
    if (uVar3 == 0) {
      return 1;
    }
    uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar3 - 1);
    lVar4 = uVar9 * 0x10;
    if (uVar14 != *(ulong *)(lVar12 + lVar4)) {
      if (*(ulong *)(lVar12 + lVar4) == 0xfffffffffffffff8) {
        return 1;
      }
      iVar7 = 1;
      while( true ) {
        uVar2 = (int)uVar9 + iVar7;
        iVar7 = iVar7 + 1;
        uVar9 = (ulong)(uVar2 & uVar3 - 1);
        lVar4 = uVar9 * 0x10;
        if (uVar14 == *(ulong *)(lVar12 + lVar4)) break;
        if (*(ulong *)(lVar12 + lVar4) == 0xfffffffffffffff8) {
          return 1;
        }
      }
    }
    if (lVar12 + lVar4 == lVar12 + (ulong)uVar3 * 0x10) {
      return 1;
    }
    if (*(long *)(lVar12 + lVar4 + 8) == 0) {
      return 1;
    }
    if (uVar14 == *(ulong *)(lVar10 + 0x28)) {
      if ((((*(char *)(lVar10 + 0x10) != '\x1d') && (*(char *)(param_2 + 0x10) != 'N')) &&
          (lVar10 != param_2)) &&
         (bVar6 = FUN_00dd71f8(*(undefined8 *)(param_1 + 8),lVar10,param_2), bVar6 != 0)) {
        lVar10 = *(long *)(*(long *)(uVar14 + 0x38) + 0x50);
        if ((lVar10 != 0) && (uVar14 == lVar10 - 0x18U)) {
          return bVar6;
        }
        FUN_00e7d0bc(uVar14);
        iVar7 = FUN_00ecef9c();
        if (iVar7 == 0) {
          return bVar6;
        }
        local_108 = 0;
        local_104 = 0x20;
        iVar7 = 0;
        local_110 = auStack_100;
        lVar10 = FUN_00e7d0bc(uVar14);
        if (lVar10 != 0) {
          iVar7 = FUN_00ecef9c();
          uVar9 = (ulong)local_108;
          if (local_104 - uVar9 < (ulong)(long)iVar7) {
            FUN_00ffe354(&local_110,auStack_100,(long)iVar7 + uVar9,8);
            uVar9 = (ulong)local_108;
          }
          puVar13 = (undefined8 *)(local_110 + uVar9 * 8);
          iVar15 = 0;
          if (iVar7 != 0) {
            do {
              iVar1 = iVar15 + 1;
              uVar8 = FUN_00ecf01c(lVar10,iVar15);
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = uVar8;
              }
              puVar13 = puVar13 + 1;
              iVar15 = iVar1;
            } while (iVar1 != iVar7);
          }
        }
        local_108 = iVar7 + local_108;
        bVar6 = FUN_00d60ed8(&local_110,uVar14,*(undefined8 *)(param_1 + 0x18),0);
        if (local_110 == auStack_100) {
          return bVar6 ^ 1;
        }
        free(local_110);
        return bVar6 ^ 1;
      }
    }
    else {
      cVar5 = FUN_00eb716c(lVar11,lVar10,param_2);
      if ((cVar5 != '\0') &&
         (cVar5 = FUN_00d61448(param_2,*(undefined8 *)(param_1 + 0x10),
                               *(undefined8 *)(param_1 + 0x18),0), cVar5 == '\0')) {
        return 1;
      }
    }
  }
  return 0;
}

