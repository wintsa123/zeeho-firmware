// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: thunk_FUN_01005824
// address: 0xf11e68
// body: available
// range: 0xf11e68-0xf11e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_01005824(long *param_1,size_t *param_2)

{
  uint uVar1;
  byte *__s1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  size_t *psVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint uVar10;
  long lVar11;
  size_t __n;
  int iVar12;
  int iVar13;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)((long)param_1 + 0x14);
  __n = *param_2;
  __s1 = (byte *)((long)param_2 + (ulong)uVar3);
  if (uVar2 != 0) {
    uVar10 = 0;
    pbVar9 = __s1;
    if (__s1 == __s1 + __n) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else {
      do {
        pbVar8 = pbVar9 + 1;
        uVar10 = (uint)*pbVar9 + uVar10 * 0x21;
        pbVar9 = pbVar8;
      } while (pbVar8 != __s1 + __n);
      uVar5 = (ulong)(uVar10 & uVar2 - 1);
      lVar6 = uVar5 << 3;
    }
    lVar11 = *param_1;
    psVar7 = *(size_t **)(lVar11 + lVar6);
    if (psVar7 != (size_t *)0x0) {
      lVar6 = ((ulong)uVar2 + 1) * 8;
      if (__n == 0) {
        iVar13 = 1;
        do {
          iVar12 = (int)uVar5;
          uVar3 = iVar13 + iVar12;
          iVar13 = iVar13 + 1;
          if (((psVar7 != (size_t *)&DAT_fffffffffffffff8) &&
              (uVar10 == *(uint *)(lVar11 + lVar6 + uVar5 * 4))) && (*psVar7 == 0))
          goto LAB_01005970;
          uVar5 = (ulong)(uVar3 & uVar2 - 1);
          psVar7 = *(size_t **)(lVar11 + uVar5 * 8);
        } while (psVar7 != (size_t *)0x0);
      }
      else {
        iVar13 = 1;
        do {
          iVar12 = (int)uVar5;
          if (((psVar7 != (size_t *)&DAT_fffffffffffffff8) &&
              (uVar10 == *(uint *)(lVar11 + lVar6 + uVar5 * 4))) &&
             ((__n == *psVar7 &&
              (iVar4 = memcmp(__s1,(undefined1 *)((long)psVar7 + (ulong)uVar3),__n), iVar4 == 0))))
          {
LAB_01005970:
            *(undefined8 *)(lVar11 + (long)iVar12 * 8) = 0xfffffffffffffff8;
            *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
            *(int *)(param_1 + 2) = (int)param_1[2] + 1;
            return;
          }
          uVar1 = iVar12 + iVar13;
          iVar13 = iVar13 + 1;
          uVar5 = (ulong)(uVar1 & uVar2 - 1);
          psVar7 = *(size_t **)(lVar11 + uVar5 * 8);
        } while (psVar7 != (size_t *)0x0);
      }
    }
  }
  return;
}

