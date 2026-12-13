// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_1006436c
// address: 0x1006436c
// body: available
// range: 0x1006436c-0x100646d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006436c(int param_1,ushort *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar6 = DAT_100646d4;
  uVar8 = 0xc;
  if (*(int *)(DAT_100646d4 + param_1 * 4) == 0) {
    iVar4 = FUN_10048888(0x60,0);
    *(int *)(iVar6 + param_1 * 4) = iVar4;
    if (iVar4 != 0) {
      FUN_1003818a(iVar4,0x60);
      *(undefined4 *)(iVar4 + 0x24) = DAT_100646d8;
      *(undefined4 *)(iVar4 + 0x1c) = DAT_100646dc;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      iVar6 = DAT_100646e4;
      *(undefined1 *)(iVar4 + 0x1a) = *(undefined1 *)(DAT_100646e0 + 0x38);
      *(undefined2 *)(iVar4 + 8) = 0;
      *(char *)(iVar4 + 0x56) = (char)param_1;
      *(ushort *)(iVar4 + 0x4c) = param_2[1];
      *(uint *)(iVar4 + 0x44) = (uint)*param_2 << 2;
      *(undefined2 *)(iVar4 + 0x50) = 0;
      *(undefined2 *)(iVar4 + 0x3e) = 10;
      *(char *)(iVar4 + 0x58) = (char)param_2[5];
      *(undefined1 *)(iVar4 + 0x5a) = *(undefined1 *)((int)param_2 + 0xb);
      bVar3 = (byte)param_2[6];
      if ((bVar3 < 3) || (*(char *)(iVar6 + 0xe2) == '\0')) {
        bVar3 = bVar3 - 1;
      }
      *(byte *)(iVar4 + 0x59) = bVar3;
      *(ushort *)(iVar4 + 0x54) = param_2[3];
      *(ushort *)(iVar4 + 0x52) = param_2[2];
      *(undefined4 *)(iVar4 + 0x33) = 0;
      *(undefined1 *)(iVar4 + 0x37) = 0;
      for (uVar5 = 0; uVar5 < *(byte *)(iVar6 + 0x10d); uVar5 = uVar5 + 1 & 0xff) {
        bVar3 = *(byte *)(iVar6 + uVar5 + 0xe8);
        pbVar1 = (byte *)((uint)(bVar3 >> 3) + iVar4 + 0x33);
        *pbVar1 = *pbVar1 | (byte)(1 << (bVar3 & 7));
      }
      FUN_1003c318(param_1,0);
      iVar6 = DAT_100646ec;
      puVar2 = DAT_100646e8;
      *(undefined2 *)((uint)*DAT_100646e8 + param_1 * 0x94 + DAT_100646ec + 6) = 0;
      FUN_100631a8(param_1);
      *(ushort *)((uint)*puVar2 + param_1 * 0x94 + iVar6) =
           (*(byte *)(DAT_100646f0 + 0xb) & 1) << 10 |
           (ushort)(((*(byte *)(DAT_100646f0 + 0xb) & 3) >> 1) << 9) |
           (ushort)(((*(byte *)(DAT_100646f0 + 0xb) & 7) >> 2) << 8) | 6;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x18) = 40999;
      if (*(char *)(iVar4 + 0x5a) == 0x7f) {
        uVar5 = (uint)*(byte *)(DAT_100646f4 + 0x2e);
      }
      else {
        uVar5 = (**(code **)(DAT_100646f4 + 0x18))((int)*(char *)(iVar4 + 0x5a),0);
      }
      FUN_1003d000(param_1,uVar5);
      FUN_1003c260(param_1,*(undefined2 *)(iVar4 + 0x33));
      FUN_1003c2a0(param_1,*(undefined2 *)(iVar4 + 0x35));
      FUN_1003c318(param_1,*(undefined1 *)(iVar4 + 0x37));
      FUN_1005cd78(iVar4 + 0x2c,param_1);
      uVar8 = FUN_10038118();
      *(short *)(iVar4 + 0x30) = (short)uVar8;
      *(char *)(iVar4 + 0x32) = (char)((uint)uVar8 >> 0x10);
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0xe) = *(undefined2 *)(iVar4 + 0x2c);
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x10) = *(undefined2 *)(iVar4 + 0x2e)
      ;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x12) = *(undefined2 *)(iVar4 + 0x30)
      ;
      *(ushort *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x14) = (ushort)*(byte *)(iVar4 + 0x32);
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x38) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x3a) = 0;
      bVar3 = *(byte *)(iVar4 + 0x59);
      *(ushort *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 6) =
           (ushort)bVar3 << 4 | (ushort)bVar3 << 2 | (ushort)bVar3;
      *(ushort *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 2) =
           (ushort)(param_1 << 8) | 0x20 | (byte)param_2[5] & 1;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x62) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 100) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x66) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x1e) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x24) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x2e) = 0;
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x16) = 0;
      FUN_1003c1f8(param_1,0);
      FUN_1003c1f8(param_1,1,0);
      FUN_1003c1f8(param_1,2,0);
      *(undefined2 *)((uint)*puVar2 + param_1 * 0x94 + iVar6 + 0x42) = 0;
      FUN_1003c644(param_1,0);
      FUN_1003c644(param_1,1,0);
      FUN_1003c644(param_1,2,0);
      bVar3 = 0;
      iVar6 = FUN_10064860();
      uVar5 = *(uint *)(iVar4 + 0x44);
      *(uint *)(iVar4 + 4) =
           uVar5 + uVar5 * ((iVar6 + (uint)*DAT_100646f8 + 1 & 0xfffffff) / uVar5) +
           (uint)param_2[4] & 0xfffffff;
      *(undefined2 *)(iVar4 + 8) = 0;
      uVar5 = FUN_1003b3e4();
      iVar6 = DAT_100646e0;
      *(ushort *)(iVar4 + 0x18) =
           (short)(uVar5 % 4) + (ushort)*(byte *)(DAT_100646e0 + 0x39) & 0x3f | 0x2000;
      uVar8 = thunk_EXT_FUN_1fffe168();
      do {
        iVar7 = thunk_EXT_FUN_1fffef9e(iVar4);
        if (iVar7 == 0) {
          *(undefined1 *)(iVar4 + 0x57) = 0;
          break;
        }
        uVar5 = FUN_1003b3e4();
        bVar3 = bVar3 + 1;
        *(char *)(iVar4 + 0x1a) =
             (char)uVar5 + (char)(uVar5 / 4) * -4 +
             *(char *)(iVar4 + 0x1a) + *(char *)(iVar6 + 0x39);
        *(uint *)(iVar4 + 4) = *(int *)(iVar4 + 0x44) + *(int *)(iVar4 + 4) & 0xfffffff;
      } while (bVar3 < 0xf);
      thunk_EXT_FUN_1fffe176(uVar8);
      uVar8 = 0;
    }
  }
  return uVar8;
}

