// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_1005c1d4
// address: 0x1005c1d4
// body: available
// range: 0x1005c1d4-0x1005c229 inclusive
// range: 0x1005c230-0x1005c3e9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005c27c to 0x1005c04c FUN_1005c04c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005c3b8 to 0x1006124c FUN_1006124c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005c3e6 to 0x1005c100 FUN_1005c100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x1005c3c2) */

void FUN_1005c1d4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  
  iVar6 = FUN_1005bfd0(param_1,1);
  iVar11 = *(int *)(DAT_1005c3ec + param_1 * 4);
  if (param_2 == 0xb) {
    FUN_1005c04c(iVar6,param_1,0xb);
    FUN_1006124c(param_1,*(undefined2 *)(iVar11 + 0xe));
  }
  iVar7 = FUN_1005c048(iVar6);
  if (iVar7 != param_2) {
    return;
  }
  uVar8 = FUN_1005c048(iVar6);
  switch(uVar8) {
  case 7:
switchD_1005c226_caseD_7:
    *(ushort *)(iVar11 + 0x7c) = *(ushort *)(iVar11 + 0x7c) | 0x10;
    if (*(char *)(iVar6 + 0x2c) == '\0') {
      uVar4 = *(ushort *)(iVar6 + 8);
      uVar1 = *(ushort *)(iVar11 + 0xe);
      if ((((uVar1 < uVar4) || (*(ushort *)(iVar6 + 10) < uVar1)) ||
          (*(short *)(iVar6 + 0xc) != *(short *)(iVar11 + 0x10))) ||
         (*(short *)(iVar6 + 0xe) != *(short *)(iVar11 + 0x12))) {
        uVar2 = *(undefined2 *)(iVar6 + 10);
        uVar5 = *(undefined2 *)(iVar6 + 0xc);
        uVar3 = *(undefined2 *)(iVar6 + 0xe);
        puVar9 = (undefined1 *)FUN_100489c0(0x1104,param_1,0x3e,0xc);
        *puVar9 = 6;
        *(short *)(puVar9 + 2) = (short)param_1;
        *(ushort *)(puVar9 + 4) = uVar4;
        *(undefined2 *)(puVar9 + 6) = uVar2;
        *(undefined2 *)(puVar9 + 8) = uVar5;
        *(undefined2 *)(puVar9 + 10) = uVar3;
        FUN_10046b9c();
        FUN_1005c04c(iVar6,param_1,8);
        *(undefined1 *)(iVar6 + 0x2e) = 1;
LAB_1005c2f0:
        return;
      }
      *(ushort *)(iVar6 + 8) = uVar1;
      *(undefined2 *)(iVar6 + 10) = *(undefined2 *)(iVar11 + 0xe);
      goto switchD_1005c226_caseD_8;
    }
    local_40 = (uint)*(ushort *)(iVar6 + 0xc);
    local_38 = (uint)*(ushort *)(iVar6 + 0x24);
    local_3c = (uint)*(ushort *)(iVar6 + 0xe);
    param_3 = FUN_10060228(param_1,*(undefined1 *)(iVar6 + 0x26),*(undefined2 *)(iVar6 + 0x22),
                           *(undefined2 *)(iVar6 + 0x28));
    if (param_3 == 0) {
      FUN_1005c04c(iVar6,param_1,10);
      return;
    }
    break;
  case 8:
switchD_1005c226_caseD_8:
    if (param_3 == 0) {
      if ((*(byte *)(iVar11 + 0x7c) & 1) == 0) {
        FUN_1005be14(param_1,0,iVar6);
        local_40 = CONCAT31(local_40._1_3_,0x10);
        local_40 = CONCAT22(*(undefined2 *)(iVar6 + 8),(undefined2)local_40);
        local_3c = *(undefined4 *)(iVar6 + 10);
        local_38._0_3_ = CONCAT12(*(undefined1 *)(iVar6 + 0x27),*(undefined2 *)(iVar6 + 0xe));
        local_34 = *(undefined2 *)(iVar6 + 0x14);
        local_32 = *(undefined2 *)(iVar6 + 0x16);
        local_30 = *(undefined2 *)(iVar6 + 0x18);
        local_2e = *(undefined2 *)(iVar6 + 0x1a);
        local_2c = *(undefined2 *)(iVar6 + 0x1c);
        local_2a = *(undefined2 *)(iVar6 + 0x1e);
        local_28 = *(undefined2 *)(iVar6 + 0x20);
        FUN_1005a590(param_1,&local_40,0);
        FUN_1005c04c(iVar6,param_1,9);
        FUN_1005c0a8(param_1,1);
        FUN_1006124c(param_1,*(undefined2 *)(iVar6 + 8));
        return;
      }
      iVar11 = param_1 * 0x100 + 4;
      puVar10 = (undefined4 *)FUN_100489c0(0x10b,iVar11,iVar11,0x30);
      FUN_1003813c(puVar10,iVar6,0x30);
      *puVar10 = DAT_1005c3f0;
      FUN_1005c04c(puVar10,param_1,1);
      FUN_10048a00(puVar10);
    }
    else {
      FUN_1005a4e8(param_1,0xf,param_3,0);
    }
    goto LAB_1005c3dc;
  case 9:
    if (param_3 == 0) {
      FUN_1005c0a8(param_1,1,0);
      *(undefined1 *)(iVar6 + 0x2c) = 1;
      goto switchD_1005c226_caseD_7;
    }
    break;
  case 10:
  case 0xb:
    break;
  default:
    goto LAB_1005c2f0;
  }
  FUN_10059c8c(param_1,param_3,iVar6);
  *(ushort *)(iVar11 + 0x7c) = *(ushort *)(iVar11 + 0x7c) & 0xffef;
LAB_1005c3dc:
  FUN_1005c100(param_1,1);
  return;
}

