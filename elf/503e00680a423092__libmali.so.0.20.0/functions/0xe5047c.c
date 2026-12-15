// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00e5047c
// address: 0xe5047c
// body: available
// range: 0xe5047c-0xe508e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00e5047c(byte *param_1,long *param_2,long *param_3,undefined8 param_4,byte param_5,
                   int param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  void *local_40;
  uint local_38;
  byte local_20;
  char local_1f;
  
  if ((param_6 == 6) || (*param_2 != *param_3)) goto switchD_00e50680_caseD_26;
  if (param_2 == param_3) {
    *param_1 = param_5;
    param_1[1] = 1;
    return param_1;
  }
  if (*(char *)(*param_2 + 8) == '\x10') goto switchD_00e50680_caseD_26;
  cVar2 = (char)param_2[2];
  if (cVar2 == 'L') {
    if ((char)param_3[2] != 'L') goto switchD_00e50680_caseD_26;
    lVar7 = param_2[-6];
    lVar5 = param_2[-3];
    if (param_5 == 0) {
      uVar4 = FUN_00ed5eb0(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
    }
    else {
      uVar4 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
    }
    lVar6 = param_3[-6];
    lVar8 = param_3[-3];
    uVar3 = *(ushort *)((long)param_3 + 0x12) & 0xffff7fff;
    if ((lVar5 != lVar8) || (lVar7 != lVar6)) {
      if (lVar5 != lVar6 || lVar7 != lVar8) {
        if (((lVar7 != lVar6) || (*(char *)(lVar5 + 0x10) != '\r')) ||
           (*(char *)(lVar8 + 0x10) != '\r')) {
          if (uVar3 == uVar4) {
            switch(uVar3) {
            case 0x24:
            case 0x25:
              cVar2 = FUN_00e500b8(0x25,lVar6,lVar7,param_4,param_6);
              if (cVar2 == '\0') goto switchD_00e50680_caseD_26;
              cVar2 = FUN_00e500b8(0x25,lVar5,lVar8,param_4,param_6);
              break;
            default:
              goto switchD_00e50680_caseD_26;
            case 0x28:
            case 0x29:
              cVar2 = FUN_00e500b8(0x29,lVar6,lVar7,param_4,param_6);
              if (cVar2 == '\0') goto switchD_00e50680_caseD_26;
              cVar2 = FUN_00e500b8(0x29,lVar5,lVar8,param_4,param_6);
            }
            if (cVar2 != '\0') {
              param_1[1] = 1;
              *param_1 = 1;
              return param_1;
            }
          }
        }
        else {
          FUN_00e87fd8(auStack_80,uVar4,lVar5 + 0x18);
          local_38 = *(uint *)(lVar8 + 0x20);
          if (local_38 < 0x41) {
            local_40 = *(void **)(lVar8 + 0x18);
          }
          else {
            FUN_00fd8bd8(&local_40,lVar8 + 0x18);
          }
          FUN_00e866b0(&local_20,&local_40);
          FUN_00e8774c(auStack_60,uVar3,&local_20);
          FUN_00bd430c(&local_20);
          if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
            operator_delete__(local_40);
          }
          bVar1 = 0;
          switchD_00e6a248::caseD_76(&local_40,auStack_80,auStack_60);
          FUN_00e8be34(&local_20,auStack_80,auStack_60);
          cVar2 = FUN_00e86c7c(&local_40);
          if ((cVar2 != '\0') || (bVar1 = FUN_00e86c7c(&local_20), bVar1 != 0)) {
            FUN_00bd430c(&local_20);
            FUN_00bd430c(&local_40);
            FUN_00bd430c(auStack_60);
            FUN_00bd430c(auStack_80);
            *param_1 = bVar1;
            param_1[1] = 1;
            return param_1;
          }
          FUN_00bd430c(&local_20);
          FUN_00bd430c(&local_40);
          FUN_00bd430c(auStack_60);
          FUN_00bd430c(auStack_80);
        }
        goto switchD_00e50680_caseD_26;
      }
LAB_00e50630:
      uVar3 = FUN_00ed61b8(uVar3);
    }
    else if (lVar5 == lVar6 && lVar7 == lVar8) goto LAB_00e50630;
    bVar1 = FUN_00ed63a4(uVar4,uVar3);
    if ((bVar1 != 0) || (cVar2 = FUN_00ed6448(uVar4,uVar3), cVar2 != '\0')) {
      *param_1 = bVar1;
      param_1[1] = 1;
      return param_1;
    }
    goto switchD_00e50680_caseD_26;
  }
  if (((char)param_3[2] != 'L') || (1 < (byte)(cVar2 - 0x33U))) goto switchD_00e50680_caseD_26;
  if (param_5 == 0) {
    if (cVar2 == '4') goto LAB_00e50878;
    if ((cVar2 != '\x05') || (*(short *)((long)param_2 + 0x12) != 0x1c))
    goto switchD_00e50680_caseD_26;
    lVar5 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    if (lVar5 == 0) goto switchD_00e50680_caseD_26;
    lVar7 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
joined_r0x00e5074c:
    if (lVar7 == 0) goto switchD_00e50680_caseD_26;
  }
  else {
    if (cVar2 == '3') {
LAB_00e50878:
      lVar5 = param_2[-6];
      if (lVar5 == 0) goto switchD_00e50680_caseD_26;
      lVar7 = param_2[-3];
      goto joined_r0x00e5074c;
    }
    if ((cVar2 != '\x05') || (*(short *)((long)param_2 + 0x12) != 0x1b))
    goto switchD_00e50680_caseD_26;
    lVar5 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    if ((lVar5 == 0) ||
       (lVar7 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3], lVar7 == 0
       )) goto switchD_00e50680_caseD_26;
  }
  FUN_00e5047c(&local_20,lVar5,param_3,param_4,param_5,param_6 + 1);
  if ((local_1f != '\0') ||
     (FUN_00e5047c(&local_20,lVar7,param_3,param_4,param_5,param_6 + 1), local_1f != '\0')) {
    *param_1 = local_20;
    param_1[1] = 1;
    return param_1;
  }
switchD_00e50680_caseD_26:
  param_1[1] = 0;
  return param_1;
}

