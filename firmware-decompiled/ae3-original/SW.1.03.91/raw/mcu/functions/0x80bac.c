// 功能：功能未能确认；可见将 0 写入 *DAT_00080d38 的操作。
// rea decompile_all
// name: FUN_00080bac
// address: 0x80bac
// body: available
// range: 0x80bac-0x80d31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00080bac(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  
  puVar6 = DAT_00080d38;
  puVar12 = DAT_00080d34;
  puVar14 = DAT_00080d34 + 0x51;
  puVar13 = (uint *)0x0;
  puVar11 = DAT_00080d34;
  do {
    if (*(char *)((int)puVar11 + 0x1e) != '\0') {
      if (puVar13 == (uint *)0x0) {
        puVar13 = puVar11;
      }
      else if (*(byte *)((int)puVar13 + 0x1d) < *(byte *)((int)puVar11 + 0x1d)) {
        puVar13 = puVar11;
      }
      else if ((*(byte *)((int)puVar11 + 0x1d) == *(byte *)((int)puVar13 + 0x1d)) &&
              (puVar13[8] < puVar11[8])) {
        puVar13 = puVar11;
      }
    }
    puVar11 = puVar11 + 9;
  } while (puVar11 != puVar14);
  if (puVar13 == (uint *)0x0) {
    *DAT_00080d38 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    uVar3 = DAT_00080d54;
    uVar4 = DAT_00080d50;
    uVar5 = DAT_00080d4c;
  }
  else {
    cVar1 = (char)puVar13[7];
    *DAT_00080d38 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    *DAT_00080d3c = cVar1;
    puVar6 = DAT_00080d38;
    if (cVar1 == '\0') {
      *DAT_00080d38 = 1;
      puVar6[1] = 1;
      uVar3 = DAT_00080d54;
      uVar4 = DAT_00080d50;
      uVar5 = DAT_00080d4c;
    }
    else if (cVar1 == '\x01') {
      DAT_00080d38[2] = 1;
      puVar6[3] = 1;
      uVar3 = DAT_00080d54;
      uVar4 = DAT_00080d50;
      uVar5 = DAT_00080d4c;
    }
    else {
      uVar3 = DAT_00080d54;
      uVar4 = DAT_00080d50;
      uVar5 = DAT_00080d4c;
      if (cVar1 == '\x02') {
        *DAT_00080d38 = 1;
        puVar6[1] = 1;
        puVar6[2] = 1;
        puVar6[3] = 1;
        uVar3 = DAT_00080d54;
        uVar4 = DAT_00080d50;
        uVar5 = DAT_00080d4c;
      }
    }
  }
  do {
    if (puVar13 == puVar12) {
      if (*(char *)((int)puVar12 + 0x1f) != '\0') {
        *(undefined1 *)((int)puVar12 + 0x1f) = 0;
        *(undefined1 *)(puVar12 + 3) = 0;
      }
      uVar7 = (uint)(byte)puVar12[7];
      iVar10 = DAT_00080d40 + uVar7 * 0x14;
      uVar8 = (uint)*(ushort *)(iVar10 + 0xc);
      uVar9 = *(undefined2 *)(iVar10 + 0xe);
      uVar2 = *(undefined1 *)(DAT_00080d40 + uVar7 * 0x14 + 0x10);
      if (uVar7 == 0) {
        if (((byte)(*DAT_00080d44 - 2U) < 2) || ((byte)(DAT_00080d44[1] - 2U) < 2)) {
          *DAT_00080d48 = 1;
          uVar9 = 200;
          uVar8 = 200;
        }
        else {
          *DAT_00080d48 = 0;
        }
LAB_00080c98:
        if (*(char *)((int)puVar12 + 0xb) == '\0') {
LAB_00080c9e:
          FUN_000495ac(puVar12,uVar8,uVar9,uVar2);
        }
        else if (*puVar12 != uVar8) {
          FUN_000495ac(puVar12,uVar8,uVar9,0);
        }
      }
      else {
        if (uVar7 == 1) {
          if (((byte)(DAT_00080d44[2] - 2U) < 2) || ((byte)(DAT_00080d44[3] - 2U) < 2)) {
            *DAT_00080d48 = 1;
            uVar9 = 200;
            uVar8 = 200;
          }
          else {
            *DAT_00080d48 = 0;
          }
          goto LAB_00080c98;
        }
        if (*(char *)((int)puVar12 + 0xb) == '\0') goto LAB_00080c9e;
      }
      FUN_00049600(puVar12);
    }
    else if (*(char *)((int)puVar12 + 0xb) != '\0') {
      *(undefined1 *)((int)puVar12 + 0x1f) = 1;
      *(undefined1 *)(puVar12 + 3) = 1;
      FUN_000495d2(puVar12);
      FUN_00040c88(4,uVar4,uVar5,0x7a7,uVar3,(char)puVar12[7]);
    }
    puVar12 = puVar12 + 9;
    if (puVar12 == puVar14) {
      return;
    }
  } while( true );
}

