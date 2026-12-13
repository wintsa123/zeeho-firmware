// 功能：功能未能确认；可见将 4 写入 *DAT_10032ff8 的操作。
// rea decompile_all
// name: FUN_10032b54
// address: 0x10032b54
// body: available
// range: 0x10032b54-0x10032b6d inclusive
// range: 0x10032b7c-0x10032c25 inclusive
// range: 0x10032c4c-0x10032e2b inclusive
// range: 0x10032e3c-0x10032ec1 inclusive
// range: 0x10032ed2-0x10032f89 inclusive
// range: 0x10032fa0-0x10032fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10032b54(byte *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  
  puVar4 = DAT_10032ff8;
  pbVar5 = (byte *)*DAT_10032e2c;
  bVar8 = *param_1;
  uVar9 = (uint)bVar8;
  switch(pbVar5[0x31]) {
  case 0:
    uVar2 = 0;
    if (uVar9 == 0xc0) {
LAB_10032b9c:
      pbVar5[0x31] = 1;
      pbVar5[0x12] = 0xff;
      pbVar5[0x13] = 0xff;
      pbVar5[0xd] = 0;
      puVar4 = DAT_10032e30;
      *param_1 = bVar8;
      *puVar4 = 4;
      return 0;
    }
    goto LAB_10032b8c;
  case 1:
    if (uVar9 == 0xc0) {
      uVar2 = 0;
      pbVar5[0xd] = 0;
      *puVar4 = 4;
      pbVar5[0x12] = 0xff;
      pbVar5[0x13] = 0xff;
      goto LAB_10032b8c;
    }
    if (pbVar5[0xd] == 0) {
      if (uVar9 != 0xdb) {
        uVar1 = *(ushort *)(DAT_10032e34 + ((*(ushort *)(pbVar5 + 0x12) ^ uVar9) & 0xf) * 2) ^
                *(ushort *)(pbVar5 + 0x12) >> 4;
        uVar1 = *(ushort *)(DAT_10032e34 + (((uint)uVar1 ^ (uint)(bVar8 >> 4)) & 0xf) * 2) ^
                uVar1 >> 4;
        puVar4 = DAT_10032e30;
        goto LAB_10032bf4;
      }
      pbVar5[0xd] = 1;
      uVar9 = *puVar4;
    }
    else {
      pbVar5[0xd] = 0;
      if (uVar9 == 0xdc) {
        bVar8 = 0xc0;
        uVar7 = 0xc;
        uVar9 = 0;
      }
      else {
        if (uVar9 != 0xdd) {
          uVar2 = 0;
          pbVar5[0x31] = 0;
          goto LAB_10032b8c;
        }
        bVar8 = 0xdb;
        uVar7 = 0xd;
        uVar9 = 0xdb;
      }
      uVar1 = *(ushort *)(DAT_10032ffc + ((uVar9 ^ *(ushort *)(pbVar5 + 0x12)) & 0xf) * 2) ^
              *(ushort *)(pbVar5 + 0x12) >> 4;
      uVar1 = *(ushort *)(DAT_10032ffc + ((uVar7 ^ uVar1) & 0xf) * 2) ^ uVar1 >> 4;
      puVar4 = DAT_10032ff8;
LAB_10032bf4:
      *(ushort *)(pbVar5 + 0x12) = uVar1;
      uVar9 = *puVar4 - 1;
      pbVar5[0xc - *puVar4] = bVar8;
      *puVar4 = uVar9;
    }
    if (uVar9 != 0) {
switchD_10032b6a_default:
      *param_1 = bVar8;
      return 0;
    }
    uVar9 = (uint)pbVar5[8];
    bVar3 = pbVar5[9];
    uVar2 = 0;
    if (((~(bVar3 + uVar9 + (uint)pbVar5[10]) & 0xff) != (uint)pbVar5[0xb]) ||
       (uVar7 = (*(uint *)(pbVar5 + 8) & 0xffffff) >> 0xc, 0x618 < uVar7)) break;
    uVar6 = bVar3 & 0xf;
    if (5 < uVar6) {
      if (uVar6 == 0xf) {
        *puVar4 = 2;
        pbVar5[0xf] = (byte)((uVar9 & 0x7f) >> 6);
        pbVar5[0x31] = 4;
      }
      else {
        pbVar5[0x31] = 0;
      }
      goto LAB_10032b8c;
    }
    if ((bVar3 & 0xf) != 0) {
      uVar2 = 1;
      *puVar4 = uVar7;
      bVar8 = (byte)uVar6;
      pbVar5[0xf] = (byte)((uVar9 & 0x7f) >> 6);
      pbVar5[0x32] = 1;
      pbVar5[0x31] = 2;
      goto LAB_10032b8c;
    }
    bVar10 = (pbVar5[8] & 0x40) != 0;
    pbVar5[0xf] = bVar10;
    if (bVar10) goto LAB_10032cbc;
    goto LAB_10032c4c;
  case 2:
    if (uVar9 == 0xc0) {
LAB_10032e3c:
      pbVar5[0xd] = 0;
      pbVar5[0x31] = 1;
      pbVar5[0x12] = 0xff;
      pbVar5[0x13] = 0xff;
      uVar2 = 3;
      *DAT_10032ff8 = 4;
      goto LAB_10032b8c;
    }
    if (pbVar5[0xd] == 0) {
      if (uVar9 != 0xdb) goto LAB_10032c7c;
      pbVar5[0xd] = 1;
      uVar9 = *puVar4;
      uVar2 = 0;
    }
    else {
      pbVar5[0xd] = 0;
      if (uVar9 == 0xdc) {
        uVar9 = 0xc0;
      }
      else {
        if (uVar9 != 0xdd) {
LAB_10032eb8:
          uVar2 = 3;
          pbVar5[0x31] = 0;
          goto LAB_10032b8c;
        }
        uVar9 = 0xdb;
      }
LAB_10032c7c:
      bVar8 = (byte)uVar9;
      if (pbVar5[0xf] != 0) {
        uVar1 = *(ushort *)(DAT_10032e34 + ((*(ushort *)(pbVar5 + 0x12) ^ uVar9) & 0xf) * 2) ^
                *(ushort *)(pbVar5 + 0x12) >> 4;
        *(ushort *)(pbVar5 + 0x12) =
             *(ushort *)(DAT_10032e34 + (((uint)uVar1 ^ uVar9 >> 4) & 0xf) * 2) ^ uVar1 >> 4;
      }
      puVar4 = DAT_10032e30;
      uVar2 = 1;
      uVar9 = *DAT_10032e30 - 1;
      *DAT_10032e30 = uVar9;
    }
    if (uVar9 != 0) goto LAB_10032b8c;
    goto LAB_10032cb6;
  case 3:
    if (uVar9 == 0xc0) goto LAB_10032e3c;
    if (pbVar5[0xd] == 0) {
      if (uVar9 != 0xdb) goto LAB_10032cf0;
      pbVar5[0xd] = 1;
      uVar9 = *puVar4;
    }
    else {
      pbVar5[0xd] = 0;
      if (uVar9 == 0xdc) {
        bVar8 = 0xc0;
      }
      else {
        if (uVar9 != 0xdd) goto LAB_10032eb8;
        bVar8 = 0xdb;
      }
LAB_10032cf0:
      puVar4 = DAT_10032e30;
      uVar9 = *DAT_10032e30 - 1;
      pbVar5[0x12 - *DAT_10032e30] = bVar8;
      *puVar4 = uVar9;
    }
    if (uVar9 != 0) goto switchD_10032b6a_default;
    pbVar5[0x31] = 6;
    uVar2 = 0;
    if ((pbVar5[0xf] != 0) &&
       (uVar1 = CONCAT11(*(undefined1 *)(DAT_10032e38 + (uint)(byte)*(ushort *)(pbVar5 + 0x12)),
                         *(undefined1 *)(DAT_10032e38 + (uint)(*(ushort *)(pbVar5 + 0x12) >> 8))),
       *(ushort *)(pbVar5 + 0x12) = uVar1,
       (ushort)(*(ushort *)(pbVar5 + 0x10) << 8 | *(ushort *)(pbVar5 + 0x10) >> 8) != uVar1)) {
      pbVar5[0x31] = 0;
      uVar2 = 3;
    }
    goto LAB_10032b8c;
  case 4:
    if (uVar9 == 0xc0) goto LAB_10032b9c;
    if (pbVar5[0xd] == 0) {
      if (uVar9 != 0xdb) goto LAB_10032d5e;
      pbVar5[0xd] = 1;
      uVar9 = *puVar4;
    }
    else {
      pbVar5[0xd] = 0;
      if (uVar9 == 0xdc) {
        uVar9 = 0xc0;
      }
      else {
        if (uVar9 != 0xdd) goto LAB_10032eb8;
        uVar9 = 0xdb;
      }
LAB_10032d5e:
      bVar8 = (byte)uVar9;
      if (pbVar5[0xf] != 0) {
        uVar1 = *(ushort *)(DAT_10032e34 + ((*(ushort *)(pbVar5 + 0x12) ^ uVar9) & 0xf) * 2) ^
                *(ushort *)(pbVar5 + 0x12) >> 4;
        *(ushort *)(pbVar5 + 0x12) =
             *(ushort *)(DAT_10032e34 + (((uint)uVar1 ^ uVar9 >> 4) & 0xf) * 2) ^ uVar1 >> 4;
      }
      puVar4 = DAT_10032e30;
      uVar9 = *DAT_10032e30 - 1;
      pbVar5[0x16 - *DAT_10032e30] = bVar8;
      *puVar4 = uVar9;
    }
    if (uVar9 != 0) goto switchD_10032b6a_default;
    uVar2 = 0;
    if (*(short *)(pbVar5 + 0x14) == 0x7e01) goto LAB_10032cb6;
    if ((pbVar5[0x30] == 1) && (*(short *)(pbVar5 + 0x14) == -0x3fd)) {
      *puVar4 = 1;
      pbVar5[0x31] = 5;
      goto LAB_10032b8c;
    }
    break;
  case 5:
    if (uVar9 == 0xc0) goto LAB_10032b9c;
    if (pbVar5[0xd] == 0) {
      if (uVar9 != 0xdb) goto LAB_10032de4;
      pbVar5[0xd] = 1;
      if (*puVar4 != 0) goto switchD_10032b6a_default;
      uVar2 = 0;
    }
    else {
      pbVar5[0xd] = 0;
      if (uVar9 == 0xdc) {
        uVar9 = 0xc0;
      }
      else {
        if (uVar9 != 0xdd) goto LAB_10032eb8;
        uVar9 = 0xdb;
      }
LAB_10032de4:
      bVar8 = (byte)uVar9;
      if (pbVar5[0xf] != 0) {
        uVar1 = *(ushort *)(DAT_10032e34 + ((*(ushort *)(pbVar5 + 0x12) ^ uVar9) & 0xf) * 2) ^
                *(ushort *)(pbVar5 + 0x12) >> 4;
        *(ushort *)(pbVar5 + 0x12) =
             *(ushort *)(DAT_10032e34 + (((uint)uVar1 ^ uVar9 >> 4) & 0xf) * 2) ^ uVar1 >> 4;
      }
      puVar4 = DAT_10032e30;
      pbVar5[0x16] = bVar8;
      uVar9 = *puVar4;
      *puVar4 = uVar9 - 1;
      uVar2 = 0;
      if (uVar9 - 1 != 0) goto switchD_10032b6a_default;
    }
LAB_10032cb6:
    if (pbVar5[0xf] == 0) {
LAB_10032c4c:
      pbVar5[0x31] = 6;
    }
    else {
LAB_10032cbc:
      *puVar4 = 2;
      pbVar5[0x31] = 3;
    }
    goto LAB_10032b8c;
  case 6:
    if (uVar9 == 0xc0) {
      if ((pbVar5[9] & 0xf) == 0xf) {
        if (*(short *)(pbVar5 + 0x14) == 0x7e01) {
          uVar2 = 4;
          pbVar5[0x17] = pbVar5[0x17] | 2;
          pbVar5[0xc] = 10;
          pbVar5[0x30] = 0;
        }
        else if ((pbVar5[0x30] == 1) && (*(short *)(pbVar5 + 0x14) == -0x3fd)) {
          bVar3 = pbVar5[0x16] & 7;
          if (3 < bVar3) {
            bVar3 = 4;
          }
          pbVar5[0x17] = pbVar5[0x17] | 4;
          *pbVar5 = bVar3;
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        bVar3 = pbVar5[0x17];
        pbVar5[2] = (byte)((pbVar5[8] & 0x3f) >> 3);
        pbVar5[0x17] = bVar3 | 8;
        if ((char)pbVar5[8] < '\0') {
          uVar9 = pbVar5[8] & 7;
          if (uVar9 != pbVar5[4]) goto LAB_10032b84;
          uVar2 = 2;
          pbVar5[0x17] = bVar3 | 9;
          pbVar5[4] = (char)uVar9 + 1U & 7;
        }
        else if ((pbVar5[9] & 0xf) == 0) {
          uVar2 = 5;
        }
        else {
          uVar2 = 2;
        }
      }
    }
    else {
LAB_10032b84:
      uVar2 = 3;
    }
    break;
  default:
    goto switchD_10032b6a_default;
  }
  pbVar5[0x31] = 0;
LAB_10032b8c:
  *param_1 = bVar8;
  return uVar2;
}

