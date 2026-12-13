// 功能：功能未能确认；函数体调用了 FUN_0101a824、FUN_0101a972。
// rea decompile_all
// name: FUN_0101851c
// address: 0x101851c
// body: available
// range: 0x101851c-0x1018767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101851c(int param_1,int param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *local_8c;
  int local_88;
  int *local_7c;
  uint local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_64;
  byte local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_35;
  undefined4 local_20;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0101a824();
  }
  if (param_2 == DAT_01018768) {
    param_2 = *(int *)(param_1 + 4);
  }
  else if (param_2 == DAT_0101876c) {
    param_2 = *(int *)(param_1 + 8);
  }
  else if (param_2 == DAT_01018770) {
    param_2 = *(int *)(param_1 + 0xc);
  }
  if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
     (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
    FUN_0101a972(*(undefined4 *)(param_2 + 0x58));
  }
  if (((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x1c)) || (*(int *)(param_2 + 0x10) == 0)) &&
     (iVar2 = FUN_010197f4(param_1,param_2), iVar2 != 0)) {
    if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
       (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
      FUN_0101a974(*(undefined4 *)(param_2 + 0x58));
    }
    return -1;
  }
  local_64 = 0;
  local_5f = 0x20;
  local_5e = 0x30;
  local_8c = param_3;
  local_7c = param_4;
  do {
    for (pbVar4 = local_8c; (*pbVar4 != 0 && (*pbVar4 != 0x25)); pbVar4 = pbVar4 + 1) {
    }
    if ((int)pbVar4 - (int)local_8c != 0) {
      iVar2 = FUN_010184f6(param_1,param_2,local_8c);
      if (iVar2 == -1) {
LAB_01018738:
        if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
           (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
          FUN_0101a974(*(undefined4 *)(param_2 + 0x58));
        }
        if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x19) < 0) {
          return -1;
        }
        return local_64;
      }
      local_64 = ((int)pbVar4 - (int)local_8c) + local_64;
    }
    if (*pbVar4 == 0) goto LAB_01018738;
    local_74 = -1;
    local_78 = 0;
    local_6c = 0;
    local_70 = 0;
    local_35 = 0;
    local_20 = 0;
    local_8c = pbVar4 + 1;
    while( true ) {
      iVar2 = FUN_0101aa78(DAT_01018774,*local_8c,5);
      pbVar4 = local_8c + 1;
      if (iVar2 == 0) break;
      local_78 = 1 << (iVar2 - DAT_01018774 & 0xffU) | local_78;
      local_8c = pbVar4;
    }
    if ((int)(local_78 << 0x1b) < 0) {
      local_35 = 0x20;
    }
    if ((int)(local_78 << 0x1c) < 0) {
      local_35 = 0x2b;
    }
    if (*local_8c == 0x2a) {
      piVar3 = local_7c + 1;
      iVar2 = *local_7c;
      local_7c = piVar3;
      if (-1 < iVar2) goto LAB_0101866e;
      local_6c = -iVar2;
      local_78 = local_78 | 2;
    }
    else {
      bVar1 = false;
      iVar2 = local_6c;
      pbVar4 = local_8c;
      while( true ) {
        if (9 < *pbVar4 - 0x30) break;
        iVar2 = iVar2 * 10 + (*pbVar4 - 0x30);
        bVar1 = true;
        pbVar4 = pbVar4 + 1;
      }
      if (bVar1) {
LAB_0101866e:
        local_6c = iVar2;
      }
    }
    if (*pbVar4 == 0x2e) {
      if (pbVar4[1] == 0x2a) {
        pbVar4 = pbVar4 + 2;
        local_74 = *local_7c;
        if (local_74 < 0) {
          local_74 = -1;
        }
        local_7c = local_7c + 1;
      }
      else {
        bVar1 = false;
        iVar2 = 0;
        local_74 = 0;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          if (9 < *pbVar4 - 0x30) break;
          iVar2 = iVar2 * 10 + (*pbVar4 - 0x30);
          bVar1 = true;
        }
        if (bVar1) {
          local_74 = iVar2;
        }
      }
    }
    iVar2 = FUN_0101aa78(DAT_01018778,*pbVar4,3);
    if (iVar2 != 0) {
      local_78 = 0x40 << (iVar2 - DAT_01018778 & 0xffU) | local_78;
      pbVar4 = pbVar4 + 1;
    }
    local_60 = *pbVar4;
    local_8c = pbVar4 + 1;
    iVar2 = FUN_0101aa78(DAT_0101877c,local_60,6);
    if (iVar2 == 0) {
      local_88 = FUN_01018e24(param_1,&local_78,param_2,DAT_01018784,&local_7c);
LAB_01018730:
      if (local_88 == -1) goto LAB_01018738;
    }
    else {
      if (DAT_01018780 != 0) {
        local_88 = FUN_010188b4(param_1,&local_78,param_2,DAT_01018784,&local_7c);
        goto LAB_01018730;
      }
      local_7c = (int *)(((int)local_7c + 7U & 0xfffffff8) + 8);
    }
    local_64 = local_64 + local_88;
  } while( true );
}

