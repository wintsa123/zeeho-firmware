// 功能：功能未能确认；函数体调用了 FUN_00030416、FUN_00040c88。
// rea decompile_all
// name: FUN_0005111c
// address: 0x5111c
// body: available
// range: 0x5111c-0x51125 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005111c(void)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  byte *pbStack_18;
  short sStack_14;
  
  iVar4 = DAT_000512bc;
  if (*(char *)(DAT_000512bc + 0x10) != '\x02') {
    return;
  }
  uVar6 = *(uint *)(DAT_000512bc + 0x18);
  if (uVar6 < 8) {
    *(undefined4 *)(DAT_000512bc + 0x1c) = 0;
    bStack_20 = 0;
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1d = 0;
    uStack_1c = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    FUN_00030416(&uStack_1f,*(undefined4 *)(iVar4 + 0x14),uVar6);
    pbStack_18 = &bStack_20;
    sStack_14 = (short)(uVar6 + 1);
    FUN_00040c88(3,DAT_000512cc,DAT_000512c8,0xe2,DAT_000512c4,uVar6 + 1 & 0xffff,0,uStack_1f,
                 uStack_1e,uStack_1d,uStack_1c,uStack_1b,uStack_1a,uStack_19);
    FUN_00048478(0x79,&pbStack_18);
  }
  else {
    iVar4 = (int)((ulonglong)DAT_000512c0 * (ulonglong)uVar6 >> 0x20);
    uVar5 = iVar4 + (uVar6 - iVar4 >> 1) >> 2;
    iVar4 = uVar6 + uVar5 * -7;
    uVar5 = (iVar4 != 0) + uVar5 & 0xff;
    uVar6 = *(uint *)(DAT_000512bc + 0x1c);
    if (uVar6 < uVar5) {
      if (uVar6 == 0) {
        bStack_20 = 1;
      }
      else if (uVar6 == uVar5 - 1) {
        bStack_20 = bStack_20 | 3;
      }
      else {
        bStack_20 = 2;
      }
      bVar2 = bStack_20 & 3;
      bStack_20 = bVar2 | (byte)((uVar6 & 0x3f) << 2);
      iVar3 = *(int *)(DAT_000512bc + 0x14) + uVar6 * 7;
      uVar6 = *(uint *)(*(int *)(DAT_000512bc + 0x14) + uVar6 * 7);
      uStack_1f = (undefined1)uVar6;
      uStack_1e = (undefined1)(uVar6 >> 8);
      uStack_1d = (undefined1)(uVar6 >> 0x10);
      uStack_1c = (undefined1)(uVar6 >> 0x18);
      uVar1 = *(undefined2 *)(iVar3 + 4);
      uStack_19 = *(undefined1 *)(iVar3 + 6);
      uStack_1b = (undefined1)uVar1;
      uStack_1a = (undefined1)((ushort)uVar1 >> 8);
      pbStack_18 = &bStack_20;
      if (bVar2 == 3) {
        if (iVar4 == 0) {
          sStack_14 = 8;
        }
        else {
          sStack_14 = (short)iVar4 + 1;
        }
      }
      else {
        sStack_14 = 8;
      }
      FUN_00040c88(3,DAT_000512cc,DAT_000512c8,0xfd,DAT_000512c4,sStack_14,bStack_20,uVar6 & 0xff,
                   uStack_1e,uStack_1d,uStack_1c,uStack_1b,uStack_1a,uStack_19);
      FUN_00048478(0x79,&pbStack_18);
      *(int *)(DAT_000512bc + 0x1c) = *(int *)(DAT_000512bc + 0x1c) + 1;
      return;
    }
  }
  *(undefined1 *)(DAT_000512bc + 0x10) = 1;
  FUN_00051348();
  return;
}

