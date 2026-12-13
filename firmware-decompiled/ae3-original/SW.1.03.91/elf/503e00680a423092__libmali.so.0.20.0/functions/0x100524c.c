// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0100524c
// address: 0x100524c
// body: available
// range: 0x100524c-0x100539b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100524c(long param_1,int param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  lVar8 = 0;
  if (param_2 != 0) {
    do {
      while( true ) {
        bVar3 = *(byte *)(lVar8 + param_1);
        uVar7 = (uint)bVar3;
        if (((0x5e < (uVar7 - 0x20 & 0xff)) || (uVar7 == 0x5c)) || (uVar7 == 0x22)) break;
        pbVar4 = *(byte **)(param_3 + 0x18);
        if (pbVar4 < *(byte **)(param_3 + 0x10)) {
          *(byte **)(param_3 + 0x18) = pbVar4 + 1;
          *pbVar4 = bVar3;
        }
        else {
          FUN_0101f140(param_3,uVar7);
        }
LAB_010052a4:
        lVar8 = lVar8 + 1;
        if (param_2 == (int)lVar8) {
          return;
        }
      }
      puVar5 = *(undefined1 **)(param_3 + 0x18);
      if (puVar5 < *(undefined1 **)(param_3 + 0x10)) {
        *(undefined1 **)(param_3 + 0x18) = puVar5 + 1;
        *puVar5 = 0x5c;
        lVar6 = param_3;
      }
      else {
        lVar6 = FUN_0101f140(param_3,0x5c);
      }
      uVar1 = (int)uVar7 >> 4;
      puVar5 = *(undefined1 **)(lVar6 + 0x18);
      iVar2 = uVar1 + 0x37;
      if (uVar1 < 10) {
        iVar2 = uVar1 + 0x30;
      }
      if (puVar5 < *(undefined1 **)(lVar6 + 0x10)) {
        *(undefined1 **)(lVar6 + 0x18) = puVar5 + 1;
        *puVar5 = (char)iVar2;
      }
      else {
        lVar6 = FUN_0101f140(lVar6,iVar2);
      }
      uVar7 = uVar7 & 0xf;
      puVar5 = *(undefined1 **)(lVar6 + 0x18);
      iVar2 = uVar7 + 0x37;
      if (uVar7 < 10) {
        iVar2 = uVar7 + 0x30;
      }
      if (*(undefined1 **)(lVar6 + 0x10) <= puVar5) {
        FUN_0101f140(lVar6,iVar2);
        goto LAB_010052a4;
      }
      lVar8 = lVar8 + 1;
      *(undefined1 **)(lVar6 + 0x18) = puVar5 + 1;
      *puVar5 = (char)iVar2;
    } while (param_2 != (int)lVar8);
  }
  return;
}

