// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00c5bfc8
// address: 0xc5bfc8
// body: available
// range: 0xc5bfc8-0xc5c2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c5bfc8(long param_1,undefined8 *param_2,undefined8 *param_3,ulong *param_4,ulong *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  ulong local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = (uint)param_5[1];
  if (uVar5 < 0x41) {
    uVar9 = *param_5;
    if (uVar9 == 0) {
      return 0;
    }
    uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar10 = (uint)param_4[1];
    uVar4 = (uint)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    if (uVar5 < uVar4) {
      uVar4 = uVar5;
    }
    if (uVar10 < 0x41) goto LAB_00c5c12c;
LAB_00c5c020:
    uVar2 = FUN_00fd9f6c(param_4);
    if ((uVar10 == uVar2) && (uVar4 != 0)) {
LAB_00c5c140:
      uVar7 = FUN_00e985c8(*param_3,uVar5 - uVar4,0);
      if ((*(ushort *)((long)param_2 + 0x12) & 0x7fff) == 0x21) {
        uVar6 = FUN_00ed5eb0(0x23);
      }
      else {
        uVar6 = 0x23;
      }
      local_8 = 1;
      local_7 = 1;
      uVar8 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar8,uVar6,param_3,uVar7,&local_18);
      return uVar8;
    }
    cVar1 = FUN_00fd9568(param_4,param_5);
    if (cVar1 != '\0') {
LAB_00c5c26c:
      uVar6 = 0x20;
      uVar7 = FUN_00e98624(*param_3);
      if ((*(ushort *)((long)param_2 + 0x12) & 0x7fff) == 0x21) {
        uVar6 = FUN_00ed5eb0(0x20);
      }
      local_8 = 1;
      local_7 = 1;
      uVar8 = FUN_00f0bbf8(0x38,2);
      goto LAB_00c5c0d8;
    }
    iVar3 = FUN_00fda110(param_4);
    iVar3 = iVar3 - uVar4;
  }
  else {
    uVar4 = FUN_00fd9f6c(param_5);
    if (uVar5 == uVar4) {
      return 0;
    }
    uVar4 = FUN_00fda110(param_5);
    uVar10 = (uint)param_4[1];
    if (0x40 < uVar10) goto LAB_00c5c020;
LAB_00c5c12c:
    uVar9 = *param_4;
    if ((uVar4 != 0) && (uVar9 == 0)) goto LAB_00c5c140;
    if (uVar9 == *param_5) goto LAB_00c5c26c;
    if (uVar9 != 0) {
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar5 = (uint)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      if (uVar10 < uVar5) {
        uVar5 = uVar10;
      }
    }
    else {
      uVar5 = 0x40;
      if (uVar10 < 0x40) {
        uVar5 = uVar10;
      }
    }
    iVar3 = uVar5 - uVar4;
  }
  if (0 < iVar3) {
    FUN_007c45bc(&local_18,param_5,iVar3);
    if (local_10 < 0x41) {
      cVar1 = local_18 == *param_4;
    }
    else {
      cVar1 = FUN_00fd9568(&local_18,param_4);
      FUN_00c572f0(&local_18);
    }
    if (cVar1 != '\0') {
      uVar6 = 0x20;
      uVar7 = FUN_00e985c8(*param_3,(long)iVar3,0);
      if ((*(ushort *)((long)param_2 + 0x12) & 0x7fff) == 0x21) {
        uVar6 = FUN_00ed5eb0(0x20);
      }
      local_8 = 1;
      local_7 = 1;
      uVar8 = FUN_00f0bbf8(0x38,2);
LAB_00c5c0d8:
      FUN_00c4d84c(uVar8,uVar6,param_3,uVar7,&local_18);
      return uVar8;
    }
  }
  uVar7 = FUN_00e985c8(*param_2,(*(ushort *)((long)param_2 + 0x12) & 0x7fff) == 0x21,0);
  uVar7 = FUN_00c5bf4c(param_1 + 8,param_2,uVar7);
  return uVar7;
}

