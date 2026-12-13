// 功能：功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ec56d4
// address: 0xec56d4
// body: available
// range: 0xec56d4-0xec58df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ec56d4(long param_1,ulong param_2,char param_3)

{
  void *__s2;
  int iVar1;
  undefined *puVar2;
  size_t sVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  undefined *__n;
  undefined1 local_11;
  void *local_10;
  undefined *local_8;
  
  if (param_2 < 5) {
    local_8 = (undefined *)0x0;
    uVar4 = param_2;
  }
  else {
    local_8 = (undefined *)(param_2 - 5);
    uVar4 = 5;
  }
  local_10 = (void *)(param_1 + uVar4);
  local_11 = 0x2e;
  puVar2 = (undefined *)FUN_01005e14(&local_10,&local_11,1,0);
  __s2 = local_10;
  if (puVar2 == (undefined *)0xffffffffffffffff) {
    __n = local_8;
  }
  else {
    __n = (undefined *)0x0;
    if ((puVar2 != (undefined *)0x0) && (__n = puVar2, local_8 < puVar2)) {
      __n = local_8;
    }
  }
  ppuVar10 = &PTR_s__01295110_0x28_01387080;
  lVar6 = 0x10;
  do {
    lVar8 = lVar6 >> 1;
    puVar7 = ppuVar10[lVar8 * 4 + 1];
    puVar2 = puVar7;
    if (__n < puVar7) {
      puVar2 = __n;
    }
    if (puVar2 == (undefined *)0x0) {
LAB_00ec5780:
      if (puVar7 < __n) {
LAB_00ec5860:
        ppuVar10 = ppuVar10 + lVar8 * 4 + 4;
        lVar8 = (lVar6 - lVar8) + -1;
      }
    }
    else {
      iVar1 = memcmp(ppuVar10[lVar8 * 4],__s2,(size_t)puVar2);
      if (iVar1 == 0) goto LAB_00ec5780;
      if (iVar1 < 0) goto LAB_00ec5860;
    }
    lVar6 = lVar8;
    if (lVar8 < 1) {
      if (ppuVar10 == &PTR_s_not_intrinsic_01387280) {
        ppuVar9 = &PTR_s__01295110_0x28_01387080;
      }
      else {
        ppuVar9 = &PTR_s__01295110_0x28_01387080;
        if ((ppuVar10[1] == __n) && (ppuVar9 = ppuVar10, __n != (undefined *)0x0)) {
          iVar1 = memcmp(*ppuVar10,__s2,(size_t)__n);
          ppuVar9 = &PTR_s__01295110_0x28_01387080;
          if (iVar1 == 0) {
            ppuVar9 = ppuVar10;
          }
        }
      }
      puVar2 = ppuVar9[2] + 1;
      iVar1 = FUN_00ed8970(&PTR_s_not_intrinsic_01387280 + (long)puVar2,ppuVar9[3],param_1,param_2);
      if (iVar1 == -1) {
        return 0;
      }
      uVar5 = iVar1 + (int)((long)puVar2 * 8 >> 3);
      if (((param_3 == '\0') &&
          (sVar3 = strlen((&PTR_s_not_intrinsic_01387280 + (long)puVar2)[iVar1]), sVar3 != param_2))
         && (((int)(uint)(byte)(&DAT_012f8280)[uVar5 >> 3] >> (uVar5 & 7) & 1U) == 0)) {
        uVar5 = 0;
      }
      return uVar5;
    }
  } while( true );
}

