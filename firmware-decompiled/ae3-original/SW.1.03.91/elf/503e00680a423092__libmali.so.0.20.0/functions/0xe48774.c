// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_00e48774
// address: 0xe48774
// body: available
// range: 0xe48774-0xe48c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe48af8 to 0xe4841c FUN_00e4841c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e48774(long *param_1,undefined8 param_2,char param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  
LAB_00e487a8:
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 != 0xe) {
    do {
      uVar9 = (uint)bVar1;
      if ((uVar9 < 0x11) && (*(char *)(*param_1 + 8) == '\x10')) {
        iVar2 = (int)*(undefined8 *)(*param_1 + 0x20);
        if (iVar2 == 0) goto LAB_00e488dc;
        iVar11 = 0;
        if (param_3 != '\0') goto LAB_00e48c10;
        goto LAB_00e48bc0;
      }
      if (param_4 + 1 == 7) goto switchD_00e48834_caseD_e;
      uVar12 = (uint)(0x17 < uVar9 || uVar9 == 5);
      if (uVar12 == 0) goto switchD_00e48834_caseD_e;
      if (0x17 < uVar9) {
        uVar9 = uVar9 - 0x18;
      }
      else {
        uVar9 = (uint)*(ushort *)((long)param_1 + 0x12);
      }
      switch(uVar9) {
      case 0xd:
      case 0x14:
      case 0x17:
        goto switchD_00e48834_caseD_d;
      default:
        goto switchD_00e48834_caseD_e;
      case 0x11:
        lVar6 = FUN_00e40e70(param_1);
        if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
          plVar8 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar8 = (long *)param_1[-1];
        }
        if (lVar6 != plVar8[3]) goto LAB_00e48910;
        if (param_3 == '\0') goto LAB_00e488dc;
        if ((*(byte *)((long)param_1 + 0x11) >> 2 & 1) == 0) goto LAB_00e48910;
        uVar12 = 1;
      case 0x2a:
        goto switchD_00e48834_caseD_2a;
      case 0x37:
        uVar9 = FUN_00e43690((ulong)param_1 | 4,param_2);
        if (uVar9 == 0x8c) {
          uVar4 = FUN_00e40e70(param_1);
          cVar3 = FUN_00e48774(uVar4,param_2,param_3,param_4 + 1);
          if (cVar3 == '\0') goto LAB_00e4892c;
          uVar12 = 1;
          goto switchD_00e48834_caseD_2a;
        }
        if (uVar9 < 0x8d) {
          if (uVar9 == 0x67) goto switchD_00e48834_caseD_2a;
          if (uVar9 < 0x68) {
            if (1 < uVar9 - 0x36) goto switchD_00e48834_caseD_e;
            goto switchD_00e48834_caseD_2a;
          }
          if (1 < uVar9 - 0x6a) goto switchD_00e48834_caseD_e;
          lVar6 = FUN_00e40e70(param_1);
          lVar5 = FUN_00e40e40(param_1);
          if ((lVar6 != lVar5) ||
             ((param_3 != '\0' && ((*(byte *)((long)param_1 + 0x11) >> 2 & 1) == 0))))
          goto switchD_00e48834_caseD_e;
          param_4 = param_4 + 1;
          param_1 = (long *)FUN_00e40e10(param_1);
          goto LAB_00e487a8;
        }
        if (uVar9 < 0x96) {
          if (0x93 < uVar9) {
            uVar4 = FUN_00e40e70(param_1);
            cVar3 = FUN_00e48774(uVar4,param_2,param_3,param_4 + 1);
            goto joined_r0x00e48b28;
          }
          if (uVar9 != 0x8d) goto switchD_00e48834_caseD_e;
          uVar4 = FUN_00e40e70(param_1);
          cVar3 = FUN_00e48c88(uVar4,param_2,0);
          if (cVar3 != '\0') {
            if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
              plVar8 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar8 = (long *)param_1[-1];
            }
            cVar3 = FUN_00e48774(*plVar8,param_2,param_3,param_4 + 1);
            if (cVar3 != '\0') goto LAB_00e488dc;
          }
          uVar4 = FUN_00e40e40(param_1);
          cVar3 = FUN_00e48c88(uVar4,param_2,0);
          if (cVar3 == '\0') goto switchD_00e48834_caseD_e;
          param_4 = param_4 + 1;
          param_1 = (long *)FUN_00e40e40(param_1);
          goto LAB_00e487a8;
        }
        if (uVar9 != 0xb8) {
          if (uVar9 != 0xca) goto switchD_00e48834_caseD_e;
          if (param_3 == '\0') goto LAB_00e488dc;
          cVar3 = FUN_00ecdfb0(param_1);
          if (cVar3 == '\0') goto switchD_00e48834_caseD_e;
          cVar3 = FUN_00ecdfc8(param_1);
          if (cVar3 == '\0') {
            uVar10 = FUN_00e4841c(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]
                                  ,param_2,0);
            return uVar10;
          }
          goto LAB_00e488dc;
        }
        lVar6 = FUN_00e40e40(param_1);
        if (((*(char *)(lVar6 + 0x10) == '\r') && (*(uint *)(lVar6 + 0x20) < 0x41)) &&
           (uVar10 = (ulong)(0x40 - *(uint *)(lVar6 + 0x20)),
           ((*(long *)(lVar6 + 0x18) << (uVar10 & 0x3f)) >> (uVar10 & 0x3f) & 1U) == 0))
        goto LAB_00e488dc;
      case 0x2c:
      case 0x2d:
      case 0x3c:
        param_1 = (long *)FUN_00e40e70(param_1);
        bVar1 = *(byte *)(param_1 + 2);
        param_4 = param_4 + 1;
        if (bVar1 == 0xe) goto LAB_00e4889c;
        break;
      case 0x38:
        param_4 = param_4 + 1;
        uVar4 = FUN_00e40e40(param_1);
        cVar3 = FUN_00e48774(uVar4,param_2,param_3,param_4);
        if (cVar3 == '\0') goto switchD_00e48834_caseD_e;
        if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
          param_1 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 6];
        }
        else {
          param_1 = *(long **)(param_1[-1] + 0x30);
        }
        goto LAB_00e487a8;
      }
    } while( true );
  }
