// 功能：功能未能确认；可见对 *DAT_100650e0 执行掩码为 0x1000000 的按位或操作。
// rea decompile_all
// name: FUN_10065f14
// address: 0x10065f14
// body: available
// range: 0x10064fe4-0x100650d9 inclusive
// range: 0x10065f14-0x10066039 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10065f14(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  iVar10 = *DAT_1006603c;
  iVar9 = *(int *)(iVar10 + param_1 * 4);
  uVar1 = *(undefined1 *)(iVar9 + 0x2f);
  iVar6 = FUN_10064860();
  puVar3 = DAT_10066040;
  uVar7 = (iVar6 - param_2 & 0xfffffffU) + 1 >> 1;
  if (uVar7 < *(uint *)(iVar9 + 0xcc)) {
    uVar7 = *(uint *)(iVar9 + 0xcc) - uVar7;
  }
  else {
    FUN_100745fc(0);
    uVar7 = *puVar3;
    if (uVar7 == 0xffffffff) {
      uVar7 = iVar6 + ((uint)*(ushort *)(iVar9 + 0xd4) - (uint)*(ushort *)(iVar9 + 0xd6)) * 2 &
              DAT_10066044;
    }
    *(uint *)(iVar9 + 4) = uVar7;
    *(undefined2 *)(iVar9 + 8) = 0;
    uVar7 = (uint)*(ushort *)(iVar9 + 0xd6);
  }
  *(uint *)(iVar9 + 0xcc) = uVar7;
  uVar8 = FUN_1003b36a(*(int *)(iVar9 + 0xcc) * 0x4e2,(short)puVar3[1]);
  *(undefined4 *)(iVar9 + 0x14) = uVar8;
  piVar2 = DAT_100650dc;
  if ((0xfffffff < *(uint *)(iVar10 + 8)) ||
     (0x7fffffe < (*(int *)(iVar9 + 4) - *(uint *)(iVar10 + 8) & 0xfffffff))) {
    if (param_3 == 0) {
      *(undefined1 *)(iVar9 + 0x1a) = *(undefined1 *)(DAT_10066048 + 0x26);
      *(undefined4 *)(iVar9 + 0xd0) = *(undefined4 *)(iVar9 + 4);
    }
    *(undefined1 *)(iVar9 + 0x2d) = 0;
    FUN_1003c7c8(uVar1,*(undefined2 *)(iVar9 + 0xcc));
    uVar4 = FUN_1003b36a(*(undefined4 *)(iVar9 + 0xcc),0x3fff);
    FUN_1003cc80(uVar1,1,uVar4);
    FUN_1003c43c(uVar1,0,0,0,0,0);
    FUN_1003ca9c(uVar1,8,0x672);
    if ((int)((uint)*(byte *)(iVar10 + 0x14) << 0x1e) < 0) {
      FUN_1003c668(uVar1,0,*(undefined2 *)(iVar10 + 0xe));
      FUN_1003c668(uVar1,1,*(undefined2 *)(iVar10 + 0x10));
      FUN_1003c668(uVar1,2,*(undefined2 *)(iVar10 + 0x12));
    }
    iVar6 = thunk_EXT_FUN_1fffef9e(iVar9);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar9 + 0x32) = 0;
      *(undefined2 *)(iVar9 + 0x2a) = 0;
    }
    return;
  }
  uVar7 = 0;
  do {
    iVar6 = *(int *)(*piVar2 + uVar7 * 4);
    if (iVar6 != 0) {
      uVar11 = 0;
      do {
        iVar9 = iVar6 + uVar11 * 0x5c;
        if (*(char *)(iVar9 + 0x30) == '\0') {
          thunk_EXT_FUN_1ffff1e8(iVar9,0);
          if (*(char *)(iVar9 + 0x2e) == '\x03') {
            FUN_10066820(iVar9);
          }
          *(undefined1 *)(iVar9 + 0x30) = 3;
        }
        uVar11 = uVar11 + 1 & 0xff;
      } while (uVar11 < 2);
      if (*(char *)(iVar6 + 0x30) == '\x03') {
        if (*(char *)(iVar6 + 0x8c) == '\x03') {
          FUN_10048764(*(undefined4 *)(*piVar2 + uVar7 * 4));
          iVar6 = *piVar2;
          *(undefined4 *)(iVar6 + uVar7 * 4) = 0;
          *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & ~(byte)(1 << uVar7);
          goto LAB_1006509c;
        }
      }
      else if (*(char *)(iVar6 + 0x30) == '\x01') {
        *DAT_100650e0 = *DAT_100650e0 | 0x1000000;
        FUN_1003c7c8(*(undefined1 *)(iVar6 + 0x2f),1);
        *(undefined1 *)(iVar6 + 0x30) = 2;
      }
      if (*(char *)(iVar6 + 0x8c) == '\x01') {
        FUN_1003c7c8(*(undefined1 *)(iVar6 + 0x8b),1);
        *(undefined1 *)(iVar6 + 0x8c) = 2;
      }
    }
LAB_1006509c:
    uVar7 = uVar7 + 1 & 0xff;
    if (1 < uVar7) {
      if (*(char *)(*piVar2 + 0xc) == '\0') {
        puVar5 = (undefined1 *)
                 FUN_100489c0(0x206,3,0xff,2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,
                              unaff_r10);
        puVar5[1] = *(undefined1 *)(*piVar2 + 0xd);
        *puVar5 = 0;
        FUN_10048a00();
        FUN_10048764(*piVar2);
        *piVar2 = 0;
      }
      return;
    }
  } while( true );
}

