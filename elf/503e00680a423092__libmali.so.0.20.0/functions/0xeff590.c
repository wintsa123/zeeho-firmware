// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00eff590
// address: 0xeff590
// body: available
// range: 0xeff590-0xeff73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00eff590(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  local_d0 = auStack_c0;
  local_c8 = 0;
  local_c4 = 8;
  FUN_00efde40(param_1,&local_d0);
  puVar2 = local_d0 + (ulong)local_c8 * 0x18;
  puVar1 = local_d0;
  do {
    if (puVar1 == puVar2) {
      pcVar10 = (char *)0x0;
      if (local_d0 != auStack_c0) {
        free(local_d0);
LAB_00eff62c:
        if ((((pcVar10 != (char *)0x0) && (*pcVar10 == '\x01')) &&
            (lVar11 = *(long *)(pcVar10 + 0x80), lVar11 != 0)) &&
           ((*(char *)(lVar11 + 0x10) == '\v' && (iVar3 = FUN_00e8f974(lVar11), iVar3 != 0)))) {
          uVar7 = FUN_00e8fa60(lVar11,0);
          uVar4 = FUN_00e8f974(lVar11);
          if (uVar4 < 2) {
            uVar12 = 0;
            uVar9 = 0;
            lVar11 = 0;
            uVar8 = 0;
          }
          else {
            uVar4 = FUN_00e8fa60(lVar11,1);
            uVar5 = FUN_00e8f974(lVar11);
            if (2 < uVar5) {
              uVar6 = FUN_00e8fa60(lVar11,2);
              uVar9 = (ulong)(uVar6 & 0x7fffffff);
            }
            else {
              uVar9 = 0;
            }
            uVar12 = (ulong)(2 < uVar5);
            uVar8 = (ulong)(uVar4 & 0x7fffffff);
            lVar11 = 1;
          }
          auVar13._8_8_ = uVar9 | uVar12 << 0x1f;
          auVar13._0_8_ = uVar7 & 0xffffffff | uVar8 << 0x20 | lVar11 << 0x3f;
          return auVar13;
        }
      }
      return ZEXT816(0);
    }
    auVar13 = FUN_00ef0c6c(*(undefined8 *)(puVar1 + 8));
    if ((auVar13._8_8_ == 0xb) && (iVar3 = memcmp("SDK Version",auVar13._0_8_,0xb), iVar3 == 0)) {
      pcVar10 = *(char **)(puVar1 + 0x10);
      if (local_d0 != auStack_c0) {
        free(local_d0);
      }
      goto LAB_00eff62c;
    }
    puVar1 = puVar1 + 0x18;
  } while( true );
}

