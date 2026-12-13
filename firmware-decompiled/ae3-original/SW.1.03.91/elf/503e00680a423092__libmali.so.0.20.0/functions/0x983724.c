// 功能：功能未能确认；函数体调用了 FUN_0097cfe4、FUN_0096a2a4。
// rea decompile_all
// name: FUN_00983724
// address: 0x983724
// body: available
// range: 0x983724-0x98397b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00983724(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  undefined2 local_8;
  undefined1 local_6;
  
  lVar4 = param_3 + (ulong)*(uint *)(param_3 + 8) * -8;
  lVar7 = *(long *)(lVar4 + 0x18);
  if (lVar7 == 0) {
    cVar1 = '\0';
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 0xd0);
    cVar1 = FUN_0097cfe4(uVar8,lVar7);
    uVar2 = FUN_0096a2a4(uVar8);
    if (2 < uVar2) {
      FUN_00982f3c(param_1,param_2,lVar7);
    }
    uVar2 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    if ((3 < uVar2) && ((*(uint *)(param_3 + 0x1c) >> 0x18 & 1) != 0)) {
      FUN_00980090(param_1,param_2,0x6d);
    }
    lVar4 = param_3 + (ulong)*(uint *)(param_3 + 8) * -8;
  }
  lVar4 = *(long *)(lVar4 + 0x20);
  if ((lVar4 != 0) && (uVar3 = *(uint *)(lVar4 + 8), uVar3 != 0)) {
    lVar7 = (ulong)(uVar3 - 1) + 1;
    if (cVar1 == '\0') {
      lVar6 = 0;
      while( true ) {
        pcVar9 = *(char **)(lVar4 + lVar6 + (ulong)uVar3 * -8);
        if ((pcVar9 != (char *)0x0) && (*pcVar9 == '\n')) {
          lVar5 = FUN_0097e2e8(param_1,0x28,param_2);
          if (*(long *)(pcVar9 + (ulong)*(uint *)(pcVar9 + 8) * -8) == 0) {
            auVar10 = ZEXT816(0);
          }
          else {
            auVar10 = FUN_00ef0c6c(*(long *)(pcVar9 + (ulong)*(uint *)(pcVar9 + 8) * -8));
          }
          FUN_009813d8(param_1,lVar5,3,auVar10._0_8_,auVar10._8_8_);
          local_6 = 1;
          local_8 = 0xd;
          FUN_0097e9e0(param_1,lVar5 + 8,0x1c,&local_8,*(undefined8 *)(pcVar9 + 0x18));
        }
        if (lVar6 + 8 == lVar7 * 8) break;
        lVar6 = lVar6 + 8;
        uVar3 = *(uint *)(lVar4 + 8);
      }
    }
    else {
      lVar6 = 0;
      while( true ) {
        pcVar9 = *(char **)(lVar4 + lVar6 + (ulong)uVar3 * -8);
        if ((pcVar9 != (char *)0x0) && (*pcVar9 == '\n')) {
          lVar5 = FUN_0097e2e8(param_1,0x28,param_2);
          if (*(long *)(pcVar9 + (ulong)*(uint *)(pcVar9 + 8) * -8) == 0) {
            auVar10 = ZEXT816(0);
          }
          else {
            auVar10 = FUN_00ef0c6c(*(long *)(pcVar9 + (ulong)*(uint *)(pcVar9 + 8) * -8));
          }
          FUN_009813d8(param_1,lVar5,3,auVar10._0_8_,auVar10._8_8_);
          local_6 = 1;
          local_8 = 0xf;
          FUN_0097e9e0(param_1,lVar5 + 8,0x1c,&local_8,*(undefined8 *)(pcVar9 + 0x18));
        }
        lVar6 = lVar6 + 8;
        if (lVar6 == lVar7 * 8) break;
        uVar3 = *(uint *)(lVar4 + 8);
      }
    }
  }
  return;
}

