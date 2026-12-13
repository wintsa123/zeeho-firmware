// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00049480
// address: 0x49480
// body: available
// range: 0x49480-0x4958d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00049480(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  
  if (*(char *)(param_1 + 0x17) == '\0') {
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x01';
    if ((*(char *)(DAT_00049590 + param_3 * 4) == '\0') &&
       (iVar3 = FUN_00048f38(param_2,*(undefined1 *)(DAT_00049590 + param_3 * 4 + 1),DAT_00049590,0,
                             param_4), iVar3 == 0)) {
      *(undefined1 *)(param_1 + 0x17) = 1;
      uVar2 = 0;
    }
    else if (*(byte *)*DAT_00049594 < *(byte *)(param_1 + 0x16)) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      uVar2 = 4;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    cVar1 = *(char *)(DAT_00049590 + param_3 * 4);
    if ((cVar1 == '\0') && (iVar3 = FUN_00048fd0(param_2), iVar3 == 0)) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)(param_1 + 0x17) = 0;
      cVar1 = *(char *)(DAT_00049590 + param_3 * 4 + 2);
      if (cVar1 == '\0') {
        iVar3 = FUN_00048f38(param_2,*(undefined1 *)(DAT_00049590 + param_3 * 4 + 3));
        bVar4 = *(char *)(param_1 + 0x16) + 1;
        *(byte *)(param_1 + 0x16) = bVar4;
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 0x17) = 1;
          return 3;
        }
      }
      else {
        if (cVar1 == '\x01') {
          return 3;
        }
        bVar4 = 1;
        *(undefined1 *)(param_1 + 0x16) = 1;
      }
      if (*(byte *)*DAT_00049594 < bVar4) {
        *(undefined1 *)(param_1 + 0x16) = 0;
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      iVar3 = FUN_0001a898();
      pbVar5 = (byte *)*DAT_00049594;
      if ((uint)(iVar3 - *(int *)(param_1 + 8)) < *(uint *)(pbVar5 + 4)) {
        uVar2 = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x17) = 0;
        if ((uint)*pbVar5 < (uint)*(byte *)(param_1 + 0x16)) {
          *(undefined1 *)(param_1 + 0x16) = 0;
          uVar2 = 4;
        }
        else {
          iVar3 = *(byte *)(param_1 + 0x16) + 1;
          *(char *)(param_1 + 0x16) = (char)iVar3;
          if ((cVar1 == '\0') &&
             (iVar3 = FUN_00048f38(param_2,*(undefined1 *)(DAT_00049590 + param_3 * 4 + 1),iVar3,
                                   DAT_00049590,param_4), iVar3 == 0)) {
            *(undefined1 *)(param_1 + 0x17) = 1;
            uVar2 = 0;
          }
          else if (*(byte *)*DAT_00049594 < *(byte *)(param_1 + 0x16)) {
            *(undefined1 *)(param_1 + 0x16) = 0;
            uVar2 = 4;
          }
          else {
            uVar2 = 2;
          }
        }
      }
    }
  }
  return uVar2;
}

