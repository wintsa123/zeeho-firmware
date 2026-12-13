// 功能：功能未能确认；可见将 0 写入 *DAT_00073c0c 的操作。
// rea decompile_all
// name: FUN_00073a50
// address: 0x73a50
// body: available
// range: 0x73a50-0x73c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00073a50(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (*DAT_00073c0c < 10) {
    *DAT_00073c0c = *DAT_00073c0c + 1;
    return;
  }
  *DAT_00073c0c = 0;
  uVar7 = *DAT_00073c10;
  if ((uVar7 == 0) ||
     (uVar7 + (uint)((ulonglong)DAT_00073c14 * (ulonglong)uVar7 >> 0x25) * -500 != 0)) {
    uVar6 = *DAT_00073c18;
    if ((uVar6 != 0) &&
       (uVar6 + (uint)((ulonglong)DAT_00073c14 * (ulonglong)uVar6 >> 0x25) * -500 == 0)) {
      FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x19d,DAT_00073c2c,uVar7,uVar6);
    }
  }
  else {
    FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x19a,DAT_00073c2c,uVar7,*DAT_00073c18);
  }
  *DAT_00073c10 = *DAT_00073c10 + 1;
  if (*DAT_00073c1c == '\x01') {
    *DAT_00073c18 = *DAT_00073c18 + 1;
  }
  else {
    uVar2 = DAT_00073c28;
    puVar3 = DAT_00073c24;
    uVar4 = DAT_00073c20;
    if (*DAT_00073c1c == '\x02') {
      *DAT_00073c1c = '\0';
      uVar2 = DAT_00073c28;
      puVar3 = DAT_00073c24;
      uVar4 = DAT_00073c20;
    }
    while (uVar7 = FUN_000304e2(uVar4), 0x10 < uVar7) {
      FUN_0003042c(puVar3,0,0x200);
      iVar5 = FUN_000306a2(uVar4,puVar3,0xf);
      if (iVar5 != 0) {
        FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x1b8,DAT_00073c38,iVar5);
        return;
      }
      iVar5 = FUN_0003043c(puVar3,uVar2,4);
      if (iVar5 == 0) {
        if (0x1ef < *(ushort *)(DAT_00073c24 + 0xd)) {
          FUN_000306f6(DAT_00073c20,uVar7);
          FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x1c5,DAT_00073c4c,uVar7,
                       *(undefined2 *)(DAT_00073c24 + 0xd));
          return;
        }
        iVar5 = FUN_000306a2(DAT_00073c20,DAT_00073c24,*(ushort *)(DAT_00073c24 + 0xd) + 0x11);
        if (iVar5 != 0) {
          FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x1cd,DAT_00073c50,
                       *(undefined2 *)(DAT_00073c24 + 0xd),iVar5);
          return;
        }
        sVar1 = *(short *)(DAT_00073c24 + 0xd);
        *DAT_00073c40 = sVar1 + 0x11;
        iVar5 = FUN_0005bdc8(0);
        if (iVar5 != 0) {
          return;
        }
        *DAT_00073c1c = '\x01';
        *DAT_00073c44 = *DAT_00073c44 + 1;
        iVar5 = FUN_0005ba54(0,0x53,2,DAT_00073c24,sVar1 + 0x11,2,DAT_00073c48);
        if (iVar5 == 0) {
          return;
        }
        *DAT_00073c1c = '\0';
        return;
      }
      FUN_000306f6(uVar4,1);
      FUN_00040c88(4,DAT_00073c34,DAT_00073c30,0x1bf,DAT_00073c3c,*puVar3);
    }
  }
  return;
}

