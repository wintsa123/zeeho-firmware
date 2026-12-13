// 功能：功能未能确认；检查条件 param_10 == 2。
// rea decompile_all
// name: FUN_002170b0
// address: 0x2170b0
// body: available
// range: 0x2170b0-0x2172bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002170b0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,undefined8 param_5,
            char param_6,ulong param_7,long param_8,undefined4 param_9,uint param_10)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  ulong local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  sVar2 = *(short *)(param_8 + 0x18);
  if (param_10 == 2) {
    if (sVar2 == 0xca) {
      if ((*(byte *)(param_8 + 0x1b) >> 2 & 3) == 2) goto LAB_00217134;
LAB_0021711c:
      if ((*(byte *)(param_8 + 0x1b) >> 2 & 3) == 1) goto LAB_00217134;
    }
    else {
LAB_00217144:
      if (sVar2 == 0xca) goto LAB_0021711c;
    }
  }
  else {
    if (sVar2 != 0xca) goto LAB_00217144;
    if ((*(byte *)(param_8 + 0x1b) >> 2 & 3) != 3) goto LAB_0021711c;
LAB_00217134:
    if (((*(ushort *)(param_8 + 0x1a) >> 7 & 7) == 0) &&
       (local_20 = param_4, uStack_18 = param_5, cVar3 = FUN_007c9100(param_8,1,param_9),
       cVar3 != '\0')) {
      bVar1 = *(byte *)(param_8 + 0x50);
      uVar5 = *(undefined8 *)(param_8 + 0x58);
      if ((param_6 == '\0') && ((*(byte *)(param_8 + 0x1a) >> 3 & 1) == 0)) {
        if ((char)local_20 == '\0') {
          cVar3 = FUN_00b44b3c(&local_20);
          if (cVar3 != '\0') goto LAB_0021712c;
        }
        else if ((byte)((char)local_20 - 0xeU) < 0x69) goto LAB_002171c8;
      }
      else {
LAB_002171c8:
        if (((bVar1 == 0) || ((char)local_20 == '\0')) ||
           (((int)(uint)*(ushort *)
                         (param_3 + ((local_20 & 0xff) * 0x7c + (ulong)bVar1 + 0x4000) * 2 + 0xf54)
             >> ((param_10 & 7) << 2) & 0xfU) != 0)) goto LAB_0021712c;
      }
      local_10._0_8_ = *(long *)(param_8 + 0x40);
      FUN_00620e6c(local_10);
      puVar4 = *(undefined8 **)(param_8 + 0x20);
      local_10._8_4_ = *(undefined4 *)(param_8 + 0x3c);
      auVar6 = FUN_007d7d1c(param_1,param_10,local_10,local_20,uStack_18,*puVar4,puVar4[1],puVar4[6]
                            ,puVar4[5],puVar4[6],bVar1,uVar5,*(undefined8 *)(param_8 + 0x60));
      if (local_10._0_8_ != 0) {
        FUN_00ef1b74(local_10);
      }
      local_10 = auVar6;
      FUN_0089269c(param_2,param_7,local_10,1);
      FUN_007ecae0(param_1,param_8,1,auVar6._0_8_);
      goto LAB_0021729c;
    }
  }
LAB_0021712c:
  param_7 = 0;
LAB_0021729c:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_7;
  return auVar6;
}

