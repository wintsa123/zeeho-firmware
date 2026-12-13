// 功能：功能未能确认；可见将 0 写入 *DAT_000462dc 的操作。
// rea decompile_all
// name: FUN_00046168
// address: 0x46168
// body: available
// range: 0x46168-0x462d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00046168(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)((int)DAT_000462dc + 0xf) == '\0') {
    iVar7 = FUN_000468b2(DAT_000462ec,DAT_000462e8);
    puVar3 = DAT_000462e8;
    puVar2 = DAT_000462dc;
    if (iVar7 == 0) {
      uVar4 = *(undefined2 *)(DAT_000462e8 + 1);
      *DAT_000462dc = *DAT_000462e8;
      FUN_0003042c(puVar2[2],0,0x200);
      uVar4 = FUN_00045fd2(*puVar3,2,uVar4,puVar3 + 2,puVar2[2]);
      *(undefined2 *)(puVar2 + 3) = uVar4;
      uVar6 = FUN_00046924(*puVar2);
      iVar7 = FUN_000460c2(uVar6,puVar2[2],*(undefined2 *)(puVar2 + 3));
      uVar6 = DAT_000462e4;
      uVar1 = DAT_000462e0;
      if (iVar7 == 0) {
        iVar7 = FUN_0001a88c();
        puVar2[1] = iVar7 + 0x32;
        *(undefined1 *)((int)puVar2 + 0xe) = 3;
        FUN_0004687c(DAT_000462ec);
        uVar6 = DAT_000462e4;
        uVar1 = DAT_000462e0;
      }
    }
    else {
      iVar7 = FUN_000468b2(DAT_000462f0,&local_18);
      uVar6 = DAT_000462e4;
      uVar1 = DAT_000462e0;
      if (iVar7 == 0) {
        uVar6 = FUN_00045e38(local_18,&local_14);
        puVar2 = DAT_000462dc;
        *DAT_000462dc = local_18;
        FUN_0003042c(puVar2[2],0,0x200);
        uVar4 = FUN_00045fd2(local_18,0,uVar6,local_14,puVar2[2]);
        *(undefined2 *)(puVar2 + 3) = uVar4;
        uVar6 = FUN_00046924(*puVar2);
        iVar7 = FUN_000460c2(uVar6,puVar2[2],*(undefined2 *)(puVar2 + 3));
        uVar6 = DAT_000462e4;
        uVar1 = DAT_000462e0;
        if (iVar7 == 0) {
          iVar7 = FUN_0001a88c();
          puVar2[1] = iVar7 + 0x32;
          *(undefined1 *)((int)puVar2 + 0xf) = 1;
          *(undefined1 *)((int)puVar2 + 0xe) = 3;
          FUN_0004687c(DAT_000462f0);
          uVar6 = DAT_000462e4;
          uVar1 = DAT_000462e0;
        }
      }
    }
  }
  else {
    uVar6 = DAT_000462e4;
    uVar1 = DAT_000462e0;
    if ((*(char *)((int)DAT_000462dc + 0xf) == '\x01') &&
       (uVar5 = FUN_0001a88c(), puVar2 = DAT_000462dc, uVar6 = DAT_000462e4, uVar1 = DAT_000462e0,
       (uint)DAT_000462dc[1] < uVar5)) {
      cVar10 = *(char *)((int)DAT_000462dc + 0xe) + -1;
      *(char *)((int)DAT_000462dc + 0xe) = cVar10;
      puVar3 = DAT_000462dc;
      if (cVar10 == '\0') {
        *DAT_000462dc = 0;
        puVar3[1] = 0;
        puVar3[3] = 0;
        uVar6 = DAT_000462f4;
        FUN_0003042c(DAT_000462f4,0,0x200);
        puVar3[2] = uVar6;
        uVar6 = DAT_000462e4;
        uVar1 = DAT_000462e0;
      }
      else {
        uVar6 = FUN_00046924(*puVar2);
        iVar7 = FUN_000460c2(uVar6,puVar2[2],*(undefined2 *)(puVar2 + 3));
        uVar6 = DAT_000462e4;
        uVar1 = DAT_000462e0;
        if (iVar7 == 0) {
          iVar7 = FUN_0001a88c();
          puVar2[1] = iVar7 + 0x32;
          *(undefined1 *)((int)puVar2 + 0xf) = 1;
          uVar6 = DAT_000462e4;
          uVar1 = DAT_000462e0;
        }
      }
    }
  }
  while( true ) {
    iVar7 = FUN_000468b2(uVar1,&local_18);
    if (iVar7 != 0) {
      return;
    }
    uVar8 = FUN_00045e38(local_18,&local_14);
    FUN_0003042c(uVar6,0,0x200);
    uVar8 = FUN_00045fd2(local_18,1,uVar8,local_14,uVar6);
    uVar9 = FUN_00046924(local_18);
    iVar7 = FUN_000460c2(uVar9,uVar6,uVar8);
    if (iVar7 != 0) break;
    FUN_0004687c(uVar1);
  }
  return;
}

