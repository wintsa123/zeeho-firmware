// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_1003f2dc
// address: 0x1003f2dc
// body: available
// range: 0x1003f2dc-0x1003f34d inclusive
// range: 0x1003f362-0x1003f3c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003f3b4 to 0x10046b9c FUN_10046b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003f2dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 *local_1c;
  
  uVar1 = (undefined1)param_3;
  local_1c = param_4;
  if (param_1 == 0) {
    uVar6 = 0x1101;
  }
  else {
    pcVar7 = *(code **)(param_1 + 8);
    if (pcVar7 != (code *)0x0) {
      if ((int)((uint)*(byte *)(param_1 + 2) << 0x18) < 0) {
        bVar2 = (*pcVar7)(0,0,&local_1c);
        uVar3 = (uint)bVar2;
      }
      else {
        uVar3 = FUN_1003b8ae(0,0,&local_1c,0xffff,pcVar7);
      }
      if (uVar3 == 0) {
        iVar4 = FUN_100381c6(*(undefined4 *)(param_1 + 8),&DAT_1003f3c4,2);
        if (iVar4 == 0) {
          puVar5 = (undefined1 *)FUN_100489c0(0x1101,0,param_2,(uint)local_1c & 0xffff);
          FUN_1003818a(puVar5,(uint)local_1c & 0xffff);
          *puVar5 = uVar1;
          *(undefined2 *)(puVar5 + 2) = *(undefined2 *)param_4;
        }
        else {
          iVar4 = FUN_100381c6(*(undefined4 *)(param_1 + 8),&DAT_1003f3c8,3);
          if (iVar4 == 0) {
            puVar5 = (undefined1 *)FUN_100489c0(0x1101,0,param_2,(uint)local_1c & 0xffff);
            FUN_1003818a(puVar5,(uint)local_1c & 0xffff);
            *puVar5 = uVar1;
            *(undefined4 *)(puVar5 + 1) = *param_4;
            *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(param_4 + 1);
          }
          else {
            puVar5 = (undefined1 *)FUN_100489c0(0x1101,0,param_2,(uint)local_1c & 0xffff);
            FUN_1003818a(puVar5,(uint)local_1c & 0xffff);
            *puVar5 = uVar1;
          }
        }
        FUN_10046b9c(puVar5);
      }
      return;
    }
    uVar6 = 0x1102;
  }
  uVar8 = FUN_100489c0(uVar6,0,param_2,1);
  *(undefined1 *)uVar8 = uVar1;
  FUN_10046b9c((undefined1 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),param_3,local_1c);
  return;
}

