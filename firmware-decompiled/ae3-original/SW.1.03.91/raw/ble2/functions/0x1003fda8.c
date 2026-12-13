// 功能：功能未能确认；可见将 0x409 写入 iVar2 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_1003fda8
// address: 0x1003fda8
// body: available
// range: 0x1003fda8-0x1003fef9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003fda8(undefined4 *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar4;
  int iVar3;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 uVar11;
  byte local_38;
  byte local_37;
  byte local_36;
  undefined4 *puStack_34;
  byte *pbStack_30;
  int iStack_2c;
  int local_28;
  
  iVar2 = DAT_1003fefc;
  cVar8 = '\x01';
  uVar11 = 0;
  iVar10 = 4;
  puStack_34 = param_1;
  pbStack_30 = param_2;
  iStack_2c = param_3;
  local_28 = param_4;
  while ((iVar7 = iVar2 + iVar10 * 10, *(char *)(iVar7 + 0x49) != '\x01' ||
         (*(char *)(iVar7 + 0x4a) != '\x02'))) {
LAB_1003fe2c:
    iVar10 = iVar10 + -1;
    if (iVar10 < 0) {
LAB_1003fe30:
      iVar10 = local_28 * 0x100 + 1;
      if ((cVar8 == '\x02') || (cVar8 == '\x03')) {
        uVar11 = 1;
        if (param_3 == 1) {
          puVar5 = (undefined4 *)FUN_100489c0(0x1105,iVar10,0x409,7);
          if (cVar8 == '\x02') {
            *(undefined1 *)((int)puVar5 + 6) = 1;
          }
          else {
            *(undefined1 *)((int)puVar5 + 6) = 0;
          }
          *puVar5 = *param_1;
          *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 1);
          FUN_10048a00();
          *(undefined2 *)(iVar2 + 0x7c) = 0x409;
        }
        else {
          puVar5 = (undefined4 *)FUN_100489c0(0x1105,iVar10,0x429,0x18);
          *puVar5 = *param_1;
          *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 1);
          puVar5[2] = 0xffffffff;
          puVar5[3] = 0xffffffff;
          *(undefined2 *)(puVar5 + 4) = 0xffff;
          *(undefined2 *)((int)puVar5 + 0x12) = *(undefined2 *)(iVar2 + 0x7e);
          *(undefined1 *)(puVar5 + 5) = 0xff;
          *(undefined2 *)((int)puVar5 + 0x16) = 0xffff;
          FUN_10048a00();
          *(undefined2 *)(iVar2 + 0x7c) = 0x429;
        }
      }
      else if (cVar8 != '\x01') {
        uVar11 = 1;
        if (param_3 == 1) {
          uVar9 = 0x40a;
        }
        else {
          uVar9 = 0x42a;
        }
        puVar5 = (undefined4 *)FUN_100489c0(0x1105,iVar10,uVar9,7);
        *puVar5 = *param_1;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 1);
        *(undefined1 *)((int)puVar5 + 6) = 0xf;
        FUN_10048a00();
        *(undefined2 *)(iVar2 + 0x7c) = uVar9;
      }
      return uVar11;
    }
  }
  cVar1 = *(char *)(iVar7 + 0x4b);
  cVar8 = -1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      local_38 = *param_2 & *(byte *)(iVar7 + 0x50);
      local_37 = param_2[1] & *(byte *)(iVar7 + 0x51);
      local_36 = param_2[2] & *(byte *)(iVar7 + 0x52);
      if (((*(char *)(iVar7 + 0x4d) == '\0') && (*(char *)(iVar7 + 0x4e) == '\0')) &&
         (*(char *)(iVar7 + 0x4f) == '\0')) goto LAB_1003fde6;
      uVar6 = 3;
      pbVar4 = &local_38;
    }
    else {
      if (cVar1 != '\x02') goto LAB_1003fe2c;
      uVar6 = 6;
      pbVar4 = (byte *)param_1;
    }
    iVar3 = FUN_100381c6(pbVar4,iVar7 + 0x4d,uVar6);
    if (iVar3 != 0) goto LAB_1003fe2c;
  }
LAB_1003fde6:
  cVar8 = *(char *)(iVar7 + 0x4c);
  goto LAB_1003fe30;
}

