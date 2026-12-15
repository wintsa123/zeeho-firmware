// 功能：功能未能确认；函数体调用了 FUN_0101f140。
// rea decompile_all
// name: FUN_00f75554
// address: 0xf75554
// body: available
// range: 0xf75554-0xf756cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f75554(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  long lVar7;
  undefined1 uVar8;
  
  uVar2 = (uint)(byte)param_1;
  lVar7 = param_1 >> 7;
  uVar3 = 1;
  uVar6 = (byte)param_1 & 0x7f;
  if (lVar7 != 0) goto LAB_00f755c8;
LAB_00f75584:
  bVar1 = true;
  if ((uVar2 >> 6 & 1) == 0) goto LAB_00f755d8;
LAB_00f7558c:
  puVar4 = *(undefined1 **)(param_2 + 0x18);
  uVar6 = uVar6 | 0x80;
  if (*(undefined1 **)(param_2 + 0x10) <= puVar4) goto LAB_00f755f4;
  do {
    *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
    *puVar4 = (char)uVar6;
    while( true ) {
      if (!bVar1) {
        if (uVar3 < param_3) {
          param_3 = param_3 - 1;
          uVar8 = 0xff;
          if (-1 < lVar7) {
            uVar8 = 0x80;
          }
          uVar5 = 0x7f;
          if (-1 < lVar7) {
            uVar5 = 0;
          }
          if (uVar3 < param_3) {
            do {
              puVar4 = *(undefined1 **)(param_2 + 0x18);
              if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
                *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
                *puVar4 = uVar8;
              }
              else {
                FUN_0101f140(param_2,uVar8);
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 != param_3);
          }
          else {
            param_3 = uVar3;
          }
          puVar4 = *(undefined1 **)(param_2 + 0x18);
          if (puVar4 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
            *puVar4 = uVar5;
            uVar3 = param_3 + 1;
          }
          else {
            uVar3 = param_3 + 1;
            FUN_0101f140(param_2,uVar5);
          }
        }
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      uVar6 = (uint)lVar7;
      uVar2 = uVar6 & 0xff;
      lVar7 = lVar7 >> 7;
      uVar6 = uVar6 & 0x7f;
      if (lVar7 == 0) goto LAB_00f75584;
LAB_00f755c8:
      bVar1 = true;
      if ((lVar7 != -1) || ((uVar2 >> 6 & 1) == 0)) goto LAB_00f7558c;
LAB_00f755d8:
      bVar1 = false;
      if (uVar3 < param_3) goto LAB_00f7558c;
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      if (puVar4 < *(undefined1 **)(param_2 + 0x10)) break;
LAB_00f755f4:
      FUN_0101f140(param_2);
    }
  } while( true );
}

