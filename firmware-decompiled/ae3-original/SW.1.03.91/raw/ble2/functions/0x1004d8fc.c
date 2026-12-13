// 功能：功能未能确认；函数体调用了 FUN_10048c8c、FUN_1004e688。
// rea decompile_all
// name: FUN_1004d8fc
// address: 0x1004d8fc
// body: available
// range: 0x1004d6e4-0x1004d897 inclusive
// range: 0x1004d8fc-0x1004d975 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004d972 to 0x1004e298 FUN_1004e298 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004d8fc(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_44 [6];
  short local_3e;
  short local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  undefined1 local_33;
  undefined4 local_30 [7];
  
  uVar9 = 0;
  while (((iVar7 = *(int *)(DAT_1004d978 + uVar9 * 8), iVar7 == 0 ||
          (*(int *)(DAT_1004d978 + uVar9 * 8 + 4) == 0)) ||
         ((uint)*(ushort *)(iVar7 + 0x1a) != param_1 >> 8))) {
    uVar9 = uVar9 + 1 & 0xff;
    if (1 < uVar9) {
      return;
    }
  }
  if (1 < uVar9) {
    return;
  }
  cVar1 = *(char *)(*(int *)(DAT_1004d978 + uVar9 * 8) + 0x1f);
  if (cVar1 == '\x02') {
    FUN_10048c8c(0x605,param_1);
    FUN_1004e688(param_1,uVar9,6);
    FUN_1004e298(param_1,uVar9);
    return;
  }
  if (cVar1 != '\x05') {
    return;
  }
  FUN_10048c8c(0x605,param_1);
  FUN_1004e688(param_1,uVar9,6);
  iVar7 = DAT_1004d89c;
  uVar10 = param_1 >> 8;
  iVar11 = DAT_1004d89c + uVar9 * 8;
  iVar8 = *(int *)(DAT_1004d898 + uVar10 * 4);
  if (**(char **)(iVar11 + 4) != '\0') {
    *(undefined2 *)(*(int *)(DAT_1004d89c + uVar9 * 8) + 0x18) =
         *(undefined2 *)(*(char **)(iVar11 + 4) + 0x3c);
  }
  iVar6 = *(int *)(iVar7 + uVar9 * 8);
  local_3a = *(undefined1 *)(iVar6 + 0x1d);
  local_39 = *(undefined1 *)(iVar6 + 0x1e);
  iVar3 = *(int *)(iVar11 + 4);
  local_36 = *(byte *)(iVar3 + 0x54);
  local_35 = *(byte *)(iVar3 + 0x55);
  local_34 = *(byte *)(iVar3 + 0x56);
  local_33 = (undefined1)((*(byte *)(iVar3 + 0x53) & 3) >> 1);
  if (*(char *)(iVar8 + 0x36) == '\0') {
    local_38 = *(undefined1 *)(iVar3 + 0x58);
    local_37 = *(undefined1 *)(iVar3 + 0x57);
    local_3e = *(short *)(iVar3 + 0x5c);
    local_3c = *(short *)(iVar3 + 0x5a);
  }
  else {
    local_38 = *(undefined1 *)(iVar3 + 0x57);
    local_37 = *(undefined1 *)(iVar3 + 0x58);
    local_3e = *(short *)(iVar3 + 0x5a);
    local_3c = *(short *)(iVar3 + 0x5c);
  }
  if (*(char *)(iVar6 + 0x1e) == '\0') {
    if (local_35 == 2) {
      local_3e = 10;
    }
    else {
      local_3e = 0x1e;
    }
    local_3c = local_3e;
  }
  uVar4 = FUN_10058428(uVar9,auStack_44);
  FUN_1005071c(uVar10,0,0);
  *(undefined1 *)(*(int *)(iVar7 + uVar9 * 8) + 0x1f) = 4;
  FUN_100741fc(*(undefined4 *)(iVar7 + uVar9 * 8));
  FUN_10050da0(local_30,uVar10);
  uVar5 = FUN_10057284();
  uVar2 = FUN_1004b770((uint)local_36 << 1,(uint)local_35 << 1,uVar5,local_30[0],local_33);
  *(undefined2 *)(*(int *)(iVar7 + uVar9 * 8) + 10) = uVar2;
  *(ushort *)(*(int *)(iVar7 + uVar9 * 8) + 8) = (ushort)local_35 << 1;
  *(undefined2 *)(*(int *)(iVar7 + uVar9 * 8) + 0xc) = 4;
  *(ushort *)(*(int *)(iVar7 + uVar9 * 8) + 0xe) = (ushort)local_34 * 2 + 4;
  FUN_1007424c(*(undefined4 *)(iVar7 + uVar9 * 8));
  if (((*(char *)(*(int *)(iVar11 + 4) + 3) != '\0') ||
      (iVar8 = *(int *)(iVar7 + uVar9 * 8), *(byte *)(iVar8 + 0x23) != local_35)) ||
     ((*(byte *)(iVar8 + 0x24) != local_34 ||
      ((*(short *)(iVar8 + 0x26) != local_3e || (*(short *)(iVar8 + 0x28) != local_3c)))))) {
    FUN_1004df14(param_1,uVar9,uVar4);
  }
  *(byte *)(*(int *)(iVar7 + uVar9 * 8) + 0x23) = local_35;
  *(byte *)(*(int *)(iVar7 + uVar9 * 8) + 0x24) = local_34;
  *(short *)(*(int *)(iVar7 + uVar9 * 8) + 0x26) = local_3e;
  *(short *)(*(int *)(iVar7 + uVar9 * 8) + 0x28) = local_3c;
  FUN_1004d2f8(param_1,uVar9);
  FUN_1004d67c(param_1);
  return;
}

