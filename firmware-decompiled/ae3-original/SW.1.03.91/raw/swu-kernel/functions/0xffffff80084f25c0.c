// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f25c0
// address: 0xffffff80084f25c0
// body: available
// range: 0xffffff80084f25c0-0xffffff80084f26ab inclusive
// range: 0xffffff80084f26b0-0xffffff80084f2973 inclusive
// range: 0xffffff80084f2978-0xffffff80084f297b inclusive
// range: 0xffffff80084f2980-0xffffff80084f2983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084f25c0(long param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x14)) ||
     (piVar6 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,0x40,4,2), piVar6 == (int *)0x0))
  {
    return 0xffffffa6;
  }
  puVar1 = param_2 + 0x6d;
  FUN_ffffff8008683f08(puVar1);
  uVar5 = *param_2;
  *(undefined1 *)((long)piVar6 + 0x11) = 0;
  *(char *)(piVar6 + 4) = (char)uVar5;
  *(undefined2 *)((long)piVar6 + 0x12) = 0;
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  iVar4 = FUN_ffffff8008270990(uVar7);
  iVar4 = FUN_ffffff8008298b38(param_1,1,iVar4 + 1,uVar7);
  if (iVar4 == 0) {
    local_58 = FUN_ffffff800808f070((long)(int)param_2[0x3c]);
    local_58 = local_58 & 0xffffffff;
    iVar4 = FUN_ffffff8008298a58(param_1,8,8,&local_58,9);
    if (iVar4 == 0) {
      local_58 = CONCAT44(local_58._4_4_,param_2[0x3d]);
      iVar4 = FUN_ffffff8008298b38(param_1,2,4,&local_58);
      if (iVar4 == 0) {
        local_58 = CONCAT44(local_58._4_4_,param_2[0x3e]);
        iVar4 = FUN_ffffff8008298b38(param_1,3,4,&local_58);
        if (iVar4 == 0) {
          local_58 = CONCAT44(local_58._4_4_,param_2[0x3f]);
          iVar4 = FUN_ffffff8008298b38(param_1,4,4,&local_58);
          if (iVar4 == 0) {
            local_50 = 0;
            iVar4 = (int)DAT_ffffff80089b6a80;
            uVar7 = *(undefined8 *)(param_2 + 0x6e);
            local_48 = 0;
            local_40 = 0;
            local_58 = CONCAT44(param_2[0x6c],CONCAT22((short)param_2[1],(short)param_2[2]));
            uVar5 = FUN_ffffff800808f070(iVar4 - (int)*(undefined8 *)(param_2 + 0x40));
            local_50 = CONCAT44(local_50._4_4_,uVar5);
            uVar5 = FUN_ffffff800808f070(iVar4 - (int)uVar7);
            local_50 = CONCAT44(uVar5,(undefined4)local_50);
            local_40 = CONCAT44(param_2[0x6a],(undefined4)local_40);
            lVar2 = sp_el0;
            *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
            local_48 = CONCAT44((1 << (ulong)(*(uint *)(*(long *)(param_2 + 0x72) + 8) & 0x1f)) + -1
                                ,*(undefined4 *)(*(long *)(param_2 + 0x72) + 0xc));
            FUN_ffffff8008026538(0xffffff80084f2760,0x200);
            iVar4 = FUN_ffffff8008298b38(param_1,5,0x20,&local_58);
            if (iVar4 == 0) {
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              iVar4 = -1;
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_8 = 0;
              while (iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1)),
                    iVar4 < DAT_ffffff80089bda00) {
                lVar2 = *(long *)(param_2 + 0x70) + (&DAT_ffffff80089be8c8)[iVar4];
                local_58 = local_58 +
                           *(long *)(*(long *)(param_2 + 0x70) + (&DAT_ffffff80089be8c8)[iVar4]);
                local_50 = local_50 + *(long *)(lVar2 + 8);
                local_48 = local_48 + *(long *)(lVar2 + 0x10);
                local_40 = local_40 + *(long *)(lVar2 + 0x18);
                local_38 = local_38 + *(long *)(lVar2 + 0x20);
                local_30 = local_30 + *(long *)(lVar2 + 0x28);
                local_28 = local_28 + *(long *)(lVar2 + 0x30);
                local_20 = local_20 + *(long *)(lVar2 + 0x38);
                local_18 = local_18 + *(long *)(lVar2 + 0x40);
                local_10 = local_10 + *(long *)(lVar2 + 0x48);
                local_8 = local_8 + *(long *)(lVar2 + 0x58);
              }
              iVar4 = FUN_ffffff8008298a58(param_1,7,0x58,&local_58,9);
              if (iVar4 == 0) {
                if (*(long *)(param_2 + 0x14) != 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f2984);
                  (*pcVar3)();
                }
                iVar4 = FUN_ffffff80084eebb0(param_1,param_2 + 0x12);
                if (-1 < iVar4) {
                  FUN_ffffff80086842f0(puVar1);
                  *piVar6 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                            (int)piVar6;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_ffffff80086842f0(puVar1);
  if (piVar6 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f297c);
    (*pcVar3)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar6 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

