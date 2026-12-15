// 功能：功能未能确认；函数体调用了 FUN_00395880、FUN_00342780。
// rea decompile_all
// name: FUN_00348ddc
// address: 0x348ddc
// body: available
// range: 0x348ddc-0x348ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00348ddc(long param_1,long param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uint uStack_c;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  
  puVar7 = (undefined8 *)(param_2 + 0x10);
  uStack_30 = *puVar7;
  FUN_00395880(&uStack_30);
  cVar2 = FUN_00342780(puVar7);
  if (cVar2 == '\0') {
    uVar4 = FUN_00397440(&uStack_30);
    if (uVar4 != 0) {
      lVar5 = *(long *)(param_2 + 8);
      *(long *)(param_1 + 0x10) = *(long *)(lVar5 + 0xc0) + *(long *)(lVar5 + 0xa0);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar5 + 0xb8);
      if (1 < uVar4) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)(param_1 + 0x18) = *(long *)(lVar5 + 0xe8) + *(long *)(lVar5 + 200);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar5 + 0xe0);
        if (uVar4 != 2) {
          lVar5 = *(long *)(param_2 + 8);
          *(long *)(param_1 + 0x20) = *(long *)(lVar5 + 0x110) + *(long *)(lVar5 + 0xf0);
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar5 + 0x108);
          if (uVar4 != 3) {
            *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(long *)(param_2 + 8) + 0x130);
          }
        }
      }
    }
  }
  else {
    FUN_00340d00(*(undefined8 *)(param_2 + 8),puVar7,&uStack_28);
    uVar4 = ((*(uint *)(param_1 + 0x1c) & 0xfffdffff | (uint)bStack_7 << 0x11) & 0xfffbffff |
            (uint)bStack_6 << 0x12) & 0xfff7ffff | (uint)bStack_5 << 0x13;
    *(undefined8 *)(param_1 + 0x10) = uStack_28;
    *(uint *)(param_1 + 0x1c) = uVar4;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffe000 | uStack_c & 0x1fff;
    *(undefined8 *)(param_1 + 0x20) = uStack_20;
    if (param_3 != '\0') {
      *(uint *)(param_1 + 0x1c) = uVar4 | 0x100000;
    }
  }
  uVar3 = 0;
  uVar4 = (uint)uStack_30 & 0x3fffff;
  uVar1 = ((uint)uStack_30 & 7) - 1;
  if (uVar1 < 5) {
    uVar3 = (ushort)*(undefined4 *)(&DAT_01148690 + (ulong)uVar1 * 4) & 7;
  }
  *(ushort *)(param_1 + 10) =
       *(ushort *)(param_1 + 10) & 0xffe0 | uVar3 | (ushort)((uVar4 >> 3 & 1) << 3) |
       (ushort)((uVar4 >> 4 & 1) << 4);
  cVar2 = FUN_00342f80(puVar7);
  if (cVar2 == '\0') {
    uVar3 = 0;
    uVar1 = (uVar4 >> 5 & 0xf) - 3;
    if (uVar1 < 4) {
      uVar3 = (ushort)((*(uint *)(&DAT_011486b0 + (ulong)uVar1 * 4) & 0xf) << 5);
    }
    uVar3 = uVar3 | *(ushort *)(param_1 + 10) & 0xfe1f;
  }
  else {
    uVar3 = *(ushort *)(param_1 + 10) & 0xfe1f;
  }
  uVar6 = 0;
  uVar4 = (uVar4 >> 9 & 7) - 1;
  if (uVar4 < 5) {
    uVar6 = (ushort)((*(uint *)(&DAT_011486c0 + (ulong)uVar4 * 4) & 7) << 9);
  }
  *(ushort *)(param_1 + 10) = uVar6 | uVar3 & 0xf1ff | 0x1000;
  *(byte *)(param_1 + 4) =
       *(byte *)(param_1 + 4) & 7 | (byte)((*(uint *)(param_2 + 0x40) & 0x1f) << 3);
  return;
}

