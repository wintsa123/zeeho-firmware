// 功能：功能未能确认；可见将 param_2 写入 param_3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1001c8f8
// address: 0x1001c8f8
// body: available
// range: 0x1001c8f8-0x1001ca31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001c8f8(int param_1,uint param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  byte local_34;
  char local_33;
  int local_28;
  int local_20;
  
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (param_2 != *(uint *)(param_1 + 0xc) * (param_2 / *(uint *)(param_1 + 0xc))) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_1001d834(param_1,param_2,&local_48,0x14);
  iVar3 = DAT_1001ca34;
  *(uint *)(param_3 + 4) = param_2;
  *(int *)(param_3 + 8) = local_40;
  if (local_40 != iVar3) {
    *param_3 = 0;
    *(undefined4 *)(param_3 + 0xc) = 0xffffffff;
    return 8;
  }
  *param_3 = 1;
  *(undefined4 *)(param_3 + 0xc) = local_3c;
  uVar1 = FUN_1001d6fc(&local_48,4);
  param_3[1] = uVar1;
  uVar1 = FUN_1001d6fc((int)&local_48 + 3,4);
  param_3[2] = uVar1;
  if (param_4 != 0) {
    local_20 = *(int *)(param_3 + 4) + 0x14;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(int *)(param_3 + 0x14) = local_20;
    if (param_3[1] == '\x01') {
      *(int *)(param_3 + 0x10) = *(int *)(param_1 + 0xc) + -0x14;
      return 0;
    }
    if (param_3[1] == '\x02') {
      iVar3 = 0;
      do {
        if (param_2 == *(uint *)(param_1 + 0x268 + iVar3 * 8)) {
          iVar3 = *(int *)(param_1 + iVar3 * 8 + 0x26c);
          *(int *)(param_3 + 0x14) = iVar3;
          *(int *)(param_3 + 0x10) = (*(int *)(param_3 + 4) + *(int *)(param_1 + 0xc)) - iVar3;
          return 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      *(int *)(param_3 + 0x10) = *(int *)(param_1 + 0xc) + -0x14;
      while ((FUN_1001c810(param_1,&local_34), local_33 != '\0' || ((local_34 & 0xfb) == 1))) {
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + local_28;
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) - local_28;
        local_20 = FUN_1001c684(param_1,param_3,&local_34);
        if (local_20 == -1) {
          uVar4 = 0;
LAB_1001c9bc:
          iVar3 = FUN_1001d7bc(param_1,*(undefined4 *)(param_3 + 0x14),
                               *(int *)(param_3 + 4) + *(int *)(param_1 + 0xc));
          if (*(int *)(param_3 + 0x14) != iVar3) {
            iVar2 = *(int *)(param_1 + 0xc);
            *(int *)(param_3 + 0x14) = iVar3;
            *(int *)(param_3 + 0x10) = (iVar2 + *(int *)(param_3 + 4)) - iVar3;
          }
          FUN_1001c4bc(param_1,*(int *)(param_3 + 4),iVar3);
          return uVar4;
        }
      }
      *(undefined4 *)(param_3 + 0x10) = 0;
      uVar4 = 2;
      goto LAB_1001c9bc;
    }
  }
  return 0;
}

