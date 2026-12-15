// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fec76c
// address: 0xfec76c
// body: available
// range: 0xfec76c-0xfec99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fec76c(long *param_1,void *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar10 = *(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) <= uVar10) {
    FUN_00ffe354(param_1,param_1 + 2,0,4);
    uVar10 = *(uint *)(param_1 + 1);
  }
  *(uint *)(*param_1 + (ulong)uVar10 * 4) = param_3;
  uVar10 = (int)param_1[1] + 1;
  *(uint *)(param_1 + 1) = uVar10;
  if (param_3 == 0) {
    return;
  }
  if (((ulong)param_2 & 3) == 0) {
    uVar11 = param_3 >> 2;
    __n = (ulong)uVar11 << 2;
    uVar12 = (long)__n >> 2;
    if ((ulong)*(uint *)((long)param_1 + 0xc) - (ulong)uVar10 < uVar12) {
      FUN_00ffe354(param_1,param_1 + 2,uVar12 + uVar10,4);
      uVar10 = *(uint *)(param_1 + 1);
    }
    if ((ulong)uVar11 != 0) {
      memcpy((void *)(*param_1 + (ulong)uVar10 * 4),param_2,__n);
      uVar10 = *(uint *)(param_1 + 1);
    }
    uVar10 = uVar10 + (int)uVar12;
    *(uint *)(param_1 + 1) = uVar10;
    uVar11 = (uVar11 + 1) * 4;
  }
  else {
    uVar11 = 4;
    if (3 < param_3) {
      uVar11 = 4;
      do {
        uVar5 = uVar11 - 2;
        uVar6 = uVar11 - 1;
        uVar7 = uVar11 - 4;
        uVar8 = uVar11 - 3;
        uVar11 = uVar11 + 4;
        bVar1 = *(byte *)((long)param_2 + (ulong)uVar5);
        bVar2 = *(byte *)((long)param_2 + (ulong)uVar6);
        bVar3 = *(byte *)((long)param_2 + (ulong)uVar7);
        bVar4 = *(byte *)((long)param_2 + (ulong)uVar8);
        if (*(uint *)((long)param_1 + 0xc) <= uVar10) {
          FUN_00ffe354(param_1,param_1 + 2,0,4);
          uVar10 = *(uint *)(param_1 + 1);
        }
        *(uint *)(*param_1 + (ulong)uVar10 * 4) =
             (uint)bVar1 << 0x10 | (uint)bVar2 << 0x18 | (uint)bVar3 | (uint)bVar4 << 8;
        uVar10 = (int)param_1[1] + 1;
        *(uint *)(param_1 + 1) = uVar10;
      } while (uVar11 <= param_3);
    }
  }
  iVar9 = uVar11 - param_3;
  if (iVar9 == 2) {
    uVar11 = 0;
  }
  else {
    if (iVar9 == 3) {
      uVar11 = 0;
      goto LAB_00fec8f8;
    }
    if (iVar9 != 1) {
      return;
    }
    uVar11 = (uint)*(byte *)((long)param_2 + (ulong)(param_3 - 3)) << 8;
  }
  uVar11 = (uVar11 | *(byte *)((long)param_2 + (ulong)(param_3 - 2))) << 8;
LAB_00fec8f8:
  bVar1 = *(byte *)((long)param_2 + (ulong)(param_3 - 1));
  if (*(uint *)((long)param_1 + 0xc) <= uVar10) {
    FUN_00ffe354(param_1,param_1 + 2,0,4);
    uVar10 = *(uint *)(param_1 + 1);
  }
  *(uint *)(*param_1 + (ulong)uVar10 * 4) = uVar11 | bVar1;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return;
}

