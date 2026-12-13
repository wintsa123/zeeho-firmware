// 功能：功能未能确认；可见将 900 写入 iVar2 偏移 0x172 处的操作。
// rea decompile_all
// name: FUN_10068a74
// address: 0x10068a74
// body: available
// range: 0x10068a74-0x10068c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10068a92 to 0x10048b14 FUN_10048b14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10068a74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = DAT_10068c20;
  pbVar1 = DAT_10068c1c;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (param_1 == 0) {
    FUN_10048b14(3,DAT_10068c24);
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return;
    }
    for (uVar8 = 0; uVar8 < *pbVar1; uVar8 = uVar8 + 1 & 0xff) {
      iVar7 = *(int *)(*(int *)(iVar2 + 0x84) + uVar8 * 0x40);
      if (iVar7 != 0) {
        thunk_FUN_10048764(iVar7 + -0xc);
      }
    }
  }
  if (*(int *)(iVar2 + 0x84) != 0) {
    FUN_10048764();
  }
  FUN_1003818a(DAT_10068c20,0x210);
  uVar5 = FUN_10048888((uint)*pbVar1 << 6,0);
  *(undefined4 *)(iVar2 + 0x84) = uVar5;
  FUN_1003818a(uVar5,(uint)*pbVar1 << 6);
  if ((int)((uint)*DAT_10068c28 << 0x15) < 0) {
    *(undefined1 *)(*(int *)(iVar2 + 0x84) + 0x3c) = 0xff;
  }
  *(undefined2 *)(iVar2 + 0x172) = 900;
  *(undefined2 *)(iVar2 + 0x142) = 0x1b;
  *(undefined2 *)(iVar2 + 0x144) = 0x148;
  *(undefined1 *)(iVar2 + 0x148) = 7;
  *(undefined1 *)(iVar2 + 0x149) = 7;
  puVar3 = DAT_10068c2c;
  local_20._0_1_ = 8;
  (*(code *)*DAT_10068c2c)(0x87,&local_20,DAT_10068c30);
  puVar4 = DAT_10068c34;
  *(undefined4 *)(iVar2 + 0x7c) = *DAT_10068c34;
  *(undefined4 *)(iVar2 + 0x80) = puVar4[1];
  FUN_1003817c(DAT_10068c20 + 0x94,5,0xff);
  *(byte *)(iVar2 + 0x98) = *(byte *)(iVar2 + 0x98) & 0x1f;
  FUN_1003817c(DAT_10068c20 + 0x99,5,0xff);
  iVar7 = DAT_10068c20;
  *(byte *)(iVar2 + 0x9d) = *(byte *)(iVar2 + 0x9d) & 0x1f;
  local_20._0_1_ = 6;
  iVar6 = (*(code *)*puVar3)(3,&local_20,iVar7 + 0x88);
  puVar4 = DAT_10068c38;
  iVar7 = DAT_10068c20;
  if (iVar6 != 0) {
    *(undefined4 *)(DAT_10068c20 + 0x88) = *DAT_10068c38;
    *(undefined2 *)(iVar7 + 0x8c) = *(undefined2 *)(puVar4 + 1);
  }
  uVar5 = DAT_10068c3c;
  local_20 = CONCAT31(local_20._1_3_,0x20);
  iVar7 = (*(code *)*puVar3)(0x80,&local_20);
  if (iVar7 != 0) {
    FUN_1003bbd8(uVar5,0);
    FUN_1003bbbc(uVar5,8,3);
  }
  local_20._0_1_ = 1;
  iVar7 = (*(code *)*puVar3)(0x15,&local_20,&local_1c);
  if (iVar7 == 0) {
    *(byte *)(iVar2 + 0x20d) = (byte)local_1c & 1;
  }
  else {
    *(undefined1 *)(iVar2 + 0x20d) = 1;
  }
  local_20 = CONCAT31(local_20._1_3_,1);
  iVar7 = (*(code *)*puVar3)(0x19,&local_20,&local_18);
  if (iVar7 == 0) {
    *(byte *)(iVar2 + 0x20e) = (byte)local_18 & 1;
  }
  else {
    *(undefined1 *)(iVar2 + 0x20e) = 1;
  }
  *(undefined1 *)(iVar2 + 0x20a) = 1;
  uVar8 = 0;
  do {
    iVar7 = uVar8 * 0x27;
    uVar8 = uVar8 + 1 & 0xff;
    *(undefined1 *)(iVar7 + iVar2 + 6) = 0xff;
  } while (uVar8 < 3);
  FUN_10048d14(6,3,(uint)*(ushort *)(iVar2 + 0x172) * 1000);
  return;
}

