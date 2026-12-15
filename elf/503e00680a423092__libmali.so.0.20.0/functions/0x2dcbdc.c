// 功能：功能未能确认；可见对 gles_vertexp_bb_neon_transform_and_produce_clip_bits 的调用。
// rea decompile_all
// name: FUN_002dcbdc
// address: 0x2dcbdc
// body: available
// range: 0x2dcbdc-0x2dcbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002dcbdc(long *param_1,long param_2,int param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (*(char *)(param_2 + 0xe) == '\0') {
    if (*(char *)(param_2 + 0xc) == '\0') {
      param_1[1] = param_2 + 0x10;
      uVar6 = gles_vertexp_bb_neon_transform_and_produce_clip_bits
                        (param_4 & 0xffffffff,param_2 + 0x10,param_1[2]);
      param_4 = uVar6 >> 8 & 0x3f;
      if ((int)param_4 == 0) {
        return 1;
      }
      if ((uVar6 & 0x3f) != 0) goto LAB_002dcc38;
      *(int *)(param_1 + 3) = (int)param_4;
    }
    else {
      *(int *)(param_1 + 3) = (int)param_4;
      param_4 = param_4 & 0xffffffff;
    }
    if (*(char *)(param_2 + 0xd) != '\0') {
      return 1;
    }
    uVar6 = (ulong)(param_3 * 2 + 1);
    uVar4 = param_3 * 2 + 2;
    lVar8 = *param_1 + uVar6 * 0x30;
    lVar5 = *param_1 + (ulong)uVar4 * 0x30;
    iVar2 = FUN_002dcbe0(param_1,lVar8,uVar6,param_4);
    iVar3 = FUN_002dcbe0(param_1,lVar5,uVar4,param_4);
    if (iVar3 != iVar2) {
      if (iVar3 == 1) {
        uVar4 = *(uint *)((long)param_1 + 0x34);
      }
      else {
        if (iVar2 != 1) {
          return 2;
        }
        uVar4 = *(uint *)((long)param_1 + 0x34);
        lVar5 = lVar8;
      }
      iVar3 = 2;
      uVar1 = uVar4 + 1 & 1;
      FUN_002e25a0(param_1 + (ulong)uVar4 * 6 + 7,lVar5,param_1 + (ulong)uVar1 * 6 + 7);
      *(uint *)((long)param_1 + 0x34) = uVar1;
    }
  }
  else {
LAB_002dcc38:
    uVar4 = *(uint *)(param_1 + 4);
    lVar7 = param_1[5];
    lVar5 = (ulong)uVar4 * 8;
    iVar2 = *(int *)(param_2 + 0x28);
    lVar8 = lVar7 + lVar5;
    if (iVar2 == *(int *)(lVar7 + lVar5)) {
      iVar2 = iVar2 + *(int *)(param_2 + 0x2c);
      *(int *)(lVar7 + lVar5) = iVar2;
    }
    else {
      *(int *)(lVar8 + 4) = iVar2 - *(int *)(lVar7 + lVar5);
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(param_2 + 0x2c) + *(int *)(param_2 + 0x28);
      *(int *)(lVar8 + 8) = iVar2;
      lVar8 = lVar8 + 8;
    }
    iVar3 = 0;
    iVar2 = (int)param_1[6] - iVar2;
    *(int *)(lVar8 + 4) = iVar2;
    *(uint *)(param_1 + 4) = uVar4 - (iVar2 == 0);
  }
  return iVar3;
}

