// 功能：功能未能确认；函数体调用了 FUN_0027f4e0、FUN_0037bb40。
// rea decompile_all
// name: FUN_002f27fc
// address: 0x2f27fc
// body: available
// range: 0x2f27fc-0x2f27ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f27fc(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = FUN_0027f4e0();
  uStack_c = uStack_10;
  if ((int)uStack_10 < 1) {
    uStack_c = 1;
  }
  uVar5 = *(uint *)(param_2 + 0xa8);
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x30) + 0x10) + 1000);
  if (-1 < (int)uVar5) {
    lVar3 = 0;
    if (uVar5 < *(uint *)(lVar6 + 0x28)) {
      lVar3 = *(long *)(lVar6 + 0x30) + (ulong)uVar5 * 0x48;
    }
    FUN_0037bb40(*(long *)(param_2 + 0x30),lVar3,2,4,&uStack_c);
  }
  iVar2 = *(int *)(param_2 + 0xac);
  if (-1 < iVar2) {
    if (uStack_10 == 0) {
      iVar4 = 0;
      while( true ) {
        uStack_8 = 0x3f000000;
        uVar5 = iVar4 + iVar2;
        uStack_4 = 0x3f000000;
        iVar4 = iVar4 + 1;
        lVar3 = 0;
        if (uVar5 < *(uint *)(lVar6 + 0x28)) {
          lVar3 = *(long *)(lVar6 + 0x30) + (ulong)uVar5 * 0x48;
        }
        FUN_0037bb40(*(undefined8 *)(param_2 + 0x30),lVar3,1,8,&uStack_8);
        if (iVar4 == 0x10) break;
        iVar2 = *(int *)(param_2 + 0xac);
      }
    }
    else if (uStack_c != 0) {
      uVar5 = 0;
      do {
        FUN_00279360(param_1,0x8e50,uVar5,&uStack_8);
        uVar1 = uVar5 + *(int *)(param_2 + 0xac);
        uVar5 = uVar5 + 1;
        lVar3 = 0;
        if (uVar1 < *(uint *)(lVar6 + 0x28)) {
          lVar3 = *(long *)(lVar6 + 0x30) + (ulong)uVar1 * 0x48;
        }
        FUN_0037bb40(*(undefined8 *)(param_2 + 0x30),lVar3,1,8,&uStack_8);
      } while (uVar5 < uStack_c);
    }
  }
  uVar5 = *(uint *)(param_2 + 0xb0);
  if (-1 < (int)uVar5) {
    lVar3 = 0;
    if (uVar5 < *(uint *)(lVar6 + 0x28)) {
      lVar3 = *(long *)(lVar6 + 0x30) + (ulong)uVar5 * 0x48;
    }
    FUN_0037bb40(*(undefined8 *)(param_2 + 0x30),lVar3,4,4,&uStack_10);
  }
  uVar5 = *(uint *)(param_2 + 0xa0);
  if (-1 < (int)uVar5) {
    lVar3 = 0;
    uStack_8 = CONCAT22(uStack_8._2_2_,(short)(1 << (ulong)(uStack_c & 0x1f)) + -1);
    if (uVar5 < *(uint *)(lVar6 + 0x28)) {
      lVar3 = *(long *)(lVar6 + 0x30) + (ulong)uVar5 * 0x48;
    }
    FUN_0037bb40(*(undefined8 *)(param_2 + 0x30),lVar3,0,2,&uStack_8);
  }
  return;
}

