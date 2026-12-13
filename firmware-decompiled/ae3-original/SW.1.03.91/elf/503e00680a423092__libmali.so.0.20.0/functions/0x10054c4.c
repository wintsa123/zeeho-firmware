// 功能：功能未能确认；可见分配清零的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_010054c4
// address: 0x10054c4
// body: available
// range: 0x10054c4-0x10056af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010054c4(undefined8 *param_1,byte *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  size_t *psVar4;
  ulong uVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  
  uVar8 = *(uint *)(param_1 + 1);
  if (uVar8 == 0) {
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    pvVar10 = calloc(0x11,0xc);
    if (pvVar10 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *param_1 = pvVar10;
    lVar9 = 0x88;
    *(undefined4 *)(param_1 + 1) = 0x10;
    uVar12 = 0xf;
    *(undefined8 *)((long)pvVar10 + 0x80) = 2;
  }
  else {
    pvVar10 = (void *)*param_1;
    uVar12 = uVar8 - 1;
    lVar9 = ((ulong)uVar8 + 1) * 8;
  }
  if (param_2 == param_2 + param_3) {
    lVar3 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pbVar7 = param_2;
    do {
      pbVar6 = pbVar7 + 1;
      uVar8 = (uint)*pbVar7 + uVar8 * 0x21;
      pbVar7 = pbVar6;
    } while (pbVar6 != param_2 + param_3);
    uVar5 = (ulong)(uVar8 & uVar12);
    lVar3 = uVar5 << 3;
  }
  psVar4 = *(size_t **)((long)pvVar10 + lVar3);
  if (psVar4 != (size_t *)0x0) {
    uVar11 = 0xffffffff;
    if (param_3 == 0) {
      iVar13 = 1;
      do {
        if (psVar4 == (size_t *)&DAT_fffffffffffffff8) {
          if (uVar11 == 0xffffffff) {
            uVar11 = (uint)uVar5;
          }
        }
        else if ((*(uint *)((long)pvVar10 + uVar5 * 4 + lVar9) == uVar8) && (*psVar4 == 0)) {
          return uVar5;
        }
        uVar1 = (uint)uVar5 + iVar13;
        iVar13 = iVar13 + 1;
        uVar5 = (ulong)(uVar1 & uVar12);
        psVar4 = *(size_t **)((long)pvVar10 + uVar5 * 8);
      } while (psVar4 != (size_t *)0x0);
    }
    else {
      iVar13 = 1;
      do {
        if (psVar4 == (size_t *)&DAT_fffffffffffffff8) {
          if (uVar11 == 0xffffffff) {
            uVar11 = (uint)uVar5;
          }
        }
        else if (((*(uint *)((long)pvVar10 + uVar5 * 4 + lVar9) == uVar8) && (*psVar4 == param_3))
                && (iVar2 = memcmp(param_2,(undefined1 *)
                                           ((long)psVar4 + (ulong)*(uint *)((long)param_1 + 0x14)),
                                   param_3), iVar2 == 0)) {
          return uVar5;
        }
        uVar1 = (uint)uVar5 + iVar13;
        iVar13 = iVar13 + 1;
        uVar5 = (ulong)(uVar1 & uVar12);
        psVar4 = *(size_t **)((long)pvVar10 + uVar5 * 8);
      } while (psVar4 != (size_t *)0x0);
    }
    if (uVar11 != 0xffffffff) {
      *(uint *)((long)pvVar10 + (long)(int)uVar11 * 4 + lVar9) = uVar8;
      return (ulong)uVar11;
    }
  }
  *(uint *)((long)pvVar10 + uVar5 * 4 + lVar9) = uVar8;
  return uVar5;
}

