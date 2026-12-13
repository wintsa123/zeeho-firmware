// 功能：功能未能确认；函数体调用了 FUN_0037c780、FUN_0037c700。
// rea decompile_all
// name: FUN_0028df5c
// address: 0x28df5c
// body: available
// range: 0x28df5c-0x28df5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028df5c(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iStack_4c;
  char acStack_48 [72];
  
  iVar5 = *(int *)(param_2 + 0x124);
  if (iVar5 != 0) {
    lVar6 = param_2 + 0x100;
    iVar9 = 0;
    acStack_48[0] = '\0';
    acStack_48[1] = '\0';
    acStack_48[2] = '\0';
    acStack_48[3] = '\0';
    acStack_48[4] = '\0';
    acStack_48[5] = '\0';
    acStack_48[6] = '\0';
    acStack_48[7] = '\0';
    acStack_48[8] = '\0';
    acStack_48[9] = '\0';
    acStack_48[10] = '\0';
    acStack_48[0xb] = '\0';
    acStack_48[0xc] = '\0';
    acStack_48[0xd] = '\0';
    acStack_48[0xe] = '\0';
    acStack_48[0xf] = '\0';
    acStack_48[0x10] = '\0';
    acStack_48[0x11] = '\0';
    acStack_48[0x12] = '\0';
    acStack_48[0x13] = '\0';
    acStack_48[0x14] = '\0';
    acStack_48[0x15] = '\0';
    acStack_48[0x16] = '\0';
    acStack_48[0x17] = '\0';
    acStack_48[0x18] = '\0';
    acStack_48[0x19] = '\0';
    acStack_48[0x1a] = '\0';
    acStack_48[0x1b] = '\0';
    acStack_48[0x1c] = '\0';
    acStack_48[0x1d] = '\0';
    acStack_48[0x1e] = '\0';
    acStack_48[0x1f] = '\0';
    acStack_48[0x20] = '\0';
    acStack_48[0x21] = '\0';
    acStack_48[0x22] = '\0';
    acStack_48[0x23] = '\0';
    acStack_48[0x24] = '\0';
    acStack_48[0x25] = '\0';
    acStack_48[0x26] = '\0';
    acStack_48[0x27] = '\0';
    acStack_48[0x28] = '\0';
    acStack_48[0x29] = '\0';
    acStack_48[0x2a] = '\0';
    acStack_48[0x2b] = '\0';
    acStack_48[0x2c] = '\0';
    acStack_48[0x2d] = '\0';
    acStack_48[0x2e] = '\0';
    acStack_48[0x2f] = '\0';
    acStack_48[0x30] = '\0';
    acStack_48[0x31] = '\0';
    acStack_48[0x32] = '\0';
    acStack_48[0x33] = '\0';
    acStack_48[0x34] = '\0';
    acStack_48[0x35] = '\0';
    acStack_48[0x36] = '\0';
    acStack_48[0x37] = '\0';
    acStack_48[0x38] = '\0';
    acStack_48[0x39] = '\0';
    acStack_48[0x3a] = '\0';
    acStack_48[0x3b] = '\0';
    acStack_48[0x3c] = '\0';
    acStack_48[0x3d] = '\0';
    acStack_48[0x3e] = '\0';
    acStack_48[0x3f] = '\0';
    acStack_48[0x40] = '\0';
    acStack_48[0x41] = '\0';
    acStack_48[0x42] = '\0';
    acStack_48[0x43] = '\0';
    acStack_48[0x44] = '\0';
    acStack_48[0x45] = '\0';
    do {
      cVar3 = FUN_0037c780(lVar6,iVar9,&iStack_4c);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = FUN_0037c700(lVar6,iVar9);
      if (cVar3 != '\0') {
        uVar4 = FUN_0037c740(lVar6,iVar9);
        iVar2 = iStack_4c;
        if (iStack_4c < 0) {
          return 0;
        }
        if (acStack_48[iStack_4c] == '\0') {
          lVar7 = FUN_0025abe0(param_1,0xb,iStack_4c);
          if (lVar7 == 0) {
            return 0;
          }
          cVar3 = FUN_0025eb00(param_3,lVar7,param_4);
          if (cVar3 == '\0') {
            return 0;
          }
          cVar3 = FUN_0025b060(param_1,0xb,iVar2,uVar4);
          if (cVar3 == '\0') {
            return 0;
          }
          acStack_48[iStack_4c] = '\x01';
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar5);
  }
  uVar1 = *(uint *)(param_2 + 0x180);
  if (uVar1 != 0) {
    acStack_48[0] = '\0';
    acStack_48[1] = '\0';
    acStack_48[2] = '\0';
    acStack_48[3] = '\0';
    acStack_48[4] = '\0';
    acStack_48[5] = '\0';
    acStack_48[6] = '\0';
    acStack_48[7] = '\0';
    uVar8 = 0;
    do {
      uVar4 = FUN_0037ca20(param_2 + 0x180,uVar8);
      iVar5 = FUN_0037c980(param_2 + 0x180,uVar8);
      if (iVar5 < 0) {
        return 0;
      }
      if (acStack_48[iVar5] == '\0') {
        lVar6 = FUN_0025abe0(param_1,10,iVar5);
        if (lVar6 == 0) {
          return 0;
        }
        cVar3 = FUN_0025eb00(param_3,lVar6,param_4);
        if (cVar3 == '\0') {
          return 0;
        }
        cVar3 = FUN_0025b060(param_1,10,iVar5,uVar4);
        if (cVar3 == '\0') {
          return 0;
        }
        acStack_48[iVar5] = '\x01';
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  return 1;
}

