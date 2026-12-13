// 功能：功能未能确认；可见将 0 写入 iVar13 偏移 0xa9 处的操作。
// rea decompile_all
// name: FUN_10058428
// address: 0x10058428
// body: available
// range: 0x10058428-0x100585d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10058428(uint param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  
  uVar12 = 0xc;
  uVar5 = thunk_EXT_FUN_1fffe168();
  iVar11 = *(int *)(DAT_100585d4 + param_1 * 4);
  if (iVar11 != 0) {
    iVar13 = *(int *)(DAT_100585d8 + (uint)*(byte *)(iVar11 + 0x52) * 4);
    uVar6 = 2;
    uVar10 = 2;
    uVar8 = 0;
    if (*(char *)(param_2 + 0xb) == '\0') {
      do {
        if (*(char *)(DAT_100585dc + -0x44 + uVar8 * 2) == *(char *)(param_2 + 0xc)) {
          uVar6 = (uint)*(byte *)(DAT_100585dc + -0x44 + uVar8 * 2 + 1);
          uVar10 = uVar6;
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 2);
    }
    else {
      do {
        if (*(char *)(DAT_100585dc + uVar8 * 2) == *(char *)(param_2 + 0xc)) {
          uVar6 = (uint)*(byte *)(DAT_100585dc + uVar8 * 2 + 1);
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
      uVar8 = 0;
      do {
        if (*(char *)(DAT_100585dc + uVar8 * 2) == *(char *)(param_2 + 0xd)) {
          uVar10 = (uint)*(byte *)(DAT_100585dc + uVar8 * 2 + 1);
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
    }
    bVar4 = *(char *)(DAT_100585dc + 0x10 + uVar10 * 3 + 2) +
            *(char *)(uVar6 * 3 + DAT_100585dc + 0x10 + 2);
    bVar1 = *(byte *)(param_2 + 0x10);
    *(uint *)(iVar11 + 0x14) = (uint)bVar4 * 0x4e2 + -0xf0;
    *(undefined2 *)(iVar11 + 0x3c) = *(undefined2 *)(param_2 + 6);
    *(undefined2 *)(iVar11 + 0x3e) = *(undefined2 *)(param_2 + 8);
    *(undefined1 *)(iVar11 + 0x4b) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(iVar11 + 0x4c) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)(iVar11 + 0x4d) = *(undefined1 *)(param_2 + 0xe);
    cVar2 = *(char *)(param_2 + 0xf);
    *(char *)(iVar11 + 0x4e) = cVar2;
    *(undefined1 *)(iVar11 + 0x4f) = *(undefined1 *)(param_2 + 0x11);
    *(byte *)(iVar11 + 0x50) = bVar1 / bVar4;
    *(bool *)(iVar11 + 0x55) =
         (uint)*(byte *)(param_2 + 0xf) == (uint)*(byte *)(param_2 + 0x10) + (uint)bVar4;
    *(byte *)(iVar11 + 0x51) = bVar4;
    if (*(char *)(iVar13 + 0xa9) == '\0') {
      if ((cVar2 == '\x02') &&
         (*(char *)(iVar13 + 0xa9) = (char)param_1 + '\x01', *(char *)(iVar13 + 0x94) == '\0')) {
        iVar7 = FUN_10057284();
        uVar10 = *(int *)(iVar13 + 4) - iVar7 & 0xfffffff;
        if (0x8000000 < uVar10) {
          uVar10 = -(iVar7 - *(int *)(iVar13 + 4) & 0xfffffffU);
        }
        if (0x14 < (int)uVar10) {
          thunk_EXT_FUN_1ffff1e8(iVar13,0);
          *(int *)(iVar13 + 4) = iVar7;
          FUN_10052b2c(*(undefined1 *)(iVar11 + 0x52));
        }
      }
    }
    else {
      iVar7 = FUN_10057284();
      uVar10 = (*(int *)(iVar13 + 0x68) + iVar7 & 0xfffffffU) >> 1 ^
               (uint)*(byte *)(iVar11 + 0x4f) << 0x1a;
      uVar6 = (uint)*(byte *)(iVar11 + 0x4e);
      iVar9 = (uint)*(byte *)(iVar11 + 0x4d) - (uVar10 - uVar6 * (uVar10 / uVar6));
      if (iVar9 < 1) {
        iVar9 = iVar9 + uVar6;
      }
      *(uint *)(iVar11 + 0x38) = iVar7 + (iVar9 - uVar6) * 2 & 0xfffffff;
      FUN_10057d78(param_1);
      *(undefined1 *)(iVar13 + 0xa9) = 0;
    }
    puVar3 = DAT_100585e0;
    *(undefined1 *)(iVar11 + 0x56) = 1;
    *puVar3 = *puVar3 & ~(((int)puVar3 >> 0x11) << (param_1 & 0xff));
    uVar12 = 0;
  }
  thunk_EXT_FUN_1fffe176(uVar5);
  return uVar12;
}

