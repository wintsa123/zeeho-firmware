// 功能：功能未能确认；可见对 SBORROW8、SBORROW4 的调用。
// rea decompile_all
// name: FUN_009c362c
// address: 0x9c362c
// body: available
// range: 0x9c362c-0x9c38cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009c362c(long *param_1,ulong *param_2,ulong *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  local_10 = *param_2;
  uVar11 = *param_3;
  uVar7 = param_2[1];
  uVar4 = param_3[1];
  if (uVar11 == local_10) {
    return false;
  }
  bVar1 = SBORROW8(uVar7,uVar4);
  bVar2 = (long)(uVar7 - uVar4) < 0;
  if (uVar7 != uVar4) goto LAB_009c3658;
  lVar12 = *param_1;
  lVar13 = lVar12 + 0x2a8;
  uVar3 = *(uint *)(lVar12 + 0x2b8);
  lVar6 = *(long *)(lVar12 + 0x2a8);
  local_18 = uVar11;
  if (uVar3 == 0) {
LAB_009c380c:
    uVar3 = uVar3 * 2;
LAB_009c3810:
    FUN_009c303c(lVar13,uVar3);
    FUN_009bf5d8(lVar13,&local_10,&local_8);
    iVar14 = *(int *)(lVar12 + 0x2b0) + 1;
    puVar10 = local_8;
LAB_009c3794:
    *(int *)(lVar12 + 0x2b0) = iVar14;
    if (*puVar10 != 0xfffffffffffffff8) {
      *(int *)(lVar12 + 0x2b4) = *(int *)(lVar12 + 0x2b4) + -1;
    }
    *puVar10 = local_10;
    iVar14 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    lVar12 = *param_1;
    lVar13 = lVar12 + 0x2a8;
    uVar3 = *(uint *)(lVar12 + 0x2b8);
    lVar6 = *(long *)(lVar12 + 0x2a8);
    if (uVar3 != 0) {
      uVar8 = uVar3 - 1;
      goto LAB_009c36b4;
    }
LAB_009c37d4:
    uVar3 = uVar3 * 2;
LAB_009c37d8:
    FUN_009c303c(lVar13,uVar3);
    FUN_009bf5d8(lVar13,&local_18,&local_8);
    iVar5 = *(int *)(lVar12 + 0x2b0) + 1;
    puVar10 = local_8;
  }
  else {
    uVar8 = uVar3 - 1;
    uVar4 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar8);
    puVar10 = (ulong *)(lVar6 + uVar4 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar4 * 0x10);
    puVar9 = puVar10;
    if (local_10 != uVar7) {
      if (uVar7 != 0xfffffffffffffff8) {
        iVar14 = 1;
        puVar10 = (ulong *)0x0;
        do {
          uVar4 = (ulong)((int)uVar4 + iVar14 & uVar8);
          if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar10 = puVar9;
          }
          iVar14 = iVar14 + 1;
          puVar9 = (ulong *)(lVar6 + uVar4 * 0x10);
          uVar7 = *(ulong *)(lVar6 + uVar4 * 0x10);
          if (local_10 == uVar7) goto LAB_009c36ac;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar10 == (ulong *)0x0) {
          puVar10 = puVar9;
        }
      }
      iVar14 = *(int *)(lVar12 + 0x2b0) + 1;
      if (uVar3 * 3 <= (uint)(iVar14 * 4)) goto LAB_009c380c;
      if ((uVar3 - *(int *)(lVar12 + 0x2b4)) - iVar14 <= uVar3 >> 3) goto LAB_009c3810;
      goto LAB_009c3794;
    }
LAB_009c36ac:
    iVar14 = (int)puVar9[1];
LAB_009c36b4:
    uVar4 = (ulong)(uVar8 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
    puVar10 = (ulong *)(lVar6 + uVar4 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar4 * 0x10);
    if (uVar11 == uVar7) {
LAB_009c36d4:
      bVar1 = SBORROW4(iVar14,(int)puVar10[1]);
      bVar2 = iVar14 - (int)puVar10[1] < 0;
      goto LAB_009c3658;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar4 = (ulong)((int)uVar4 + iVar5 & uVar8);
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        iVar5 = iVar5 + 1;
        puVar10 = (ulong *)(lVar6 + uVar4 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar4 * 0x10);
        if (uVar11 == uVar7) goto LAB_009c36d4;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar9 != (ulong *)0x0) {
        puVar10 = puVar9;
      }
    }
    iVar5 = *(int *)(lVar12 + 0x2b0) + 1;
    if (uVar3 * 3 <= (uint)(iVar5 * 4)) goto LAB_009c37d4;
    if ((uVar3 - *(int *)(lVar12 + 0x2b4)) - iVar5 <= uVar3 >> 3) goto LAB_009c37d8;
  }
  *(int *)(lVar12 + 0x2b0) = iVar5;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)(lVar12 + 0x2b4) = *(int *)(lVar12 + 0x2b4) + -1;
  }
  *puVar10 = local_18;
  *(undefined4 *)(puVar10 + 1) = 0;
  bVar1 = false;
  bVar2 = iVar14 < 0;
LAB_009c3658:
  return bVar2 != bVar1;
}

