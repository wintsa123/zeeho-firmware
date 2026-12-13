// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0x82 处的操作。
// rea decompile_all
// name: FUN_1005d7d8
// address: 0x1005d7d8
// body: available
// range: 0x1005d7d8-0x1005dbd7 inclusive
// range: 0x1005dbe8-0x1005dc93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005d7d8(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  short local_4c [2];
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined2 local_30 [2];
  short local_2c [2];
  int local_28;
  
  iVar7 = *(int *)(DAT_1005dbd8 + param_1 * 4);
  puVar1 = (ushort *)(iVar7 + 0x7c);
  bVar4 = *(byte *)puVar1;
  uVar9 = bVar4 & 3;
  bVar3 = *(byte *)(iVar7 + 0x8f);
  iVar6 = *(byte *)(DAT_1005dbdc + 2) + 2;
  local_3c = iVar6 * (uint)bVar3 & 0xff;
  local_30[0] = 0;
  local_2c[0] = (ushort)bVar3 * ((ushort)*(byte *)(DAT_1005dbdc + 2) * 6 + 0x21) + *DAT_1005dbe0;
  local_4c[0] = 0;
  cVar8 = '\x01';
  uVar10 = iVar6 * (uint)bVar3 + 1 & 0xff;
  local_38 = param_1;
  local_28 = param_1;
  uVar5 = FUN_1005f814();
  *(undefined1 *)(iVar7 + 0x99) = uVar5;
  *(undefined2 *)(iVar7 + 0x82) = 0;
  *(undefined2 *)(iVar7 + 0x84) = 0;
  *(undefined4 *)(iVar7 + 0x74) = 0;
  local_44 = uVar9;
  if ((bVar4 & 3) == 0) {
    if ((*(short *)(iVar7 + 0x8a) == 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      uVar10 = (uint)*(byte *)puVar1;
      iVar6 = FUN_1005dca0(local_28,local_3c,7,uVar9,((int)(uVar10 << 0x1a) >> 0x1f) + 1,
                           (uVar10 & 7) >> 2,0,0,0,(uVar10 & 0x7f) >> 6,local_2c,local_30,local_4c);
      *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
      *(undefined1 *)(iVar7 + 0x9d) = 0;
    }
    else {
      local_40 = 7;
      iVar6 = FUN_1005dca0(local_28,local_3c,7,uVar9,0,0,1,1,0,0,local_2c,local_30,local_4c);
      *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
      local_30[0] = *(undefined2 *)(iVar7 + 0x86);
      local_4c[0] = *(short *)(iVar7 + 0x8a);
      uVar9 = (uint)*puVar1;
      local_48 = uVar10;
      iVar6 = FUN_1005dca0(local_28,uVar10,local_40,local_44,((int)(uVar9 << 0x1a) >> 0x1f) + 1,
                           (uVar9 & 7) >> 2,1,0,*(int *)(iVar7 + 0x70) != 0,(uVar9 & 0x7f) >> 6,
                           local_2c,local_30,local_4c);
      *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
      FUN_1003c2c0(local_38,*(undefined1 *)(iVar7 + 0x99));
      FUN_1003ccc8(local_38,*(undefined1 *)(iVar7 + 0x98));
      FUN_1003c21c(local_38,(uint)*DAT_1005dbe4 + uVar10 * 0x10 >> 2);
      while (local_4c[0] != 0) {
        cVar8 = cVar8 + '\x01';
        uVar9 = (uint)(byte)((*(char *)(DAT_1005dbdc + 2) + '\x02') * *(char *)(iVar7 + 0x8f) +
                            cVar8);
        iVar6 = FUN_1005dca0(local_28,uVar9,7,0,0,0,1,0,0,0,local_2c,local_30,local_4c);
        *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
        FUN_1003cdb4(local_48,(uint)*DAT_1005dbe4 + uVar9 * 0x10 >> 2);
        local_48 = uVar9;
      }
    }
  }
  else if ((bVar4 & 1) == 0) {
    if ((int)((uint)bVar4 << 0x1e) < 0) {
      local_40 = 7;
      iVar6 = FUN_1005dca0(local_28,local_3c,7,uVar9,0,0,1,1,0,0,local_2c,local_30,local_4c);
      *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
      iVar6 = FUN_1005dca0(local_28,uVar10,local_40,local_44,1,(*(byte *)puVar1 & 7) >> 2,1,0,0,
                           (*(byte *)puVar1 & 0x7f) >> 6,local_2c,local_30,local_4c);
      *(int *)(iVar7 + 0x74) = iVar6 + *(int *)(iVar7 + 0x74);
      FUN_1003c2c0(local_38,*(undefined1 *)(iVar7 + 0x99));
      FUN_1003ccc8(local_38,1);
      FUN_1003c21c(local_38,(uint)*DAT_1005dbe4 + uVar10 * 0x10 >> 2);
      cVar8 = *(char *)(iVar7 + 0x98);
      if (cVar8 == '\x03') {
        cVar8 = '\x02';
      }
      iVar6 = FUN_1003aa68(0xc,cVar8);
      *(int *)(iVar7 + 0x74) = iVar6 + 0x96 + *(int *)(iVar7 + 0x74);
      cVar8 = '\x02';
      uVar9 = (*(byte *)(DAT_1005dbdc + 2) + 2) * (uint)*(byte *)(iVar7 + 0x8f) + 2 & 0xff;
      local_30[0] = *(undefined2 *)(iVar7 + 0x88);
      local_4c[0] = *(short *)(iVar7 + 0x8c);
      local_48 = uVar9;
      FUN_1003cdb4(uVar10,(uint)*DAT_1005dbe4 + uVar9 * 0x10 >> 2);
      FUN_1005dca0(local_28,uVar9,local_40,0,1,0,1,0,0,0,local_2c,local_30,local_4c);
      while (local_4c[0] != 0) {
        cVar8 = cVar8 + '\x01';
        uVar9 = (uint)(byte)((*(char *)(DAT_1005dc94 + 2) + '\x02') * *(char *)(iVar7 + 0x8f) +
                            cVar8);
        FUN_1005dca0(local_28,uVar9,7,0,0,0,0,0,0,0,local_2c,local_30,local_4c);
        FUN_1003cdb4(local_48,(uint)*DAT_1005dc98 + uVar9 * 0x10 >> 2);
        local_48 = uVar9;
      }
    }
  }
  else {
    local_40 = 7;
    iVar6 = FUN_1005dca0(local_28,local_3c,7,uVar9,0,0,1,1,0,0,local_2c,local_30,local_4c);
    piVar2 = (int *)(iVar7 + 0x74);
    *piVar2 = iVar6 + *piVar2;
    local_30[0] = *(undefined2 *)(iVar7 + 0x86);
    local_4c[0] = *(short *)(iVar7 + 0x8a);
    iVar6 = FUN_1005dca0(local_28,uVar10,local_40,uVar9,1,(*(byte *)puVar1 & 7) >> 2,1,0,0,
                         (*(byte *)puVar1 & 0x7f) >> 6,local_2c,local_30,local_4c);
    *piVar2 = iVar6 + *piVar2;
    FUN_1003c2c0(local_38,*(undefined1 *)(iVar7 + 0x99));
    FUN_1003ccc8(local_38,1);
    puVar1 = DAT_1005dbe4;
    FUN_1003c21c(local_38,(uint)*DAT_1005dbe4 + uVar10 * 0x10 >> 2);
    cVar8 = *(char *)(iVar7 + 0x98);
    if (cVar8 == '\x03') {
      cVar8 = '\x02';
    }
    iVar6 = FUN_1003aa68(0x22,cVar8);
    *piVar2 = iVar6 + 0x96 + *piVar2;
    cVar8 = '\x02';
    uVar9 = (*(byte *)(DAT_1005dbdc + 2) + 2) * (uint)*(byte *)(iVar7 + 0x8f) + 2 & 0xff;
    FUN_1003cdb4(uVar10,(uint)*puVar1 + uVar9 * 0x10 >> 2);
    FUN_1005dca0(local_28,uVar9,8,0,1,1,0,0,0,0,local_2c,local_30,local_4c);
  }
  *(char *)(iVar7 + 0x9a) = cVar8 + '\x01';
  *(int *)(*(int *)(DAT_1005dc9c + local_28 * 4) + 0x14) = *(int *)(iVar7 + 0x74) * 2 + 0x140;
  return;
}

