// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085b5b80
// address: 0xffffff80085b5b80
// body: available
// range: 0xffffff80085b5b80-0xffffff80085b5f0b inclusive
// range: 0xffffff80085b5f10-0xffffff80085b5f1b inclusive
// range: 0xffffff80085b5f20-0xffffff80085b5f2b inclusive
// range: 0xffffff80085b5f30-0xffffff80085b5f33 inclusive
// range: 0xffffff80085b5f38-0xffffff80085b5f63 inclusive
// range: 0xffffff80085b5f68-0xffffff80085b5fab inclusive
// range: 0xffffff80085b5fb0-0xffffff80085b5fbb inclusive
// range: 0xffffff80085b5fc0-0xffffff80085b5fcb inclusive
// range: 0xffffff80085b5fd0-0xffffff80085b5fdb inclusive
// range: 0xffffff80085b5fe0-0xffffff80085b600b inclusive
// range: 0xffffff80085b6010-0xffffff80085b6017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085b5b80
          (undefined8 param_1,long param_2,long param_3,long param_4,int param_5,undefined4 param_6,
          undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  undefined4 uVar1;
  short sVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  uint local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if ((param_9 != 0) && ((*(uint *)(param_3 + 0x114) >> 0x13 & 1) == 0)) {
    return 1;
  }
  if (*(int *)(param_2 + 0x7c) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8) < 0x1c) {
    return 0xffffffa6;
  }
  piVar6 = (int *)FUN_ffffff800850eb20(param_2,param_7,param_8,param_6,0xc,param_10);
  if (piVar6 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar6 + 4) = 10;
  *(char *)((long)piVar6 + 0x11) = (char)*(undefined4 *)(param_3 + 0x110);
  uVar1 = *(undefined4 *)(param_3 + 0x128);
  *(undefined1 *)((long)piVar6 + 0x13) = 0;
  *(char *)((long)piVar6 + 0x12) = (char)uVar1;
  if (*(long *)(param_3 + 0xa0) == 0) {
    uVar9 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*(long *)(param_3 + 0xa0) + 0x10);
    uVar9 = (undefined1)uVar4;
    if (0xff < uVar4) {
      uVar9 = 0xfc;
    }
  }
  *(undefined1 *)(piVar6 + 5) = uVar9;
  local_40 = CONCAT44(local_40._4_4_,uVar4);
  iVar5 = FUN_ffffff8008298b38(param_2,0xf,4,&local_40);
  if (iVar5 != 0) goto LAB_ffffff80085b5dd0;
  if ((*(uint *)(param_3 + 0x114) >> 9 & 1) == 0) {
    if (((int)*(uint *)(param_3 + 0x114) < 0) ||
       ((*(long *)(param_3 + 0x18) != 0 &&
        ((*(uint *)(*(long *)(param_3 + 0x18) + 0x230) >> 3 & 1) != 0)))) {
      *(undefined1 *)((long)piVar6 + 0x17) = 2;
    }
    else {
      *(undefined1 *)((long)piVar6 + 0x17) = 1;
    }
  }
  else {
    sVar2 = *(short *)(param_3 + 100);
    if (sVar2 == -0xd) {
      *(undefined1 *)((long)piVar6 + 0x17) = 8;
    }
    else if (sVar2 == -0xb) {
      *(undefined1 *)((long)piVar6 + 0x17) = 9;
    }
    else if (sVar2 == -0x16) {
      *(undefined1 *)((long)piVar6 + 0x17) = 6;
    }
    else {
      *(undefined1 *)((long)piVar6 + 0x17) = 7;
    }
  }
  piVar6[6] = 0;
  if ((((uint)*(undefined8 *)(*(long *)(param_3 + 0x18) + 0x48) >> 2 & 1) != 0) &&
     (piVar6[6] = 0x10, *(int *)(*(long *)(param_3 + 0x158) + 0x18c) != 0)) {
    piVar6[6] = 0x11;
  }
  *(undefined1 *)((long)piVar6 + 0x16) = 0;
  *(undefined1 *)((long)piVar6 + 0x15) = *(undefined1 *)(param_3 + 0x172);
  uVar4 = *(uint *)(param_3 + 0x114);
  if ((uVar4 >> 4 & 1) == 0) {
    if ((uVar4 >> 0x12 & 1) != 0) {
      if ((uVar4 & 0x810000) == 0) {
        *(undefined1 *)((long)piVar6 + 0x15) = 2;
        uVar4 = *(uint *)(param_3 + 0x114);
      }
      else {
        *(undefined1 *)((long)piVar6 + 0x15) = 9;
        uVar4 = *(uint *)(param_3 + 0x114);
      }
    }
  }
  else {
    *(undefined1 *)((long)piVar6 + 0x15) = 1;
    uVar4 = *(uint *)(param_3 + 0x114);
  }
  if ((uVar4 >> 0x18 & 1) != 0) {
    piVar6[6] = piVar6[6] | 0x200;
  }
  if (param_4 == 0) {
    if ((*(char *)((long)piVar6 + 0x11) != '\0') &&
       (iVar5 = FUN_ffffff8008298b38(param_2,1,0x10,param_3 + 0x100), iVar5 != 0))
    goto LAB_ffffff80085b5dd0;
    if (param_5 != 0) goto LAB_ffffff80085b5eec;
  }
  else {
    iVar5 = FUN_ffffff8008298b38(param_2,1,0x10,param_4);
    if (iVar5 != 0) goto LAB_ffffff80085b5dd0;
    *(undefined1 *)((long)piVar6 + 0x11) = 0x80;
    if (param_5 == 0) {
      if (param_3 == 0) {
        uVar8 = 0;
LAB_ffffff80085b5f48:
        iVar5 = FUN_ffffff80085abd10(param_1,uVar8,param_4,0,&local_40);
        if (iVar5 != 0) goto LAB_ffffff80085b5d4c;
      }
      else {
        if (*(int *)(param_3 + 0x13c) == 0) {
          uVar8 = 0;
          if (*(undefined8 **)(param_3 + 0x158) != (undefined8 *)0x0) {
            uVar8 = **(undefined8 **)(param_3 + 0x158);
          }
          goto LAB_ffffff80085b5f48;
        }
        local_40 = *(undefined8 *)(param_3 + 300);
        uStack_38 = *(undefined8 *)(param_3 + 0x134);
      }
      iVar5 = FUN_ffffff8008298b38(param_2,7,0x10,&local_40);
    }
    else {
LAB_ffffff80085b5eec:
      local_40 = CONCAT44(local_40._4_4_,param_5);
      iVar5 = FUN_ffffff8008298b38(param_2,3,4,&local_40);
    }
    if (iVar5 != 0) goto LAB_ffffff80085b5dd0;
  }
