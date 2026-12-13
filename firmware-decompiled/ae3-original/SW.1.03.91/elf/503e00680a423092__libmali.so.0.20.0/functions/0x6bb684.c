// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_006bb684
// address: 0x6bb684
// body: available
// range: 0x6bb684-0x6bca73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6bbf18 to 0x6b9820 FUN_006b9820 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bc0b4 to 0x6bae70 FUN_006bae70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bc894 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bc9f0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bb684(long *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  size_t __n;
  undefined1 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (*(undefined1 **)(param_3 + 0x10) == *(undefined1 **)(param_3 + 0x18)) {
    FUN_0101f278(param_3,&DAT_01307208,1);
  }
  else {
    **(undefined1 **)(param_3 + 0x18) = 9;
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
  }
  uVar1 = *(uint *)(&DAT_0121de20 + (ulong)*param_2 * 4);
  if (*(code **)(*param_1 + 0x18) != (code *)&LAB_006b6468) {
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3);
  }
  pcVar3 = &UNK_01215cef + ((ulong)uVar1 & 0x7fff);
  if (pcVar3 != (char *)0x0) {
    __n = strlen(pcVar3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(void **)(param_3 + 0x18)) < __n) {
      FUN_0101f278(param_3,pcVar3,__n);
    }
    else if (__n != 0) {
      memcpy(*(void **)(param_3 + 0x18),pcVar3,__n);
      *(size_t *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + __n;
    }
  }
  switch(uVar1 >> 0xf & 0xf) {
  case 0:
    goto switchD_006bb74c_caseD_0;
  case 1:
    FUN_006b9820(param_1,param_2,0,param_3);
    goto LAB_006bb9f0;
  case 2:
    FUN_006bb3e0(param_1,param_2,3,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006b9820(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,1,param_3);
    goto LAB_006bb9f0;
  case 3:
    FUN_006bb3e0(param_1,param_2,5,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006b9820(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,1,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 3;
    break;
  case 4:
    FUN_006bb3e0(param_1,param_2,7,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006b9820(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,1,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,3,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 5;
    break;
  case 5:
    uVar4 = 9;
    goto LAB_006bbc78;
  case 6:
    uVar4 = 10;
    goto LAB_006bbcf4;
  case 7:
    uVar4 = 0xb;
LAB_006bbc78:
    FUN_006bb3e0(param_1,param_2,uVar4,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006b9820(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    goto LAB_006bb9f0;
  case 8:
    FUN_006bb3e0(param_1,param_2,4,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006bae70(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 2;
    break;
  case 9:
    FUN_006bb3e0(param_1,param_2,6,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006bae70(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,2,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 4;
    break;
  case 10:
    uVar4 = 8;
LAB_006bbcf4:
    FUN_006bb3e0(param_1,param_2,uVar4,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
LAB_006bb9f0:
    switch(uVar1 >> 0x13 & 7) {
    case 1:
      puVar2 = *(undefined1 **)(param_3 + 0x18);
      if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
        *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
        *puVar2 = 0x2c;
        return;
      }
      FUN_0101f140(param_3,0x2c);
      return;
    case 2:
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006b9820(param_1,param_2,1,param_3);
      break;
    case 3:
      puVar2 = *(undefined1 **)(param_3 + 0x18);
      if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
        *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
        *puVar2 = 0x20;
      }
      else {
        FUN_0101f140(param_3,0x20);
      }
      FUN_006b9820(param_1,param_2,1,param_3);
      puVar2 = *(undefined1 **)(param_3 + 0x18);
      if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
        *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
        *puVar2 = 0x20;
        goto LAB_006bc1e0;
      }
      FUN_0101f140(param_3,0x20);
      goto LAB_006bc1e0;
    case 4:
      goto switchD_006bba14_caseD_3;
    case 5:
      FUN_006b9820(param_1,param_2,0,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006b9820(param_1,param_2,1,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      break;
    case 6:
      FUN_006bae70(param_1,param_2,1,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,3,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,5,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,7,param_3);
      break;
    case 7:
      FUN_006bae70(param_1,param_2,0,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,2,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,4,param_3);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006bae70(param_1,param_2,6,param_3);
      break;
    default:
switchD_006bb74c_caseD_0:
      return;
    }
    do {
      switch(uVar1 >> 0x16 & 7) {
      case 0:
        goto switchD_006bc3e8_caseD_0;
      case 1:
        goto switchD_006bb74c_caseD_0;
      case 2:
        if (0x29 < (ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18))) {
          builtin_strncpy(*(char **)(param_3 + 0x18),", %src2, %src3, %src4, %src5, %src6, %src7",
                          0x2a);
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x2a;
          return;
        }
        uVar4 = 0x2a;
        pcVar3 = ", %src2, %src3, %src4, %src5, %src6, %src7";
        goto LAB_006bc9dc;
      case 3:
        goto switchD_006bb74c_caseD_f;
      case 4:
        if (0x37 < (ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18))) {
          builtin_strncpy(*(char **)(param_3 + 0x18),
                          ", %src2, %src3, %src4, %src5, %src6, %src7, %src8, %src9",0x38);
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x38;
          return;
        }
        uVar4 = 0x38;
        pcVar3 = ", %src2, %src3, %src4, %src5, %src6, %src7, %src8, %src9";
        goto LAB_006bc9dc;
      case 5:
        puVar2 = *(undefined1 **)(param_3 + 0x18);
        if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
          *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
          *puVar2 = 0x20;
        }
        else {
          FUN_0101f140(param_3,0x20);
        }
        uVar4 = 3;
        goto LAB_006bbf00;
      case 6:
        FUN_006bae70(param_1,param_2,2,param_3);
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
          FUN_0101f278(param_3,&DAT_011cf468,2);
        }
        else {
          **(undefined2 **)(param_3 + 0x18) = 0x202c;
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
        }
        FUN_006bae70(param_1,param_2,4,param_3);
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
          FUN_0101f278(param_3,&DAT_011cf468,2);
        }
        else {
          **(undefined2 **)(param_3 + 0x18) = 0x202c;
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
        }
        uVar4 = 6;
        goto LAB_006bc09c;
      default:
switchD_006bba14_caseD_3:
        FUN_006b9820(param_1,param_2,1,param_3);
        if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
          FUN_0101f278(param_3,&DAT_011cf468,2);
        }
        else {
          **(undefined2 **)(param_3 + 0x18) = 0x202c;
          *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
        }
LAB_006bc1e0:
        FUN_006b9820(param_1,param_2,2,param_3);
      }
    } while( true );
  case 0xb:
    FUN_006bb3e0(param_1,param_2,2,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    uVar4 = 0;
    break;
  case 0xc:
    FUN_006bb3e0(param_1,param_2,1,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    uVar4 = 0;
LAB_006bbf00:
    FUN_006b9820(param_1,param_2,uVar4,param_3);
    return;
  case 0xd:
    FUN_006bb3e0(param_1,param_2,0xc,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006bae70(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,2,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,4,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,6,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,8,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 10;
    break;
  case 0xe:
    FUN_006bb3e0(param_1,param_2,0xd,param_3);
    puVar2 = *(undefined1 **)(param_3 + 0x18);
    if (puVar2 < *(undefined1 **)(param_3 + 0x10)) {
      *(undefined1 **)(param_3 + 0x18) = puVar2 + 1;
      *puVar2 = 0x20;
    }
    else {
      FUN_0101f140(param_3,0x20);
    }
    FUN_006b9820(param_1,param_2,0,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,1,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,3,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,5,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,7,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    FUN_006bae70(param_1,param_2,9,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
      FUN_0101f278(param_3,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
    }
    uVar4 = 0xb;
    break;
  case 0xf:
switchD_006bb74c_caseD_f:
    FUN_006b9820(param_1,param_2,2,param_3);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18)) < 0x31) {
      uVar4 = 0x31;
      pcVar3 = ", %src2, %src3, %src4, %src5, %src6, %src7, %src8";
LAB_006bc9dc:
      FUN_0101f278(param_3,pcVar3,uVar4);
      return;
    }
    builtin_strncpy(*(char **)(param_3 + 0x18),", %src2, %src3, %src4, %src5, %src6, %src7, %src8",
                    0x31);
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x31;
    goto switchD_006bb74c_caseD_0;
  }
LAB_006bc09c:
  FUN_006bae70(param_1,param_2,uVar4,param_3);
  return;
switchD_006bc3e8_caseD_0:
  if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
    FUN_0101f278(param_3,&DAT_011cf468,2);
  }
  else {
    **(undefined2 **)(param_3 + 0x18) = 0x202c;
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
  }
  if ((uVar1 >> 0x19 & 3) == 1) {
    uVar4 = 9;
  }
  else {
    if ((uVar1 >> 0x19 & 3) == 0) {
      FUN_006b9820(param_1,param_2,2,param_3);
      if ((uVar1 >> 0x1b & 1) != 0) {
        return;
      }
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_3 + 0x18) = 0x202c;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      }
      FUN_006b9820(param_1,param_2,3,param_3);
      if ((uVar1 >> 0x1c & 1) != 0) {
        return;
      }
      FUN_005debd0(param_3,&DAT_011cf468);
      uVar4 = 4;
      goto LAB_006bbf00;
    }
    uVar4 = 8;
  }
  goto LAB_006bc09c;
}

