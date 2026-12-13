// 功能：功能未能确认；函数体调用了 FUN_00de34b0、FUN_00ecdb60。
// rea decompile_all
// name: FUN_00bd2ff4
// address: 0xbd2ff4
// body: available
// range: 0xbd2ff4-0xbd317b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd2ff4(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 in_x7;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  cVar2 = *(char *)(param_2 + 2);
  uVar12 = *(undefined8 *)(param_1 + 0x10);
  lVar10 = *(long *)(param_1 + 0x18);
  if ((byte)(cVar2 - 0x3eU) < 2) {
    uVar11 = *param_2;
    uVar6 = FUN_00de34b0(uVar12,uVar11);
    FUN_00ecdb60(param_2);
    lVar7 = FUN_00efe4a4();
    pbVar9 = *(byte **)(lVar7 + 0x18);
    pbVar1 = pbVar9 + *(uint *)(lVar7 + 0x20);
    if (pbVar9 != pbVar1) {
      bVar3 = *pbVar9;
      while (uVar6 != bVar3) {
        pbVar9 = pbVar9 + 1;
        if (pbVar9 == pbVar1) {
          return;
        }
        bVar3 = *pbVar9;
      }
      uVar8 = FUN_00de34b0(uVar12,**(undefined8 **)(param_1 + 0x28));
      if (uVar8 < uVar6) {
        if (lVar10 != 0) {
          iVar4 = FUN_00e3b670(lVar10,0xc,uVar11,0,0,0,0,in_x7,0,0);
          iVar5 = FUN_00e3b670(lVar10,0xc,*(undefined8 *)param_2[-3],0,0,0,0,in_x7,0,0);
          if (iVar5 < iVar4) {
            return;
          }
        }
        if (*(long *)(param_1 + 0x30) == 0) {
          uVar12 = FUN_00de34f4(uVar12,uVar11);
          *(bool *)(param_1 + 0x38) = cVar2 == '?';
          *(undefined8 *)(param_1 + 0x30) = uVar12;
        }
        else if (((bool)*(char *)(param_1 + 0x38) == (cVar2 == '?')) &&
                (uVar8 = FUN_00de34b0(uVar12), uVar8 < uVar6)) {
          uVar12 = FUN_00de34f4(uVar12,uVar11);
          *(undefined8 *)(param_1 + 0x30) = uVar12;
        }
      }
    }
  }
  return;
}

