// 功能：功能未能确认；可见将 1 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0002cc0c
// address: 0x2cc0c
// body: available
// range: 0x2cc0c-0x2cd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002cc0c(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [6];
  
  if ((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
  {
    if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
      FUN_000279c8(*(undefined2 *)
                    (*(int *)(*DAT_0002cd64 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
    }
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x13] = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0xffff;
    uVar1 = FUN_0002c4cc(param_1 + 6,2,param_3);
    param_2[10] = (short)uVar1;
    param_2[0x14] = param_4;
    if (*(char *)(param_1 + 6) == '\x01') {
      if (uVar1 < 8) {
        return;
      }
    }
    else if (uVar1 < 7) {
      return;
    }
    if (7 < *(ushort *)(param_3 + 1)) {
      param_2[1] = 1;
      *(undefined1 *)(param_2 + 8) = 2;
      *(undefined1 *)(param_2 + 0x12) = 1;
      *(uint *)(param_2 + 2) = (uint)*(ushort *)(param_1 + 10);
      if (*(char *)(param_1 + 6) == '\x01') {
        iVar2 = FUN_0002c508(param_1,param_2,*param_3 + 2,6,auStack_1a);
      }
      else {
        *(char *)(param_2 + 4) = (char)**(undefined4 **)(param_1 + 0x18);
        iVar2 = FUN_0002c508(param_1,param_2,*param_3 + 3,5,auStack_1a);
      }
      if (iVar2 == 0) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 3;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_0002c640(param_1,param_2,0);
      }
      else if (iVar2 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          uVar3 = 6;
          iVar2 = *param_3 + 2;
        }
        else {
          uVar3 = 5;
          iVar2 = *param_3 + 3;
        }
        FUN_0002c580(param_2,iVar2,uVar3);
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
        *(undefined1 *)(param_2 + 8) = 5;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_0002c640(param_1,param_2,2);
      }
      else if (iVar2 == 3) {
        FUN_0002c640(param_1,param_2,3);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar2 == 1) {
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
    }
  }
  return;
}

