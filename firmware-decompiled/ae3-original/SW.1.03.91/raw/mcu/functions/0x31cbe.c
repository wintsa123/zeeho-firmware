// 功能：功能未能确认；函数体调用了 FUN_000753b0、FUN_00040c88。
// rea decompile_all
// name: FUN_00031cbe
// address: 0x31cbe
// body: available
// range: 0x31cbe-0x31def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00031cbe(undefined4 param_1,undefined2 *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  char *pcVar14;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  byte abStack_28 [4];
  
  bVar11 = 0;
  bVar13 = 0;
  if ((param_3 != 0x20) || (param_2 == (undefined2 *)0x0)) {
    FUN_000753b0(1,0x78);
    return;
  }
  FUN_00040c88(4,DAT_00031df8,DAT_00031df4,0x82,DAT_00031df0,param_2);
  uVar5 = DAT_00031e08;
  uVar3 = DAT_00031df8;
  uVar2 = DAT_00031df4;
  local_3a = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  pbVar10 = (byte *)&local_38;
LAB_00031d80:
  local_3c = *param_2;
  iVar7 = 1;
  iVar8 = 0;
  pcVar14 = (char *)&local_3c;
  bVar12 = bVar11;
  do {
    cVar1 = *pcVar14;
    bVar11 = cVar1 - 0x30;
    if (bVar11 < 10) {
      bVar6 = bVar11;
      if (iVar8 != 0) goto LAB_00031d18;
    }
    else {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        if (iVar8 == 0) {
          bVar6 = cVar1 + 0xa9;
          goto LAB_00031d22;
        }
        bVar11 = cVar1 + 0xa9;
      }
      else {
        bVar11 = bVar12;
        if ((byte)(cVar1 + 0xbfU) < 6) {
          if (iVar8 == 0) {
            bVar6 = cVar1 - 0x37;
            goto LAB_00031d22;
          }
          bVar11 = cVar1 - 0x37;
        }
      }
LAB_00031d18:
      bVar9 = bVar11 | bVar13 << 4;
      bVar12 = bVar11;
      bVar6 = bVar13;
      if (1 < iVar7) break;
    }
LAB_00031d22:
    bVar13 = bVar6;
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 1;
    pcVar14 = pcVar14 + 1;
  } while( true );
  *pbVar10 = bVar9;
  FUN_00040c88(4,uVar3,uVar2,0x9f,uVar5,&local_3c,bVar9);
  puVar4 = DAT_00031dfc;
  param_2 = param_2 + 1;
  pbVar10 = pbVar10 + 1;
  if (pbVar10 == abStack_28) {
    *DAT_00031dfc = local_38;
    puVar4[1] = local_34;
    puVar4[2] = local_30;
    puVar4[3] = local_2c;
    iVar7 = FUN_0004bcb0(6,puVar4);
    FUN_000753b0(1,iVar7 != 0);
    if ((iVar7 == 0) && (FUN_0007a700(), (*(byte *)(DAT_00031e04 + 0xdd) & 0x3c) == 0x14)) {
      FUN_00068eb0(3,1);
    }
    uVar2 = DAT_00031e00;
    FUN_00040bd6(DAT_00031e00);
    FUN_00040be4(uVar2);
    return;
  }
  goto LAB_00031d80;
}

