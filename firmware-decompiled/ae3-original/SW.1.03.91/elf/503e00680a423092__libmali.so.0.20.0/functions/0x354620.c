// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x83984 处的操作。
// rea decompile_all
// name: FUN_00354620
// address: 0x354620
// body: available
// range: 0x354620-0x3547ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00354620(long param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x81530));
  uVar5 = *(uint *)(param_1 + 0x81560);
  if (uVar5 < param_3) {
LAB_0035465c:
    uVar8 = 3;
  }
  else {
    if (~param_3 < *(uint *)(param_1 + 0x83984)) {
      lVar1 = param_1 + 0x83584;
      lVar6 = 1;
      uVar7 = 0xffffffff;
      do {
        uVar3 = *(uint *)(lVar1 + lVar6 * 4);
        lVar6 = lVar6 + 1;
        if (uVar7 <= uVar3 || uVar3 == 0) {
          uVar3 = uVar7;
        }
        uVar7 = uVar3;
      } while (lVar6 != 0x100);
      if (uVar3 == 0xffffffff) {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x83984) = 1;
      }
      else {
        iVar2 = uVar3 - 1;
        if (iVar2 == 0) goto LAB_0035465c;
        lVar6 = 1;
        do {
          iVar4 = *(int *)(lVar1 + lVar6 * 4);
          if (iVar4 != 0) {
            *(int *)(lVar1 + lVar6 * 4) = iVar4 - iVar2;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 0x100);
        uVar5 = *(uint *)(param_1 + 0x81560);
        uVar7 = *(int *)(param_1 + 0x83984) - iVar2;
        *(uint *)(param_1 + 0x83984) = uVar7;
      }
      if (~param_3 < uVar7) goto LAB_0035465c;
    }
    uVar5 = uVar5 - param_3;
    *(uint *)(param_1 + 0x81560) = uVar5;
    lVar1 = param_1 + 0x81564;
    if (param_3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar5 = 0;
      puVar9 = param_2;
      do {
        uVar5 = FUN_0053eb80(lVar1,uVar5,8);
        puVar10 = puVar9 + 1;
        *puVar9 = (char)uVar5;
        iVar2 = *(int *)(param_1 + 0x83984);
        *(int *)(param_1 + 0x83984) = iVar2 + 1;
        *(int *)(param_1 + (long)(int)uVar5 * 4 + 0x83584) = iVar2;
        *(uint *)(lVar1 + (ulong)(uVar5 >> 5) * 4) =
             *(uint *)(lVar1 + (ulong)(uVar5 >> 5) * 4) & (1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU)
        ;
        puVar9 = puVar10;
      } while (puVar10 != param_2 + (ulong)(param_3 - 1) + 1);
      uVar5 = *(uint *)(param_1 + 0x81560);
      uVar8 = 0;
    }
  }
  *param_4 = uVar5;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x81530));
  return uVar8;
}

