// 功能：功能未能确认；函数体调用了 FUN_100285d8、FUN_10029920。
// rea decompile_all
// name: FUN_100299d8
// address: 0x100299d8
// body: available
// range: 0x100299d8-0x10029bb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100299d8(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *unaff_r8;
  int iVar7;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;
  
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar1 = FUN_100285d8(param_1,0x40);
    *param_2 = iVar1;
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  iVar1 = DAT_10029bb4;
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  local_8c = param_4;
  do {
    pbVar6 = param_3;
    do {
      pbVar5 = pbVar6;
      if (*pbVar5 == 0) break;
      pbVar6 = pbVar5 + 1;
    } while (*pbVar5 != 0x25);
    iVar7 = (int)pbVar5 - (int)param_3;
    if (iVar7 != 0) {
      iVar2 = FUN_10029920(param_1,param_2,param_3,iVar7);
      if (iVar2 == -1) {
LAB_10029b90:
        if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar7;
    }
    if (*pbVar5 == 0) goto LAB_10029b90;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar6 = pbVar5 + 1;
    while( true ) {
      pbVar5 = pbVar6 + 1;
      iVar2 = FUN_100298b8(DAT_10029bb4,*pbVar6,5);
      iVar7 = DAT_10029bb8;
      if (iVar2 == 0) break;
      local_88 = 1 << (iVar2 - iVar1 & 0xffU) | local_88;
      pbVar6 = pbVar5;
    }
    if ((int)(local_88 << 0x1b) < 0) {
      local_45 = 0x20;
    }
    if ((int)(local_88 << 0x1c) < 0) {
      local_45 = 0x2b;
    }
    if (*pbVar6 == 0x2a) {
      piVar3 = local_8c + 1;
      iVar2 = *local_8c;
      local_8c = piVar3;
      if (-1 < iVar2) goto LAB_10029ace;
      local_7c = -iVar2;
      local_88 = local_88 | 2;
    }
    else {
      bVar4 = false;
      iVar2 = local_7c;
      pbVar5 = pbVar6;
      while( true ) {
        if (9 < *pbVar5 - 0x30) break;
        iVar2 = iVar2 * 10 + (*pbVar5 - 0x30);
        bVar4 = true;
        pbVar5 = pbVar5 + 1;
      }
      if (bVar4) {
LAB_10029ace:
        local_7c = iVar2;
      }
    }
    if (*pbVar5 == 0x2e) {
      if (pbVar5[1] == 0x2a) {
        pbVar5 = pbVar5 + 2;
        local_84 = *local_8c;
        if (local_84 < 0) {
          local_84 = -1;
        }
        local_8c = local_8c + 1;
      }
      else {
        bVar4 = false;
        iVar2 = 0;
        local_84 = 0;
        while( true ) {
          pbVar5 = pbVar5 + 1;
          if (9 < *pbVar5 - 0x30) break;
          iVar2 = iVar2 * 10 + (*pbVar5 - 0x30);
          bVar4 = true;
        }
        if (bVar4) {
          local_84 = iVar2;
        }
      }
    }
    iVar2 = FUN_100298b8(DAT_10029bb8,*pbVar5,3);
    if (iVar2 != 0) {
      pbVar5 = pbVar5 + 1;
      local_88 = local_88 | 0x40 << (iVar2 - iVar7 & 0xffU);
    }
    param_3 = pbVar5 + 1;
    local_70 = *pbVar5;
    iVar7 = FUN_100298b8(DAT_10029bbc,local_70,6);
    if (iVar7 == 0) {
      unaff_r8 = (undefined4 *)FUN_10028a18(param_1,&local_88,param_2,DAT_10029bc4,&local_8c);
LAB_10029b88:
      if (unaff_r8 == (undefined4 *)0xffffffff) goto LAB_10029b90;
    }
    else {
      if (DAT_10029bc0 != 0) {
        unaff_r8 = param_1;
        goto LAB_10029b88;
      }
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + (int)unaff_r8;
  } while( true );
}

