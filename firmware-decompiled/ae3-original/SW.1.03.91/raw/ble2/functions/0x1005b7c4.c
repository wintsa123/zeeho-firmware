// 功能：功能未能确认；函数体调用了 FUN_1005a0f4、FUN_1005bfe8。
// rea decompile_all
// name: FUN_1005b7c4
// address: 0x1005b7c4
// body: available
// range: 0x1005b7c4-0x1005ba21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005b7c4(undefined4 param_1,undefined2 *param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  undefined4 uVar8;
  char local_78 [4];
  undefined1 local_74 [2];
  undefined2 local_72;
  undefined1 local_70;
  byte local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 auStack_6c [4];
  byte local_68;
  undefined1 auStack_67 [4];
  undefined1 auStack_63 [3];
  undefined1 local_60;
  undefined1 local_5f;
  short local_5e;
  short local_5c;
  byte local_5a;
  undefined1 local_59;
  undefined4 local_58;
  undefined2 local_54;
  short local_52;
  uint local_50;
  uint local_4c;
  short local_48 [2];
  ushort local_44 [2];
  ushort local_40 [2];
  ushort local_3c [2];
  undefined4 local_38;
  undefined2 local_34;
  short local_30 [2];
  byte local_2c [4];
  byte local_28 [4];
  byte local_24 [8];
  
  param_3 = param_3 >> 8;
  uVar8 = 0;
  iVar3 = FUN_1005a0f4(param_3);
  if (iVar3 == 0) {
    iVar3 = FUN_1005bfe8(param_3,0);
    if (iVar3 == 0) {
      if (*(char *)(param_2 + 1) == '\0') {
        iVar3 = FUN_100692d0(*(undefined1 *)((int)param_2 + 3),local_2c,local_28,&local_38);
      }
      else {
        iVar3 = FUN_10068290(*(undefined1 *)(param_2 + 2),local_2c,local_28,&local_38);
      }
      if (iVar3 == 0) {
        local_40[0] = 0;
        cVar1 = FUN_10063164();
        local_74[0] = 0x1c;
        local_72 = *param_2;
        FUN_1003818a(&local_70,0x12);
        if (*(char *)(param_2 + 1) == '\0') {
          FUN_10066ae0(*(undefined1 *)((int)param_2 + 3),local_24,local_44,auStack_67,auStack_63,
                       &local_50,local_40,local_30,auStack_6c,local_78);
        }
        else {
          FUN_10063a30(*(undefined1 *)((int)param_2 + 3),local_24,local_44,auStack_67,auStack_63,
                       &local_50,local_30,auStack_6c);
          local_78[0] = cVar1;
        }
        FUN_10060fe0(param_3,local_48,&local_4c,local_3c);
        local_5c = local_30[0];
        local_52 = local_48[0];
        cVar6 = '\0';
        uVar4 = local_50 - local_4c & 0xfffffff;
        if (0x8000000 < uVar4) {
          uVar4 = -(local_4c - local_50 & 0xfffffff);
        }
        while (iVar3 = ((int)(uVar4 * 0x271) >> 1) +
                       ((int)(((uint)local_40[0] - (uint)local_3c[0]) + 1) >> 1), iVar3 < 1) {
          local_50 = local_50 + (uint)local_44[0] * 4 & 0xfffffff;
          local_30[0] = local_30[0] + 1;
          uVar4 = local_50 - local_4c & 0xfffffff;
          if (0x8000000 < uVar4) {
            uVar4 = -(local_4c - local_50 & 0xfffffff);
          }
        }
        while (DAT_1005ba28 < iVar3) {
          local_4c = local_4c + (uint)*(ushort *)(*(int *)(DAT_1005ba24 + param_3 * 4) + 0xe) * 4 &
                     0xfffffff;
          local_48[0] = local_48[0] + 1;
          uVar4 = local_50 - local_4c & 0xfffffff;
          if (0x8000000 < uVar4) {
            uVar4 = -(local_4c - local_50 & 0xfffffff);
          }
          iVar3 = ((int)(uVar4 * 0x271) >> 1) - (local_3c[0] + 1 >> 1);
        }
        iVar5 = 300;
        if (iVar3 < 0x258000) {
          if (iVar3 < DAT_1005ba2c) {
            iVar5 = 0x1e;
          }
          uVar2 = (undefined2)(iVar3 / iVar5);
          if (iVar3 < DAT_1005ba2c) {
            cVar7 = '\0';
          }
          else {
            cVar7 = '\x01';
          }
        }
        else {
          cVar6 = '\x01';
          cVar7 = '\x01';
          uVar2 = (undefined2)((iVar3 + -0x258000) / 300);
        }
        local_70 = (undefined1)uVar2;
        local_6f = (byte)((ushort)uVar2 >> 8) & 0x1f | cVar7 << 5 | cVar6 << 6;
        local_6e = (undefined1)local_44[0];
        local_6d = (undefined1)(local_44[0] >> 8);
        local_68 = local_68 & 0x1f | local_78[0] << 5;
        local_60 = (undefined1)local_30[0];
        local_5f = (undefined1)((ushort)local_30[0] >> 8);
        local_5e = local_48[0];
        local_5a = local_2c[0] & 0xf | (local_28[0] & 1) << 4 | cVar1 << 5;
        local_59 = *(undefined1 *)(DAT_1005ba30 + (uint)local_24[0]);
        local_58 = local_38;
        local_54 = local_34;
        FUN_1005a590(param_3,local_74,0);
      }
    }
    else {
      uVar8 = 2;
    }
  }
  return uVar8;
}

