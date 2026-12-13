// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x4b 处的操作。
// rea decompile_all
// name: FUN_1005488c
// address: 0x1005488c
// body: available
// range: 0x1005488c-0x10054903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1005488c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  ushort uVar6;
  int iVar7;
  undefined4 unaff_r6;
  undefined4 uVar8;
  
  piVar1 = DAT_10054904;
  iVar5 = *DAT_10054904;
  if (iVar5 == 0) {
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar5,1);
  if (*(ushort *)(iVar5 + 0x18) >> 0xe == 1) {
    iVar2 = FUN_1003b40c();
    *(uint *)(iVar5 + 4) =
         *(uint *)(iVar5 + 4) +
         ((_DAT_400000e4 + iVar2 + (*(uint *)(iVar5 + 4) >> 1) & 7) + 2 & 0xe) * 2 & 0xfffffff;
    iVar2 = *DAT_10054730;
    FUN_1003d08c(7,1);
    FUN_1003de50(10,0);
    iVar5 = thunk_EXT_FUN_1fffef9e(iVar2);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar2 + 0x4b) = 0;
    }
    return;
  }
  iVar5 = *piVar1;
  uVar3 = FUN_1003b40c();
  *(char *)(iVar5 + 0x48) =
       (char)(uVar3 % 4) + *(char *)(iVar5 + 0x48) + *(char *)(DAT_10054908 + 0xf);
  FUN_100546bc();
  iVar5 = DAT_10054888;
  piVar1 = DAT_10054884;
  iVar2 = *DAT_10054884;
  *(byte *)(iVar2 + 0x4a) = *(byte *)(iVar2 + 0x28) & 1;
  *(undefined2 *)(iVar2 + 0x18) = 0x4000;
  *(undefined1 *)(iVar2 + 0x1a) = *(undefined1 *)(iVar5 + 0xc);
  iVar7 = *(int *)(iVar2 + 0x40);
  if (iVar7 != 0) {
    FUN_1003dd04(10,0,*(undefined1 *)(iVar7 + 6),1,3,unaff_r4,unaff_r5,unaff_r6);
    FUN_1003dca0(10,*(undefined2 *)(iVar7 + 4));
    FUN_1003d08c(7,0);
    FUN_1003de50(10,0);
    *(undefined1 *)(iVar2 + 0x3e) = *(undefined1 *)(iVar2 + 0x3d);
    if (*(int *)(iVar2 + 0x44) != -1) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 0x44);
      *(undefined2 *)(iVar2 + 0x18) = 0;
      *(undefined1 *)(iVar2 + 0x1a) = *(undefined1 *)(iVar2 + 0x48);
    }
    iVar7 = thunk_EXT_FUN_1fffef9e(iVar2);
    if (iVar7 == 0) {
      *(undefined1 *)(iVar2 + 0x49) = 1;
      *(undefined1 *)(iVar2 + 0x4b) = 0;
      return;
    }
    uVar3 = FUN_1003b40c();
    *(char *)(iVar2 + 0x48) =
         (char)uVar3 + (char)(uVar3 / 4) * -4 + *(char *)(iVar5 + 0xf) + *(char *)(iVar2 + 0x48);
    return;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar5 = FUN_1003b2c2(iVar2 + 0x2c);
    if (iVar5 == 0) {
      FUN_10048764(*piVar1);
      *piVar1 = 0;
      return;
    }
    uVar4 = *(ushort *)(iVar5 + 10) & 0x3ff;
    if ((*(ushort *)(iVar5 + 10) & 0x3ff) == 0) {
      return;
    }
    uVar6 = 0x11;
    if (uVar4 < 0x11) {
      uVar6 = uVar4;
    }
    *(int *)(iVar2 + 0x34) = iVar5;
    *(ushort *)(iVar2 + 0x3a) = uVar4;
    *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar5 + 8);
    uVar8 = 1;
    if ((*(ushort *)(iVar5 + 10) & 0x3fff) >> 0xc != 1) {
      uVar8 = 2;
    }
  }
  else {
    uVar6 = *(ushort *)(iVar2 + 0x3a);
    if (uVar6 == 0) {
      return;
    }
    if (0x10 < uVar6) {
      uVar6 = 0x11;
    }
    uVar8 = 1;
  }
  FUN_1003dd04(10,0,uVar6,0,uVar8,unaff_r4,unaff_r5,unaff_r6);
  FUN_1003dae0(10,*(undefined2 *)(iVar2 + 0x38));
  FUN_1003d08c(7,0);
  FUN_1003de50(10,0);
  *(ushort *)(iVar2 + 0x3a) = *(short *)(iVar2 + 0x3a) - uVar6;
  *(ushort *)(iVar2 + 0x38) = *(short *)(iVar2 + 0x38) + uVar6;
  *(undefined1 *)(iVar2 + 0x3e) = *(undefined1 *)(iVar2 + 0x3c);
  iVar5 = thunk_EXT_FUN_1fffef9e(iVar2);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar2 + 0x49) = 0;
    *(undefined1 *)(iVar2 + 0x4b) = 0;
  }
  return;
}

