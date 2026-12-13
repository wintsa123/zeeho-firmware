// 功能：功能未能确认；检查 local_3a 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1001555c
// address: 0x1001555c
// body: available
// range: 0x1001555c-0x1001568f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001555c(undefined2 *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5
                 ,char param_6)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int local_40;
  ushort local_3a;
  ushort local_38;
  ushort local_30;
  
  piVar1 = DAT_10015690;
  if (param_6 == '\0') {
    uVar6 = 0xe;
    uVar7 = 0xf;
  }
  else {
    uVar6 = 0x20;
    uVar7 = 0x21;
  }
  if (param_4 == 0) {
    uVar9 = 1;
  }
  else {
    iVar10 = 0;
    uVar9 = 1;
    bVar8 = false;
    do {
      uVar3 = FUN_1000d814(param_5,iVar10);
      if (uVar3 == 0) {
LAB_100155be:
        param_2[1] = uVar6;
        *param_2 = 1;
        FUN_1000d83c(param_2,2,uVar3);
        param_2[4] = 1;
        return 5;
      }
      local_40 = *piVar1;
      do {
        if (local_40 == 0) goto LAB_100155be;
        FUN_100154ac(&local_40);
        uVar2 = local_3a;
      } while (local_38 != uVar3);
      if ((local_3a & 2) == 0) {
        uVar4 = 2;
LAB_1001566c:
        param_2[1] = uVar6;
        *param_2 = 1;
        FUN_1000d83c(param_2,2,uVar3);
        param_2[4] = (char)uVar4;
        return 5;
      }
      uVar4 = FUN_100153ec(param_1,0,&local_40);
      if (uVar4 != 0) goto LAB_1001566c;
      if ((uVar2 & 0x100) == 0) {
        uVar4 = (uint)local_30;
      }
      else {
        uVar4 = (*(code *)*DAT_10015694)(*param_1,uVar3,0,0,0);
        local_30 = (ushort)uVar4;
      }
      if ((uVar4 == 0xffff) || (bVar8)) {
        bVar8 = true;
      }
      else {
        if (0xfe00 < uVar4) {
          uVar4 = uVar4 & 0xff;
          if (uVar4 != 0) goto LAB_1001566c;
          break;
        }
        iVar5 = FUN_1001550c(&local_40,0,param_2 + uVar9,param_3 - uVar9 & 0xffff,*param_1);
        uVar9 = uVar9 + iVar5 & 0xffff;
      }
      iVar10 = iVar10 + 2;
    } while (param_4 << 1 != iVar10);
  }
  *param_2 = uVar7;
  return uVar9;
}

