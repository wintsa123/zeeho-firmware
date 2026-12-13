// 功能：功能未能确认；可见将 1 写入 iVar6 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_10046788
// address: 0x10046788
// body: available
// range: 0x10046788-0x100468a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10046788(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_30;
  undefined2 local_2c;
  int local_28;
  short local_24;
  short local_22;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  iVar1 = DAT_100468ac;
  uVar4 = 0xc;
  uVar5 = 0;
  if (*(byte *)((int)param_1 + 6) < 3) {
    do {
      iVar3 = uVar5 * 9 + iVar1;
      if ((6 < *(byte *)(iVar3 + 0x3c)) &&
         (iVar3 = FUN_100381c6(iVar3 + 0x36,param_1,6), iVar3 == 0)) {
        FUN_100489f0(param_1,uVar5 * 0x100 + 1,param_2);
        uVar4 = 0;
        goto LAB_100468a0;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 5);
    uVar5 = 0;
    do {
      if (*(char *)(uVar5 * 9 + iVar1 + 0x3c) == '\x01') {
        if (uVar5 < 5) goto LAB_1004684c;
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 5);
    uVar5 = 0;
    do {
      if (*(char *)(uVar5 * 9 + iVar1 + 0x3c) == '\0') {
        if (uVar5 < 5) {
          iVar3 = FUN_1006bd08();
          iVar6 = uVar5 * 9 + iVar1;
          *(char *)(iVar6 + 0x3e) = (char)iVar3;
          if (iVar3 != 0) {
            local_30 = *param_1;
            local_2c = *(undefined2 *)(param_1 + 1);
            local_1f = (undefined1)uVar5;
            local_28 = (uint)*(ushort *)(iVar1 + 0x14) + (uint)*(ushort *)(iVar1 + 0x22);
            if ((int)((uint)*(ushort *)(param_1 + 2) << 0x10) < 0) {
              local_24 = *(ushort *)(param_1 + 2) << 1;
            }
            else {
              local_24 = 0;
            }
            local_1e = *(undefined1 *)(iVar6 + 0x3e);
            local_22 = *(short *)(DAT_100468b0 + (uint)*(byte *)((int)param_1 + 6) * 2);
            sVar2 = FUN_1006a72c();
            local_22 = local_22 * (sVar2 + 1);
            local_1d = 0;
            uVar4 = FUN_10056694(&local_30);
            *(undefined1 *)(iVar6 + 0x3c) = 1;
            *(undefined4 *)(iVar6 + 0x36) = *param_1;
            *(undefined2 *)(iVar6 + 0x3a) = *(undefined2 *)(param_1 + 1);
            *(undefined4 **)(iVar1 + 4) = param_1;
LAB_100468a0:
            FUN_1006998e(param_2,uVar4);
            return 1;
          }
        }
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 5);
    uVar4 = 9;
  }
  else {
    uVar4 = 0x12;
  }
LAB_1004684c:
  FUN_1006998e(param_2,uVar4);
  return 0;
}

