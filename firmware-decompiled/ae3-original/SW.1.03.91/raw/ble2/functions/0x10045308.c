// 功能：功能未能确认；可见将 2 写入 iVar2 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_10045308
// address: 0x10045308
// body: available
// range: 0x10045308-0x100453c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10045308(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  ushort uVar5;
  undefined4 uVar6;
  ushort *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = DAT_100453c8;
  uVar6 = 0xc;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (*(char *)(DAT_100453c8 + 0x68) == '\0') {
    uVar1 = param_1[1];
    if ((((uVar1 < *param_1) &&
         (uVar5 = (ushort)*(byte *)((int)param_1 + 7),
         (ushort)(uVar5 + (*(ushort *)(DAT_100453c8 + 0x24) >> 0xb)) < uVar1)) && (1 < uVar1)) &&
       ((uVar5 != 0 && (uVar5 < 0x31)))) {
      iVar4 = FUN_1006a72c();
      local_28 = (ushort *)CONCAT13(local_28._3_1_,*(undefined3 *)(param_1 + 2));
      local_24 = CONCAT22(*param_1,param_1[1]);
      local_20 = CONCAT13(*(undefined1 *)(iVar2 + 0x26),
                          CONCAT12((char)param_1[4],
                                   (ushort)*(byte *)((int)param_1 + 7) +
                                   (*(ushort *)(iVar2 + 0x24) >> 0xb)));
      local_1c = CONCAT31(local_1c._1_3_,*(char *)(iVar2 + 0x13) == '\x02');
      if (iVar4 == 0) {
        uVar3 = 0x100;
      }
      else if (iVar4 == 1) {
        uVar3 = 0x200;
      }
      else {
        uVar3 = 0x300;
      }
      local_1c = CONCAT22(uVar3,(undefined2)local_1c);
      uVar6 = FUN_100552c8(&local_28);
      *(undefined1 *)(iVar2 + 0x68) = 2;
      FUN_1003818a(DAT_100453cc,0x3d);
    }
    else {
      uVar6 = 0x12;
    }
  }
  FUN_10069972(param_2,uVar6);
  return 0;
}

