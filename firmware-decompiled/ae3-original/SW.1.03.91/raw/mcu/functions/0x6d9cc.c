// 功能：功能未能确认；可见将 1 写入 *DAT_0006dc84 的操作。
// rea decompile_all
// name: FUN_0006d9cc
// address: 0x6d9cc
// body: available
// range: 0x6d9cc-0x6d9e5 inclusive
// range: 0x6da48-0x6dc7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006d9cc(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined2 local_c;
  
  bVar1 = *(byte *)(DAT_0006dc7c + 0xdd);
  uVar2 = (bVar1 & 0x3f) >> 2;
  switch(param_1) {
  case 0:
    FUN_00046a58(1,2);
    FUN_0006892c(0xff,0);
    local_10 = *DAT_0006dc80;
    local_c = (undefined2)DAT_0006dc80[1];
    FUN_000689b0(0xff,&local_10);
    break;
  case 1:
    FUN_000779e8(0);
    break;
  case 2:
    FUN_000779f8(0);
    break;
  case 3:
    FUN_00077a08(0);
    break;
  case 4:
    FUN_00069c2c(3,0);
    break;
  case 5:
    FUN_00069d24(3,0);
    break;
  case 6:
    FUN_00069e10(3,0);
    break;
  case 7:
    FUN_0006d870(2);
    break;
  case 8:
    FUN_0006d95c(-1 < (char)*(byte *)(DAT_0006dc7c + 0xde));
    break;
  case 9:
    FUN_0004b040(0);
    FUN_0004b060(0);
    *DAT_0006dc84 = 1;
    FUN_0006d7b0();
    *(undefined4 *)(DAT_0006dc88 + 8) = 0;
    break;
  case 10:
    FUN_000696a8(3,1);
    break;
  case 0xb:
    FUN_0006990c(3,1);
    break;
  case 0xc:
    FUN_0006948c(3,0x1e);
    break;
  case 0xd:
    FUN_0006948c(3,1);
    FUN_00046a30(0x75);
    break;
  case 0xe:
    FUN_000695f8(3,6);
    break;
  case 0xf:
    FUN_00069244(3,1);
    break;
  case 0x10:
    FUN_000687b4(3,100);
    break;
  case 0x11:
    FUN_00069864(3,1);
    break;
  case 0x12:
    if ((bVar1 & 0x3f) >> 2 == 6) {
      FUN_00040c88(3,DAT_0006dc94,DAT_0006dc90,0x5e6,DAT_0006dc8c);
      FUN_00068eb0(3,0);
    }
    else {
      FUN_00068eb0(3,1);
    }
    break;
  case 0x13:
    FUN_00041bc0(0);
    if (*(char *)(DAT_0006dc7c + 0xdc) == '\v') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x12;
    }
    FUN_00069fb0(3,uVar3);
    break;
  case 0x14:
    FUN_000697a4(3,0);
    break;
  case 0x15:
    FUN_00068e08(3,2);
    break;
  case 0x16:
    FUN_00069394(3,10);
    break;
  case 0x17:
    FUN_00068f84(3,1);
    break;
  case 0x18:
    FUN_0006907c(0,1);
    break;
  case 0x19:
    if ((bVar1 & 3) == 0) {
      uVar3 = 0x14;
    }
    else {
      uVar3 = 10;
    }
    FUN_000692fc(3,uVar3);
    break;
  case 0x1a:
    FUN_00068d60(3,0);
    break;
  case 0x1b:
    FUN_00069b4c(3,0);
    break;
  case 0x1c:
    FUN_000699e8(3,uVar2 == 5);
    break;
  case 0x1d:
    FUN_00069ac8(3,uVar2 == 5);
    break;
  case 0x1e:
    FUN_0006aae4(3,(*(byte *)(DAT_0006dc7c + 0xde) & 0x80) == 0);
    break;
  case 0x1f:
    FUN_00069f00(3,1);
    break;
  case 0x20:
    FUN_00068658(3,0);
    break;
  case 0x21:
    FUN_000685c8(3);
    break;
  case 0x22:
    FUN_0006ad20(3,0);
    break;
  case 0x23:
    FUN_0006adbc(3,1);
    break;
  case 0x24:
    FUN_0006ae30(3,1);
    break;
  case 0x25:
    FUN_0006aea8(3,1);
    break;
  case 0x26:
    FUN_0006af0c(3,0);
    break;
  case 0x2d:
    FUN_0006a0a4(3,0);
    break;
  case 0x2e:
    FUN_00068cc4(3,1);
    break;
  case 0x2f:
    FUN_0006a198(3,0x1e);
    break;
  case 0x30:
    FUN_00063fa0(0);
  }
  return;
}

