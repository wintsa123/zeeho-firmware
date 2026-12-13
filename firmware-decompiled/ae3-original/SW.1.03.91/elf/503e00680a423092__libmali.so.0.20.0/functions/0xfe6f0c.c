// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe6f0c
// address: 0xfe6f0c
// body: available
// range: 0xfe6f0c-0xfe709b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fe6f0c(undefined8 param_1,undefined8 param_2,void *param_3,ulong param_4,long param_5,
                   undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  void *__dest;
  char *__dest_00;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong __n;
  ulong uVar8;
  
  FUN_00fe58bc(param_1,param_2,param_6);
  lVar1 = FUN_01020fc4();
  pcVar5 = *(char **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)pcVar5) < 2) {
    lVar1 = FUN_0101f278(lVar1,"= ",2);
    __dest = *(void **)(lVar1 + 0x18);
  }
  else {
    pcVar5[0] = '=';
    pcVar5[1] = ' ';
    __dest = (void *)(*(long *)(lVar1 + 0x18) + 2);
    *(void **)(lVar1 + 0x18) = __dest;
  }
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < param_4) {
    FUN_0101f278(lVar1,param_3,param_4);
LAB_00fe705c:
    iVar7 = 0;
    if (param_4 < 8) goto LAB_00fe6f78;
  }
  else {
    if (param_4 != 0) {
      memcpy(__dest,param_3,param_4);
      *(ulong *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + param_4;
      goto LAB_00fe705c;
    }
LAB_00fe6f78:
    iVar7 = 8 - (int)param_4;
  }
  uVar2 = FUN_01020fc4();
  uVar2 = FUN_010208bc(uVar2,iVar7);
  FUN_005debd0(uVar2," (default: ");
  if (*(char *)(param_5 + 0x10) == '\0') {
    uVar2 = FUN_01020fc4();
    FUN_005debd0(uVar2,"*no default*");
    plVar3 = (long *)FUN_01020fc4();
    pcVar5 = (char *)plVar3[3];
    uVar4 = plVar3[2] - (long)pcVar5;
  }
  else {
    uVar2 = FUN_01020fc4();
    FUN_0101f278(uVar2,*(long *)(param_5 + 8),*(undefined8 *)(*(long *)(param_5 + 8) + -0x18));
    plVar3 = (long *)FUN_01020fc4();
    pcVar5 = (char *)plVar3[3];
    uVar4 = plVar3[2] - (long)pcVar5;
  }
  if (1 < uVar4) {
    pcVar5[0] = ')';
    pcVar5[1] = '\n';
    lVar1 = plVar3[3];
    plVar3[3] = lVar1 + 2;
    return (long *)(lVar1 + 2);
  }
  pcVar5 = ")\n";
  __dest_00 = (char *)plVar3[3];
  __n = plVar3[2] - (long)__dest_00;
  uVar4 = 2;
  while (__n < uVar4) {
    pcVar6 = (char *)plVar3[1];
    if (pcVar6 == (char *)0x0) {
      if ((int)plVar3[4] == 0) {
        (**(code **)(*plVar3 + 0x38))(plVar3,pcVar5,uVar4);
        return plVar3;
      }
      FUN_0101eef0(plVar3);
      __dest_00 = (char *)plVar3[3];
      __n = plVar3[2] - (long)__dest_00;
    }
    else if (pcVar6 == __dest_00) {
      uVar8 = 0;
      if (__n != 0) {
        uVar8 = uVar4 / __n;
      }
      uVar8 = uVar4 - uVar8 * __n;
      lVar1 = uVar4 - uVar8;
      (**(code **)(*plVar3 + 0x38))(plVar3,pcVar5,lVar1);
      __dest_00 = (char *)plVar3[3];
      __n = plVar3[2] - (long)__dest_00;
      if (uVar8 <= __n) {
        FUN_0101f1d4(plVar3,pcVar5 + lVar1,uVar8);
        return plVar3;
      }
      pcVar5 = pcVar5 + lVar1;
      uVar4 = uVar8;
    }
    else {
      if (__n < 5) {
        switch(__n & 0xffffffff) {
        case 0:
          break;
        case 4:
          __dest_00[3] = pcVar5[3];
          __dest_00 = (char *)plVar3[3];
        case 3:
          __dest_00[2] = pcVar5[2];
          __dest_00 = (char *)plVar3[3];
        case 2:
          __dest_00[1] = pcVar5[1];
          __dest_00 = (char *)plVar3[3];
        case 1:
          *__dest_00 = *pcVar5;
          pcVar6 = (char *)plVar3[1];
          __dest_00 = (char *)plVar3[3];
          break;
        default:
          goto switchD_0101f3b4_default;
        }
      }
      else {
switchD_0101f3b4_default:
        memcpy(__dest_00,pcVar5,__n);
        pcVar6 = (char *)plVar3[1];
        __dest_00 = (char *)plVar3[3];
      }
      plVar3[3] = (long)pcVar6;
      pcVar5 = pcVar5 + __n;
      uVar4 = uVar4 - __n;
      (**(code **)(*plVar3 + 0x38))(plVar3,pcVar6,__dest_00 + (__n - (long)pcVar6));
      __dest_00 = (char *)plVar3[3];
      __n = plVar3[2] - (long)__dest_00;
    }
  }
  if (uVar4 < 5) {
    switch(uVar4 & 0xffffffff) {
    case 0:
      break;
    case 4:
      __dest_00[3] = pcVar5[3];
      __dest_00 = (char *)plVar3[3];
    case 3:
      __dest_00[2] = pcVar5[2];
      __dest_00 = (char *)plVar3[3];
    case 2:
      __dest_00[1] = pcVar5[1];
      __dest_00 = (char *)plVar3[3];
    case 1:
      *__dest_00 = *pcVar5;
      __dest_00 = (char *)plVar3[3];
      break;
    default:
      goto switchD_0101f304_default;
    }
  }
  else {
switchD_0101f304_default:
    memcpy(__dest_00,pcVar5,uVar4);
    __dest_00 = (char *)plVar3[3];
  }
  plVar3[3] = (long)(__dest_00 + uVar4);
  return plVar3;
}

