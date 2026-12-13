// 功能：功能未能确认；可见对 _DAT_400004d0 执行掩码为 0x8000000 的按位或操作。
// rea decompile_all
// name: FUN_10021a4c
// address: 0x10021a4c
// body: available
// range: 0x10021a4c-0x10021afd inclusive
// range: 0x10021b9c-0x10021bf9 inclusive
// range: 0x10021c02-0x10021c05 inclusive
// range: 0x10021c22-0x10021c85 inclusive
// range: 0x10021cd0-0x10021cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10021a4c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,short param_5,
            undefined4 param_6)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  ushort *unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  short unaff_r7;
  undefined2 unaff_r8;
  int unaff_r10;
  ushort *unaff_r11;
  
  *(undefined2 *)(param_1 + param_4) = unaff_r8;
  *(undefined2 *)((uint)*unaff_r4 + unaff_r10) = unaff_r8;
  *(undefined2 *)(*unaff_r4 + 0x4001004a) = unaff_r8;
  *(undefined2 *)((uint)*unaff_r4 + param_4 + 6) = unaff_r8;
  *(undefined2 *)((uint)*unaff_r4 + param_4 + 8) = unaff_r8;
  *(undefined2 *)((uint)*unaff_r4 + param_4 + 10) = unaff_r8;
  FUN_100223bc(1,0x10021a50);
  if ((*unaff_r6 & 1) == 0) {
    _DAT_400004d0 = _DAT_400004d0 | 0x8000000;
    *(ushort *)(*unaff_r4 + 0x40010000) = *(ushort *)(*unaff_r4 + 0x40010000) & 0xffe0 | 0x1f;
    *(undefined2 *)(*unaff_r4 + 0x40010018) = 0x8026;
    (*_DAT_200015b0)();
  }
  else {
    *(char *)(unaff_r5 + 0x2c) = (char)unaff_r7;
    *(byte *)(unaff_r5 + 0x2d) = unaff_r6[3];
    iVar5 = FUN_1003aca8();
    iVar4 = DAT_10021ce0;
    if (iVar5 == 0) {
      FUN_1002163c();
      return 7;
    }
    uVar2 = *unaff_r11;
    *(short *)(unaff_r5 + 0x28) = (short)iVar5;
    *(short *)((uint)uVar2 + iVar4) = (short)iVar5;
    _DAT_400004d0 = _DAT_400004d0 | 0x800;
    *(undefined2 *)((uint)*unaff_r4 + DAT_10021ce4) = unaff_r8;
    *(undefined2 *)((uint)*unaff_r4 + unaff_r10) = unaff_r8;
    *(undefined2 *)(*unaff_r4 + 0x4001004a) = unaff_r8;
    if ((unaff_r6[3] == 7) || (unaff_r6[3] == 2)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    FUN_100223a0(uVar3);
    switch((uint)unaff_r6[3]) {
    case 0:
    case 3:
      _DAT_400004d0 = _DAT_400004d0 & 0xffffdfff | (unaff_r6[3] & 1) << 0xd | 0x1000;
      break;
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
      uVar3 = FUN_10048888();
      if ((byte)(unaff_r6[3] - 1) < 7) {
        uVar6 = *(undefined1 *)(iRam10021cec + (uint)(byte)(unaff_r6[3] - 1));
      }
      else {
        uVar6 = 0;
      }
      FUN_100284b8(uVar3,uVar6);
      FUN_10028468(*(ushort *)(unaff_r5 + 0x28) + 0x40010000,uVar3);
      FUN_10048764(uVar3);
      _DAT_400004d0 = _DAT_400004d0 & 0xffffefff;
    }
    iVar4 = DAT_10021ce8;
    *(ushort *)((uint)*unaff_r11 + DAT_10021ce8) =
         *(ushort *)((uint)*unaff_r11 + DAT_10021ce8) & 0xff87 | param_5 << 3;
    *(ushort *)((uint)*unaff_r11 + iVar4 + 2) = unaff_r7 << 3 | 6;
    *(ushort *)(*unaff_r11 + 0x40010000) = *(ushort *)(*unaff_r11 + 0x40010000) & 0x7fff;
    _DAT_400004d0 = _DAT_400004d0 | 0x800;
    *(ushort *)(*unaff_r4 + 0x40010000) = *(ushort *)(*unaff_r4 + 0x40010000) & 0xffe0 | 0x1e;
  }
  bVar1 = unaff_r6[1];
  _DAT_400004d4 = CONCAT11(bVar1,bVar1) | 0x10000;
  *(ushort *)(*unaff_r4 + 0x40010014) = CONCAT11(bVar1,DAT_200015d9);
  *(undefined2 *)(*unaff_r4 + 0x4001004c) = 0;
  *(undefined2 *)(*unaff_r4 + 0x4001004e) = 0;
  *(undefined2 *)(*unaff_r4 + 0x40010050) = 0;
  *(undefined4 *)(unaff_r5 + 4) = param_6;
  uVar3 = thunk_EXT_FUN_1fffe168();
  iVar4 = thunk_EXT_FUN_1fffef9e();
  if (iVar4 == 0) {
    *(undefined1 *)(unaff_r5 + 0x2e) = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar3);
  return 0;
}

