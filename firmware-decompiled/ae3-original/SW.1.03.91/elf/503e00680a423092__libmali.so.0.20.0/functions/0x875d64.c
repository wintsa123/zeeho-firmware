// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_00864568。
// rea decompile_all
// name: FUN_00875d64
// address: 0x875d64
// body: available
// range: 0x875d64-0x876067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00875d64(long param_1,uint param_2,char param_3,long *param_4,byte *param_5,uint param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  ushort uVar7;
  code *pcVar8;
  undefined8 uVar9;
  long local_38 [3];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  uVar7 = 2;
  if (*(short *)(param_1 + 0x18) != 0xb0) {
    uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x28) + (ulong)param_2 * 0x10);
    uVar7 = *(ushort *)(param_1 + 0x48) >> 6;
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x28) + (ulong)param_2 * 0x10 + 8);
    cVar3 = FUN_007c9100(param_1,1,param_2);
    if (cVar3 == '\0') {
      if (*(short *)(param_1 + 0x18) != 0xab) {
        return 0;
      }
      lVar5 = (ulong)*(uint *)(*(long **)(param_1 + 0x20) + 1) * 0x10;
      lVar6 = *(long *)(**(long **)(param_1 + 0x20) + 0x28);
      if (*(code **)(*param_4 + 0x3c0) == (code *)&LAB_005c52e4) {
        return 0;
      }
      cVar3 = (**(code **)(*param_4 + 0x3c0))
                        (param_4,uVar1,uVar9,*(undefined1 *)(lVar6 + lVar5),
                         *(undefined8 *)(lVar6 + lVar5 + 8));
      if (cVar3 == '\0') {
        return 0;
      }
    }
    if (6 < param_6) {
      return 0;
    }
    uVar2 = *(ushort *)(param_1 + 0x18);
    if (uVar2 < 0x56) {
      if (uVar2 < 0x54) {
        if (uVar2 != 0x52) {
          if (0x52 < uVar2) {
            return uVar7 & 1 | *param_5 >> 5 & 1;
          }
          if (uVar2 != 0xb) {
            return 0;
          }
          if (param_3 == '\0') {
            return 1;
          }
          cVar3 = FUN_00864568(param_4,0xb,uVar1,uVar9);
          if (cVar3 != '\0') {
            return 1;
          }
          lVar6 = *(long *)(param_1 + 0x50);
          pcVar8 = *(code **)(*param_4 + 0x158);
          lVar5 = FUN_00fcdc28();
          if (*(long *)(lVar6 + 0x20) == lVar5) {
            FUN_00fd3790(local_38,lVar6 + 0x20);
          }
          else {
            FUN_00fce17c();
          }
          if (local_38[0] == lVar5) {
            FUN_00fd3970(local_38);
          }
          else {
            FUN_00fcf3ec(local_38);
          }
          if (local_38[0] == lVar5) {
            FUN_00fd3800(auStack_18,local_38);
          }
          else {
            FUN_00fce1f4(auStack_18,local_38);
          }
          uVar7 = 0;
          if (pcVar8 != (code *)&LAB_0062aff4) {
            bVar4 = (*pcVar8)(param_4,auStack_20,uVar1,uVar9);
            uVar7 = (ushort)bVar4;
          }
          FUN_005deeac(auStack_18);
          FUN_005deeac(local_38);
          return uVar7;
        }
        if (((*param_5 >> 1 & 1) == 0) && ((uVar7 & 1) == 0)) {
          return 0;
        }
        if ((param_3 != '\0') && (cVar3 = FUN_007f5ac4(param_4,0x53,uVar1,uVar9), cVar3 == '\0')) {
          return 0;
        }
      }
      bVar4 = FUN_00875d64(**(undefined8 **)(param_1 + 0x20),
                           *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4,
                           param_5,param_6 + 1);
      uVar7 = (ushort)bVar4;
      if (bVar4 == 0) {
        bVar4 = FUN_00875d64(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x28),
                             *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x30),param_3,param_4,
                             param_5,param_6 + 1);
        uVar7 = (ushort)bVar4;
      }
    }
    else {
      if (((uVar2 != 0xab) && (uVar2 != 0xb4)) && (uVar2 != 0xa8)) {
        return 0;
      }
      bVar4 = FUN_00875d64(**(undefined8 **)(param_1 + 0x20),
                           *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4,
                           param_5,param_6 + 1);
      uVar7 = (ushort)bVar4;
    }
  }
  return uVar7;
}

