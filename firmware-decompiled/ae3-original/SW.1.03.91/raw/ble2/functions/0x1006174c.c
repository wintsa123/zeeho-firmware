// 功能：功能未能确认；可见将 0x25 写入 iVar3 偏移 0x10d 处的操作。
// rea decompile_all
// name: FUN_1006174c
// address: 0x1006174c
// body: available
// range: 0x10060024-0x10060063 inclusive
// range: 0x1006174c-0x1006189d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1006005e to 0x1003818a FUN_1003818a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006174c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_28;
  
  puVar4 = DAT_100618a0;
  local_28 = param_4;
  if (param_1 == 0) goto LAB_10060024;
  if (param_1 != 1) {
    if (param_1 != 2) goto LAB_10060024;
    if (*(int *)(DAT_100618a0 + 4) != 0) {
      FUN_10048764();
    }
  }
  FUN_1003818a(DAT_100618a4,0x110);
  iVar3 = DAT_100618a4;
  uVar9 = 0;
  do {
    *(char *)(iVar3 + uVar9 + 0xe8) = (char)uVar9;
    uVar9 = uVar9 + 1 & 0xff;
  } while (uVar9 < 0x25);
  *(undefined1 *)(iVar3 + 0x10d) = 0x25;
  puVar5 = DAT_100618a8;
  *(undefined4 *)(puVar4 + 4) = 0;
  local_28._0_1_ = 2;
  iVar10 = (*(code *)*puVar5)(7,&local_28,DAT_100618a4 + 0xdc);
  if (iVar10 == 0) {
    uVar2 = *(ushort *)(iVar3 + 0xdc);
    if (uVar2 < 0x15) {
      uVar8 = 7;
    }
    else if (uVar2 < 0x1f) {
      uVar8 = 6;
    }
    else if (uVar2 < 0x33) {
      uVar8 = 5;
    }
    else if (uVar2 < 0x4c) {
      uVar8 = 4;
    }
    else {
      if (100 < uVar2) {
        if (uVar2 < 0x97) {
          *(undefined2 *)(iVar3 + 0xde) = 2;
        }
        else {
          if (0xfa < uVar2) goto LAB_100617fc;
          *(undefined2 *)(iVar3 + 0xde) = 1;
        }
        goto LAB_10061800;
      }
      uVar8 = 3;
    }
    *(undefined2 *)(iVar3 + 0xde) = uVar8;
  }
  else {
    *(undefined2 *)(iVar3 + 0xdc) = 500;
LAB_100617fc:
    *(undefined2 *)(iVar3 + 0xde) = 0;
  }
LAB_10061800:
  local_28._0_1_ = 1;
  iVar10 = (*(code *)*puVar5)(9,&local_28,DAT_100618a4 + 0xe0);
  if (iVar10 != 0) {
    *(undefined1 *)(iVar3 + 0xe0) = 0x32;
  }
  local_28._0_1_ = 1;
  iVar11 = (*(code *)*puVar5)(0x85,&local_28,DAT_100618a4 + 0xe2);
  iVar10 = DAT_100618ac;
  if (iVar11 == 0) {
    *(int *)(puVar4 + 0x10) = DAT_100618ac + -4;
    iVar10 = iVar10 + 4;
  }
  else {
    *(undefined1 *)(iVar3 + 0xe2) = 1;
    iVar10 = DAT_100618ac;
    *(int *)(puVar4 + 0x10) = DAT_100618ac;
    iVar10 = iVar10 + 9;
  }
  *(int *)(puVar4 + 0x14) = iVar10;
  uVar7 = FUN_1003b3bc();
  uVar6 = DAT_100618b0;
  puVar4 = DAT_100618a0;
  *DAT_100618a0 = uVar7;
  puVar4[1] = 0;
  puVar4[2] = 0;
  local_28 = CONCAT31(local_28._1_3_,1);
  iVar10 = (*(code *)*puVar5)(0x20,&local_28,uVar6);
  if (iVar10 != 0) {
    *(undefined1 *)(iVar3 + 0x10e) = 1;
  }
LAB_10060024:
  FUN_1006150c(param_1);
  FUN_1005e480(param_1);
  FUN_10063ab8(param_1);
  FUN_10065500(param_1);
  FUN_10066ba4(param_1);
  FUN_10062084(param_1);
  FUN_100678f0(param_1);
  iVar3 = DAT_10060068;
  if (param_1 == 0) {
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return;
    }
    cVar1 = *DAT_10060064;
    while( true ) {
      cVar1 = cVar1 + -1;
      if (cVar1 < 0) break;
      if (*(int *)(iVar3 + cVar1 * 4) != 0) {
        FUN_1005f92c(cVar1,0,0x16);
      }
    }
  }
  FUN_1003818a(DAT_10060068,0x38);
  return;
}

