// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_00da246c
// address: 0xda246c
// body: available
// range: 0xda246c-0xda296f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long *******
FUN_00da246c(long *******param_1,long *******param_2,char param_3,char param_4,undefined8 *param_5,
            int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  long *******ppppppplVar6;
  undefined8 uVar7;
  long lVar8;
  long *******ppppppplVar9;
  long ******pppppplVar10;
  undefined8 uVar11;
  long *******local_40;
  long *******local_38;
  long *******local_30;
  long *******local_28;
  long *******local_20;
  long *******local_18;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      ppppppplVar6 = (long *******)FUN_00d78008(0xe,param_1,param_2,*param_5);
      if (ppppppplVar6 != (long *******)0x0) {
        return ppppppplVar6;
      }
      bVar1 = *(byte *)(param_1 + 2);
    }
    if (bVar1 == 9) goto LAB_00da2540;
  }
  if (*(char *)(param_2 + 2) == '\t') {
LAB_00da2540:
    ppppppplVar6 = (long *******)FUN_00e939c8(*param_1);
    return ppppppplVar6;
  }
  cVar4 = FUN_00d969d4(param_2);
  if (cVar4 != '\0') {
    return param_1;
  }
  if (param_1 == param_2) {
    ppppppplVar6 = (long *******)FUN_00e98624(*param_2);
    return ppppppplVar6;
  }
  cVar4 = FUN_00d969d4(param_1);
  if (cVar4 != '\0') {
    if (param_4 != '\0') {
      ppppppplVar6 = (long *******)FUN_00e98624(*param_1);
      return ppppppplVar6;
    }
    FUN_00e50a14(&local_20,param_2,*param_5,0,param_5[3],param_5[4],param_5[2],0,1);
    if ((uint)local_18 < 0x41) {
      if (local_20 == (long *******)((1L << ((ulong)((uint)local_18 - 1) & 0x3f)) + -1))
      goto LAB_00da2708;
    }
    else {
      uVar2 = (uint)local_18 - 1;
      if (((1L << (ulong)(uVar2 & 0x3f) & (ulong)local_20[uVar2 >> 6]) == 0) &&
         (uVar5 = FUN_00fda17c(&local_20), uVar2 == uVar5)) {
LAB_00da2708:
        if (param_3 != '\0') {
          param_2 = (long *******)FUN_00e98624(*param_1);
        }
        FUN_007a2304(&local_20);
        return param_2;
      }
    }
    FUN_007a2304(&local_20);
  }
  local_40 = (long *******)0x0;
  local_38 = (long *******)0x0;
  ppppppplVar6 = param_1;
  local_30 = param_1;
  if (param_6 != 0) {
    local_30 = param_2;
    local_20 = (long *******)&local_40;
    local_18 = (long *******)&local_38;
    cVar4 = FUN_009bee18(&local_20,param_1);
    if (cVar4 != '\0') {
      iVar3 = param_6 + -1;
      lVar8 = FUN_00da1b28(0xe,local_38,local_30,param_5,iVar3);
      if (((lVar8 != 0) &&
          (ppppppplVar6 = (long *******)FUN_00da1b28(0xc,local_40,lVar8,param_5,iVar3),
          ppppppplVar6 != (long *******)0x0)) ||
         ((lVar8 = FUN_00da1b28(0xe,local_40,local_30,param_5,iVar3), lVar8 != 0 &&
          (ppppppplVar6 = (long *******)FUN_00da1b28(0xc,local_38,lVar8,param_5,iVar3),
          ppppppplVar6 != (long *******)0x0)))) goto LAB_00da2780;
    }
    local_18 = (long *******)&local_30;
    local_40 = param_1;
    local_20 = (long *******)&local_38;
    cVar4 = FUN_009bee18(&local_20,param_2);
    if (cVar4 != '\0') {
      iVar3 = param_6 + -1;
      lVar8 = FUN_00da1b28(0xe,local_40,local_38,param_5,iVar3);
      if (((lVar8 != 0) &&
          (ppppppplVar6 = (long *******)FUN_00da1b28(0xe,lVar8,local_30,param_5,iVar3),
          ppppppplVar6 != (long *******)0x0)) ||
         ((lVar8 = FUN_00da1b28(0xe,local_40,local_30,param_5,iVar3), lVar8 != 0 &&
          (ppppppplVar6 = (long *******)FUN_00da1b28(0xe,lVar8,local_38,param_5,iVar3),
          ppppppplVar6 != (long *******)0x0)))) goto LAB_00da2780;
    }
    local_30 = param_1;
    local_20 = (long *******)&local_40;
    local_18 = (long *******)&local_38;
    cVar4 = FUN_00c237fc(&local_20,param_2);
    if (cVar4 != '\0') {
      lVar8 = FUN_00da1b28(0xe,local_30,local_40,param_5,param_6 + -1);
      if ((lVar8 != 0) &&
         (ppppppplVar6 = (long *******)FUN_00da1b28(0xc,lVar8,local_38,param_5,param_6 + -1),
         ppppppplVar6 != (long *******)0x0)) {
LAB_00da2780:
        FUN_007a21bc(&PTR_s_instsimplify_013bc520);
        return ppppppplVar6;
      }
      ppppppplVar6 = local_40;
      if (param_6 == 0) goto LAB_00da25fc;
    }
    local_28 = (long *******)&local_40;
    cVar4 = FUN_00c2ced0(&local_28,param_1);
    ppppppplVar6 = local_40;
    if ((((cVar4 != '\0') &&
         (local_20 = (long *******)&local_38, cVar4 = FUN_00c2ced0(&local_20,param_2),
         ppppppplVar6 = local_40, cVar4 != '\0')) && (*local_40 == *local_38)) &&
       ((lVar8 = FUN_00da1b28(0xe,local_40,local_38,param_5,param_6 + -1), ppppppplVar6 = local_40,
        lVar8 != 0 &&
        (ppppppplVar9 = (long *******)FUN_00d95f0c(0x25,lVar8,*param_1,param_5),
        ppppppplVar6 = local_40, ppppppplVar9 != (long *******)0x0)))) {
      return ppppppplVar9;
    }
  }
LAB_00da25fc:
  local_40 = ppppppplVar6;
  local_28 = (long *******)&local_40;
  cVar4 = FUN_00c23b60(&local_28,param_1);
  if (cVar4 != '\0') {
    local_20 = (long *******)&local_38;
    cVar4 = FUN_00c23b60(&local_20,param_2);
    if (cVar4 != '\0') {
      uVar11 = *param_5;
      local_28 = local_40;
      local_20 = local_38;
      uVar7 = FUN_00d9767c(uVar11,&local_28);
      uVar11 = FUN_00d9767c(uVar11,&local_20);
      if ((local_28 == local_20) && (lVar8 = FUN_00e9b0bc(uVar7,uVar11,0,0), lVar8 != 0)) {
        ppppppplVar6 = (long *******)FUN_00e9addc(lVar8,*param_1,1);
        return ppppppplVar6;
      }
    }
  }
  if (param_6 != 0) {
    pppppplVar10 = *param_1;
    if (*(char *)(pppppplVar10 + 1) == '\x10') {
      pppppplVar10 = (long ******)*pppppplVar10[2];
    }
    cVar4 = FUN_00f04408(pppppplVar10,1);
    if (cVar4 != '\0') {
      ppppppplVar6 = (long *******)FUN_00da2080(param_1,param_2,param_5,param_6 + -1);
      return ppppppplVar6;
    }
  }
  return (long *******)0x0;
}

