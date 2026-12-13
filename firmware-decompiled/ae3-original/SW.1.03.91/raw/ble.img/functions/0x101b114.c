// 功能：功能未能确认；函数体调用了 FUN_01018410、FUN_010182d8。
// rea decompile_all
// name: FUN_0101b114
// address: 0x101b114
// body: available
// range: 0x101b114-0x101b1d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0101b114(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((uint)param_2[2] <= param_4) {
    uVar4 = param_2[2];
    if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
      iVar2 = *param_2 - param_2[4];
      uVar4 = (param_2[5] * 3) / 2;
      uVar3 = param_4 + 1 + iVar2;
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
        iVar1 = FUN_01018410(param_1,uVar4);
        if (iVar1 == 0) {
LAB_0101b162:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_010182d8(iVar1,param_2[4],iVar2);
        *(ushort *)(param_2 + 3) = (ushort)DAT_0101b1d4 & *(ushort *)(param_2 + 3) | 0x80;
      }
      else {
        iVar1 = FUN_0101b0c8(param_1,param_2[4],uVar4);
        if (iVar1 == 0) {
          FUN_01018310(param_1,param_2[4]);
          goto LAB_0101b162;
        }
      }
      param_2[4] = iVar1;
      *param_2 = iVar1 + iVar2;
      param_2[5] = uVar4;
      param_2[2] = uVar4 - iVar2;
      uVar4 = param_4;
    }
    if (uVar4 <= param_4) goto LAB_0101b1a2;
  }
  uVar4 = param_4;
LAB_0101b1a2:
  FUN_0101aa8e(*param_2,param_3,uVar4);
  param_2[2] = param_2[2] - uVar4;
  *param_2 = *param_2 + uVar4;
  return 0;
}

