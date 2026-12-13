// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x51 处的操作。
// rea decompile_all
// name: FUN_0102507c
// address: 0x102507c
// body: available
// range: 0x102507c-0x1025229 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102507c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    FUN_0102a3d2(DAT_0102522c,param_1);
    FUN_01024fa0(param_1,0);
    piVar3 = (int *)*param_1;
    if (param_2 == 0) {
      *(char *)(*DAT_01025230 + 0xb5) = *(char *)(*DAT_01025230 + 0xb5) + '\x01';
    }
    else {
      *(char *)(*DAT_01025230 + 0xb6) = *(char *)(*DAT_01025230 + 0xb6) + '\x01';
      FUN_01026338(piVar3[3] + 0x5b);
    }
    if (piVar3[1] != 0) {
      if ((param_2 != 0) && ((*(byte *)((int)piVar3 + 0x22) & 0x22) == 0)) {
        FUN_01026a2c(piVar3,param_2);
      }
      if (piVar3[2] != 0) {
        if ((int)((uint)*(byte *)((int)piVar3 + 0x22) << 0x1b) < 0) {
          *(byte *)((int)piVar3 + 0x22) = *(byte *)((int)piVar3 + 0x22) & 0xef;
          FUN_01021c0c(0,DAT_01025240,piVar3[2],1);
        }
      }
      if (*piVar3 != 0) {
        FUN_01021d24(piVar3);
      }
      piVar3[1] = 0;
      FUN_01026500(piVar3);
    }
    FUN_010263c4(param_1[1],param_1[2],param_2);
    if (param_2 == 0) {
      if (*(char *)((int)param_1 + 0xae) < '\0') {
        *(byte *)(piVar3 + 9) = *(byte *)(piVar3 + 9) | 0x10;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0xae) << 0x19) < 0) {
        *(byte *)(piVar3 + 9) = *(byte *)(piVar3 + 9) | 0x20;
      }
      iVar1 = FUN_010288dc(0x54,DAT_01025238,DAT_01025234);
      FUN_010182ea(iVar1,0,0x54);
      FUN_010182d8(iVar1,*(int *)(*param_1 + 0xc) + 0x5b,7);
      if (*(int *)(piVar3[3] + 0x14) == 0) {
        if (*(char *)((int)param_1 + 0xae) < '\0') {
          *(undefined1 *)(iVar1 + 0x51) = 1;
        }
        if ((int)((uint)*(byte *)((int)param_1 + 0xae) << 0x19) < 0) {
          *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) | 2;
        }
      }
      else {
        FUN_010182d8(iVar1 + 8,*(int *)(piVar3[3] + 0x14),0x4c);
      }
      if ((*(byte *)((int)param_1 + 0xb2) & 3) == 1) {
        if ((*(byte *)((int)param_1 + 0xb9) & 3) == 1) {
          *(ushort *)(piVar3[3] + 0x20) = *(ushort *)(piVar3[3] + 0x20) | 0x2000;
        }
      }
      FUN_01026c7c(4,iVar1);
    }
    else {
      iVar1 = FUN_010288dc(8,DAT_01025238,DAT_01025244);
      FUN_010182ea(iVar1,0,8);
      if ((*param_1 != 0) && (iVar2 = *(int *)(*param_1 + 0xc), iVar2 != 0)) {
        FUN_010182d8(iVar1,iVar2 + 0x5b,7);
      }
      *(char *)(iVar1 + 7) = (char)param_2;
      FUN_01026c7c(0xe,iVar1);
    }
    if ((int)((uint)*(byte *)(*DAT_01025230 + 0xb7) << 0x19) < 0) {
      FUN_01024618();
    }
    FUN_01028974(param_1);
    FUN_01028908(param_1,DAT_01025238,DAT_0102523c);
  }
  return;
}

