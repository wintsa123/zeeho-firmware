// 功能：功能未能确认；函数体调用了 FUN_00980090、FUN_0097e9e0。
// rea decompile_all
// name: FUN_00984400
// address: 0x984400
// body: available
// range: 0x984400-0x9845ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00984400(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_8 [2];
  undefined1 local_6;
  
  if ((*(uint *)(param_3 + 0x1c) >> 0xb & 1) != 0) {
    FUN_00980090(param_1,param_2,0x2107);
    lVar6 = param_3 + (ulong)*(uint *)(param_3 + 8) * -8;
    lVar11 = *(long *)(lVar6 + 0x20);
    lVar6 = *(long *)(lVar6 + 0x18);
    lVar11 = *(long *)(lVar11 + (ulong)*(uint *)(lVar11 + 8) * -8);
    pcVar8 = *(char **)(lVar11 + (ulong)*(uint *)(lVar11 + 8) * -8);
    if (*pcVar8 == '\x01') {
      uVar9 = *(ulong *)(pcVar8 + 0x80) & 0xfffffffffffffff8;
    }
    else {
      uVar9 = (ulong)pcVar8 & 0xfffffffffffffff8;
      if (1 < (byte)(*pcVar8 - 0x18U)) {
        uVar9 = 0;
      }
    }
    if (*(uint *)(uVar9 + 0x20) < 0x41) {
      uVar5 = (ulong)(0x40 - *(uint *)(uVar9 + 0x20));
      iVar3 = (int)((*(long *)(uVar9 + 0x18) << (uVar5 & 0x3f)) >> (uVar5 & 0x3f));
    }
    else {
      iVar3 = (int)**(undefined8 **)(uVar9 + 0x18);
    }
    if (*(ulong *)(param_3 + 0x20) == (long)iVar3 * *(long *)(lVar6 + 0x20)) goto LAB_00984430;
    local_6 = 0;
    FUN_0097e9e0(param_1,param_2 + 8,0xb,auStack_8,*(ulong *)(param_3 + 0x20) >> 3);
  }
  lVar6 = *(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18);
LAB_00984430:
  uVar4 = FUN_00982d34(param_1,lVar6);
  FUN_0097fa98(param_1,param_2,0x49,uVar4);
  lVar6 = *(long *)(param_1 + 0xe0);
  if (lVar6 == 0) {
    lVar6 = FUN_00981a20(param_1);
  }
  lVar11 = *(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x20);
  if ((lVar11 != 0) && (uVar2 = *(uint *)(lVar11 + 8), uVar2 != 0)) {
    uVar1 = uVar2 - 1;
    lVar10 = 0;
    while( true ) {
      lVar7 = *(long *)(lVar11 + lVar10 + (ulong)uVar2 * -8);
      if ((lVar7 != 0) && (*(short *)(lVar7 + 2) == 0x21)) {
        FUN_0097fd44(param_1,param_2,lVar7,lVar6);
      }
      if (lVar10 + 8 == ((ulong)uVar1 + 1) * 8) break;
      lVar10 = lVar10 + 8;
      uVar2 = *(uint *)(lVar11 + 8);
    }
  }
  return;
}

