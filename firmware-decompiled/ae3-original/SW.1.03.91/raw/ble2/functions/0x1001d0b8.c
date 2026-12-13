// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_1001d0b8
// address: 0x1001d0b8
// body: available
// range: 0x1001d0b8-0x1001d1c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d0b8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  char local_30;
  char local_2f;
  byte local_2e;
  uint local_2c;
  int local_28;
  int local_24;
  
  iVar2 = DAT_1001d1c8;
  uVar4 = 0;
  uVar3 = 0;
LAB_1001d0d6:
  do {
    local_34 = 0;
    local_38 = 0;
    local_3c = 0;
    uStack_40 = 0;
    local_44 = 0;
    FUN_1001d834(param_1,uVar3,&local_44,0x14);
    local_28 = local_3c;
    local_2c = uVar3;
    if (local_3c == iVar2) {
      local_30 = '\x01';
      local_24 = local_38;
      local_2f = FUN_1001d6fc(&local_44);
      local_2e = FUN_1001d6fc((int)&local_44 + 3,4);
      if ((local_2f == '\x01') && (local_30 != '\0')) {
        uVar4 = uVar4 + 1;
      }
      if (local_2c == 0xffffffff) {
        uVar3 = 0;
        goto LAB_1001d0d6;
      }
    }
    else {
      local_30 = '\0';
      local_24 = -1;
    }
    uVar1 = *(uint *)(param_1 + 0xc);
    uVar3 = local_2c;
    if (local_24 != -1) {
      uVar3 = uVar1 * local_24 + local_2c;
    }
    if (local_24 == -1) {
      uVar3 = uVar3 + uVar1;
    }
    if (*(uint *)(param_1 + 0x10) <= uVar3) {
      if (1 < uVar4) {
LAB_1001d176:
        *(undefined1 *)(param_1 + 0x2c) = 0;
        return;
      }
      do {
        uVar3 = 0;
        while( true ) {
          FUN_1001c8f8(param_1,uVar3,&local_30,0);
          if ((local_30 != '\0') && (local_2e - 2 < 2)) {
            FUN_1001cffc(&local_30,param_1);
          }
          if (local_2c == 0xffffffff) break;
          if (local_24 == -1) {
            iVar2 = *(int *)(param_1 + 0xc);
          }
          else {
            iVar2 = *(int *)(param_1 + 0xc) * local_24;
          }
          uVar3 = iVar2 + local_2c;
          if (*(uint *)(param_1 + 0x10) <= uVar3) goto LAB_1001d176;
        }
      } while( true );
    }
    if (uVar3 != uVar1 * (uVar3 / uVar1)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  } while( true );
}