LAB_00e4889c:
  lVar5 = param_1[4];
  lVar6 = FUN_00fcdc28();
  plVar8 = param_1 + 4;
  if (lVar5 == lVar6) {
    plVar8 = (long *)(param_1[5] + 8);
  }
  if ((*(byte *)((long)plVar8 + 0x12) >> 3 & 1) != 0) {
    uVar12 = 0;
    if (param_3 != '\0') goto switchD_00e48834_caseD_2a;
    if (lVar5 == lVar6) {
      param_1 = (long *)(param_1[5] + 8);
    }
    else {
      param_1 = param_1 + 4;
    }
    if ((*(byte *)((long)param_1 + 0x12) & 7) != 3) goto switchD_00e48834_caseD_e;
  }
  goto LAB_00e488dc;
  while( true ) {
    lVar5 = FUN_00fcdc28();
    if (*(long *)(lVar6 + 0x20) == lVar5) {
      lVar5 = *(long *)(lVar6 + 0x28) + 8;
      bVar1 = *(byte *)(*(long *)(lVar6 + 0x28) + 0x1a);
    }
    else {
      bVar1 = *(byte *)(lVar6 + 0x32);
      lVar5 = lVar6 + 0x20;
    }
    if (((bVar1 >> 3 & 1) != 0) && ((*(byte *)(lVar5 + 0x12) & 7) != 3))
    goto switchD_00e48834_caseD_e;
    iVar11 = iVar11 + 1;
    if (iVar11 == iVar2) break;
LAB_00e48bc0:
    lVar6 = FUN_00e98888(param_1,iVar11);
    if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) goto switchD_00e48834_caseD_e;
  }
  goto LAB_00e488dc;
switchD_00e48834_caseD_d:
  lVar6 = FUN_00e40e70(param_1);
LAB_00e48910:
  cVar3 = FUN_00e48774(lVar6,param_2,param_3,param_4 + 1);
joined_r0x00e48b28:
  if (cVar3 == '\0') goto switchD_00e48834_caseD_e;
LAB_00e4892c:
  param_4 = param_4 + 1;
  param_1 = (long *)FUN_00e40e40(param_1);
  goto LAB_00e487a8;
switchD_00e48834_caseD_e:
  uVar12 = 0;
  goto switchD_00e48834_caseD_2a;
  while( true ) {
    lVar7 = FUN_00fcdc28();
    lVar5 = lVar6 + 0x20;
    if (*(long *)(lVar6 + 0x20) == lVar7) {
      lVar5 = *(long *)(lVar6 + 0x28) + 8;
    }
    if ((*(byte *)(lVar5 + 0x12) >> 3 & 1) != 0) goto switchD_00e48834_caseD_e;
    iVar11 = iVar11 + 1;
    if (iVar11 == iVar2) break;
LAB_00e48c10:
    lVar6 = FUN_00e98888(param_1,iVar11);
    if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) goto switchD_00e48834_caseD_e;
  }
LAB_00e488dc:
  uVar12 = 1;
switchD_00e48834_caseD_2a:
  return (ulong)uVar12;
}

