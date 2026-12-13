// 功能：功能未能确认；函数体调用了 FUN_00040b60、FUN_00040c88。
// rea decompile_all
// name: FUN_000314e0
// address: 0x314e0
// body: available
// range: 0x314e0-0x315e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000314e0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  ushort local_2a [3];
  
  uVar2 = DAT_000315f8;
  uVar1 = DAT_000315f4;
  local_2a[0] = 0;
  uVar9 = (param_4 & 0x7ff) >> 3;
  if (uVar9 != 0) {
    psVar8 = (short *)(DAT_000315e8 + param_1 * 0x140);
    uVar7 = 0;
    do {
      iVar4 = param_3 + uVar7;
      iVar6 = (uint)*(byte *)(iVar4 + 2) * 0x10000 + (uint)*(byte *)(iVar4 + 3) * 0x1000000 +
              (uint)*(byte *)(iVar4 + 1) * 0x100 + (uint)*(byte *)(param_3 + uVar7);
      iVar4 = FUN_00040b60(param_2,iVar6,local_2a);
      if (iVar4 == 0) {
        iVar4 = param_3 + uVar7;
        iVar4 = (uint)*(byte *)(iVar4 + 6) * 0x10000 + (uint)*(byte *)(iVar4 + 7) * 0x1000000 +
                (uint)*(byte *)(iVar4 + 5) * 0x100 + (uint)*(byte *)(iVar4 + 4);
        uVar5 = 0;
        psVar3 = psVar8;
        do {
          if ((*psVar3 == 1) && (psVar3[1] == 2)) {
            psVar8[(uVar5 & 0xff) * 8] = 1;
            *(int *)(psVar8 + (uVar5 & 0xff) * 8 + 4) = iVar4;
            goto LAB_0003158a;
          }
          uVar5 = uVar5 + 1 & 0xffff;
          psVar3 = psVar3 + 8;
        } while (uVar5 != 0x14);
        psVar3 = psVar8;
        do {
          if (*psVar3 == 0) {
            *psVar3 = 1;
            psVar3[1] = 2;
            psVar3[2] = (short)iVar6;
            *(int *)(psVar3 + 4) = iVar4;
            psVar3[6] = 0;
            psVar3[7] = 0;
            goto LAB_0003158a;
          }
          psVar3 = psVar3 + 8;
        } while (psVar8 + 0xa0 != psVar3);
        FUN_00040c88(1,uVar2,uVar1,0xc1,DAT_000315ec,iVar6);
      }
      else {
        FUN_00040c88(1,uVar2,uVar1,0xc6,DAT_000315f0,iVar6);
      }
LAB_0003158a:
      uVar7 = uVar7 + 8 & 0xff;
      local_2a[0] = local_2a[0] + 1;
    } while (local_2a[0] < uVar9);
  }
  return;
}

