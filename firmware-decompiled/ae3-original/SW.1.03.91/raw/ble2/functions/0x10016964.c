// 功能：功能未能确认；可见将 1 写入 *DAT_10016b7c 的操作。
// rea decompile_all
// name: FUN_10016964
// address: 0x10016964
// body: available
// range: 0x10016964-0x10016b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016964(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  code cVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte local_60 [15];
  byte bStack_51;
  byte local_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  uVar3 = DAT_10016b78;
  pbVar10 = DAT_10016b70;
  pcVar2 = DAT_10016b6c;
  cVar1 = *DAT_10016b6c;
  if (cVar1 == '\x03') {
    iVar12 = 0;
    uVar8 = (uint)*DAT_10016b70;
    pbVar6 = &bStack_51;
    pbVar9 = DAT_10016b74;
    do {
      while( true ) {
        uVar11 = iVar12 + uVar8 * 0x10;
        pbVar9 = pbVar9 + 1;
        bVar7 = *pbVar9;
        if (*(char *)(param_1 + 0xc) != '\x02') break;
        bVar4 = (**(code **)(param_1 + 0x18))();
        iVar12 = iVar12 + 1;
        uVar8 = (uint)*pbVar10;
        pbVar6 = pbVar6 + 1;
        *pbVar6 = bVar7 ^ bVar4;
        if (iVar12 == 0x10) goto LAB_100169c8;
      }
      iVar12 = iVar12 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar7 ^ (byte)(*(code **)(param_1 + 0x18))[uVar11 & 0xffff];
    } while (iVar12 != 0x10);
LAB_100169c8:
    cVar1 = *pcVar2;
    *pbVar10 = (char)uVar8 + 1;
  }
  else {
    if (cVar1 != '\x05') {
      if (cVar1 == '\x01') {
        *DAT_10016b6c = '\x02';
        FUN_1000d928(uVar3,auStack_40);
        FUN_1000d928(DAT_10016b84,auStack_30);
        uVar3 = DAT_10016b80;
        *DAT_10016b7c = 1;
        FUN_1000aaa4(uVar3,auStack_40,auStack_30);
        return;
      }
      return;
    }
    bVar7 = 0;
    local_80 = *(undefined4 *)DAT_10016b88;
    uStack_7c = *(undefined4 *)(DAT_10016b88 + 4);
    uStack_78 = *(undefined4 *)(DAT_10016b88 + 8);
    uStack_74 = *(uint *)(DAT_10016b88 + 0xc);
    pbVar10 = (byte *)&local_70;
    do {
      pbVar10 = pbVar10 + -1;
      bVar4 = bVar7 | *pbVar10 << 1;
      bVar7 = *pbVar10 >> 7;
      *pbVar10 = bVar4;
    } while ((byte *)&local_80 != pbVar10);
    if (*DAT_10016b88 < '\0') {
      uStack_74 = uStack_74 ^ 0x87000000;
    }
    pbVar10 = local_60;
    bVar7 = 0;
    local_70 = local_80;
    uStack_6c = uStack_7c;
    uStack_68 = uStack_78;
    uStack_64 = uStack_74;
    pbVar9 = pbVar10;
    do {
      pbVar9 = pbVar9 + -1;
      bVar4 = bVar7 | *pbVar9 << 1;
      bVar7 = *pbVar9 >> 7;
      *pbVar9 = bVar4;
    } while ((byte *)&local_70 != pbVar9);
    if ((char)(byte)local_80 < '\0') {
      uStack_64 = uStack_64 ^ 0x87000000;
    }
    FUN_1000d9b8(DAT_10016b8c,DAT_10016b78);
    FUN_1000d9b8(DAT_10016b90,&local_80);
    FUN_1000d9b8(DAT_10016b94,&local_70);
    uVar11 = (uint)*(ushort *)(param_1 + 0x14);
    uVar8 = 0;
    if ((uVar11 == 0) || (uVar8 = uVar11 & 0xf, (*(ushort *)(param_1 + 0x14) & 0xf) != 0)) {
      iVar12 = 1;
      uVar11 = 0;
      do {
        if ((int)uVar11 < (int)uVar8) {
          if (*(char *)(param_1 + 0xc) == '\x02') {
            cVar5 = (code)(**(code **)(param_1 + 0x18))();
          }
          else {
            cVar5 = (*(code **)(param_1 + 0x18))
                    [(*(ushort *)(param_1 + 0x14) & 0xfffffff0) + uVar11 & 0xffff];
          }
          *pbVar10 = (byte)cVar5 ^ *pbVar9;
        }
        else {
          bVar7 = *pbVar9;
          if (uVar8 == uVar11) {
            bVar7 = bVar7 ^ 0x80;
          }
          *pbVar10 = bVar7;
          if (iVar12 == 0x10) goto LAB_10016b38;
        }
        uVar11 = uVar11 + 1;
        iVar12 = iVar12 + 1;
        pbVar9 = pbVar9 + 1;
        pbVar10 = pbVar10 + 1;
      } while( true );
    }
    while( true ) {
      if (*(char *)(param_1 + 0xc) == '\x02') {
        cVar5 = (code)(**(code **)(param_1 + 0x18))();
      }
      else {
        cVar5 = (*(code **)(param_1 + 0x18))[(uVar8 - 0x10) + uVar11 & 0xffff];
      }
      pbVar10[uVar8] = (byte)cVar5 ^ local_60[uVar8 - 0x20];
      uVar8 = uVar8 + 1;
      if (uVar8 == 0x10) break;
      uVar11 = (uint)*(ushort *)(param_1 + 0x14);
    }
LAB_10016b38:
    pbVar9 = (byte *)((int)&uStack_64 + 3);
    pbVar6 = &bStack_51;
    pbVar10 = DAT_10016b74;
    do {
      pbVar10 = pbVar10 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = *pbVar10 ^ *pbVar9;
    } while (DAT_10016b74 + 0x10 != pbVar10);
    cVar1 = *pcVar2;
    *DAT_10016b70 = *DAT_10016b70 + 1;
  }
  uVar3 = DAT_10016b78;
  *pcVar2 = cVar1 + '\x01';
  FUN_1000d928(uVar3,auStack_40);
  FUN_1000d928(local_50,auStack_30);
  uVar3 = DAT_10016b80;
  *DAT_10016b7c = 1;
  FUN_1000aaa4(uVar3,auStack_40,auStack_30);
  return;
}

