// 功能：功能未能确认；检查条件 param_5 == 0x2700。
// rea decompile_all
// name: FUN_002f55c0
// address: 0x2f55c0
// body: available
// range: 0x2f55c0-0x2f5763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f55c0(undefined8 param_1,long param_2,long param_3,char *param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  ushort uVar11;
  
  if (param_5 == 0x2700) {
    bVar7 = 0;
    bVar10 = 8;
    cVar9 = '\x01';
LAB_002f572c:
    cVar8 = *param_4;
    *param_4 = cVar9;
    if (cVar9 != '\0') {
      sVar6 = 0;
      uVar11 = 0x1fff;
      goto LAB_002f5628;
    }
  }
  else {
    if (0x2700 < param_5) {
      if (param_5 == 0x2702) {
        bVar10 = 8;
      }
      else {
        if (param_5 < 0x2702) {
          bVar7 = 0;
          bVar10 = 0;
          cVar9 = '\x01';
          goto LAB_002f572c;
        }
        bVar10 = 0;
        if (param_5 != 0x2703) goto LAB_002f56d8;
      }
      cVar8 = *param_4;
      bVar7 = 0xc0;
      if ((*(byte *)(param_3 + 10) & 0x1f) != 0) {
        bVar7 = 0x80;
      }
      sVar6 = 0;
      if ((*(byte *)(param_3 + 10) & 0x1f) != 0) {
        sVar6 = 0x40;
      }
      cVar9 = '\x01';
      *param_4 = '\x01';
      uVar11 = 0x1fff;
      goto LAB_002f5628;
    }
    if (param_5 == 0x2600) {
      bVar7 = 0x40;
      bVar10 = 8;
      cVar9 = '\0';
      goto LAB_002f572c;
    }
    if (param_5 != 0x2601) {
LAB_002f56d8:
      FUN_002b8d80(param_1,1,0x41);
      return 0;
    }
    cVar8 = *param_4;
    bVar7 = 0x40;
    bVar10 = 0;
    *param_4 = '\0';
  }
  sVar6 = 0;
  cVar9 = '\0';
  uVar11 = 1;
LAB_002f5628:
  bVar1 = *(byte *)(param_2 + 3);
  uVar2 = *(ushort *)(param_2 + 6);
  bVar3 = bVar10 | bVar1 & 0xf7;
  uVar5 = uVar11 | uVar2 & 0xe000;
  bVar4 = bVar10 | bVar1 & 0x37 | bVar7;
  *(ushort *)(param_2 + 6) = uVar5;
  *(byte *)(param_2 + 3) = bVar4;
  if (*(short *)(param_2 + 8) == sVar6) {
    if ((bVar3 == bVar4 && (bVar1 == bVar3 && cVar9 == cVar8)) && (uVar2 == uVar5)) {
      return 0;
    }
  }
  else {
    *(short *)(param_2 + 8) = sVar6;
  }
  *(short *)(param_3 + 8) = sVar6;
  *(ushort *)(param_3 + 6) = uVar11 | *(ushort *)(param_3 + 6) & 0xe000;
  *(byte *)(param_3 + 3) = bVar10 | *(byte *)(param_3 + 3) & 0x37 | bVar7;
  return 1;
}

