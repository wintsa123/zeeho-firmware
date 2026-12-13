// 功能：功能未能确认；通过 DAT_10048830 + 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_10048764
// address: 0x10048764
// body: available
// range: 0x10048764-0x1004882f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004882c to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048764(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (*(code **)(DAT_10048830 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10048776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_10048830 + 4))(param_1);
    return;
  }
  puVar6 = param_1 + -1;
  uVar7 = 0;
  *(undefined2 *)puVar6 = 0xf00f;
  uVar1 = *(ushort *)((int)param_1 + -2);
  puVar5 = (undefined4 *)0x0;
  thunk_EXT_FUN_1fffe168();
  do {
    puVar3 = *(undefined4 **)(DAT_10048834 + uVar7 * 4 + 0x18);
    if ((param_1 < puVar3) ||
       ((undefined4 *)((uint)*(ushort *)(DAT_10048834 + uVar7 * 2 + 0x24) + (int)puVar3) < param_1))
    {
      uVar7 = uVar7 + 1 & 0xff;
    }
    else {
      puVar5 = puVar3;
    }
  } while ((uVar7 < 3) && (puVar5 == (undefined4 *)0x0));
  puVar3 = (undefined4 *)0x0;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      puVar3[1] = puVar6;
      *param_1 = 0;
      param_1[1] = puVar3;
      *(ushort *)((int)param_1 + -2) = uVar1;
      *(undefined2 *)puVar6 = 0xa55a;
LAB_10048828:
      thunk_EXT_FUN_1fffe176();
      return;
    }
    if ((undefined4 *)((uint)*(ushort *)((int)puVar5 + 2) + (int)puVar5) == puVar6) {
      uVar7 = (uint)*(ushort *)((int)puVar5 + 2) + (uint)uVar1;
      sVar2 = (short)uVar7;
      *(short *)((int)puVar5 + 2) = sVar2;
      iVar4 = puVar5[1];
      if (iVar4 == (uVar7 & 0xffff) + (int)puVar5) {
        *(short *)((int)puVar5 + 2) = sVar2 + *(short *)(iVar4 + 2);
        puVar5[1] = *(undefined4 *)(iVar4 + 4);
        if (*(int *)(iVar4 + 4) != 0) {
          *(undefined4 **)(*(int *)(iVar4 + 4) + 8) = puVar5;
        }
      }
      goto LAB_10048828;
    }
    if (puVar6 < puVar5) {
      puVar3[1] = puVar6;
      param_1[1] = puVar3;
      *(undefined2 *)puVar6 = 0xa55a;
      if ((undefined4 *)((int)puVar6 + (uint)uVar1) == puVar5) {
        *param_1 = puVar5[1];
        if (puVar5[1] != 0) {
          *(undefined4 **)(puVar5[1] + 8) = puVar6;
        }
        *(ushort *)((int)param_1 + -2) = *(short *)((int)puVar5 + 2) + uVar1;
      }
      else {
        *param_1 = puVar5;
        puVar5[2] = puVar6;
        *(ushort *)((int)param_1 + -2) = uVar1;
      }
      goto LAB_10048828;
    }
    puVar3 = puVar5;
    puVar5 = (undefined4 *)puVar5[1];
  } while( true );
}