LAB_ffffff80085b5d4c:
  if (*(int *)(param_3 + 0x13c) != 0) {
    local_40 = *(undefined8 *)(param_3 + 300);
    uStack_38 = *(undefined8 *)(param_3 + 0x134);
    iVar5 = FUN_ffffff8008298b38(param_2,7,0x10,&local_40);
    if (iVar5 != 0) goto LAB_ffffff80085b5dd0;
  }
  puVar7 = (undefined8 *)(*(ulong *)(param_3 + 0x28) & 0xfffffffffffffffc);
  local_40 = *puVar7;
  uStack_38 = puVar7[1];
  local_30 = puVar7[2];
  uStack_28 = puVar7[3];
  local_20 = puVar7[4];
  uStack_18 = puVar7[5];
  local_10 = puVar7[6];
  uStack_8 = puVar7[7];
  if (*(int *)(param_3 + 0x16c) != 0) {
    local_40 = CONCAT44(*(int *)(param_3 + 0x16c),(undefined4)local_40);
  }
  iVar5 = FUN_ffffff80084f39f0(param_2,&local_40);
  if ((-1 < iVar5) &&
     (((*(uint *)(param_3 + 0x114) >> 1 & 1) == 0 ||
      (iVar5 = FUN_ffffff8008298b38(param_2,5,0x10,param_3 + 0xb0), -1 < iVar5)))) {
    if (*(long *)(param_3 + 0x18) != 0) {
      local_44 = *(uint *)(*(long *)(param_3 + 0x18) + 0x128);
      iVar5 = FUN_ffffff8008298b38(param_2,4,4,&local_44);
      if (iVar5 != 0) goto LAB_ffffff80085b5dd0;
    }
    local_44 = *(uint *)(param_3 + 0x168);
    iVar5 = FUN_ffffff8008298b38(param_2,6,4,&local_44);
    if (iVar5 == 0) {
      lVar10 = 0;
      if ((*(uint *)(param_3 + 0x114) >> 0x16 & 1) != 0) {
        lVar10 = *(long *)(param_3 + 0x30) - DAT_ffffff80089b6a80;
      }
      iVar5 = FUN_ffffff80084f3bc0(param_2,param_3,0,lVar10,(long)*(short *)(param_3 + 100));
      if (-1 < iVar5) {
        local_44 = CONCAT31(local_44._1_3_,(byte)((uint)*(undefined4 *)(param_3 + 0x114) >> 0x1b)) &
                   0xffffff03;
        uVar8 = FUN_ffffff8008298b38(param_2,0x14,1,&local_44);
        if ((int)uVar8 == 0) {
          *piVar6 = ((int)*(undefined8 *)(param_2 + 0xc0) + *(int *)(param_2 + 0xb8)) - (int)piVar6;
          return uVar8;
        }
      }
    }
  }
LAB_ffffff80085b5dd0:
  if (piVar6 < *(int **)(param_2 + 200)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b5f34);
    (*pcVar3)();
  }
  FUN_ffffff80084cc680(param_2,(int)piVar6 - (int)*(int **)(param_2 + 200));
  return 0xffffffa6;
}

