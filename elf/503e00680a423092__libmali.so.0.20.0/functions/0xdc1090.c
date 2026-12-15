// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dc1090
// address: 0xdc1090
// body: available
// range: 0xdc1090-0xdc14d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc1090(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  ulong local_60;
  undefined8 local_58;
  long **local_50;
  uint local_48;
  uint local_44;
  long *local_40 [8];
  
  if ((((param_2[6] == 0) && (-1 < *(short *)((long)param_2 + 0x12))) ||
      (lVar4 = FUN_00efc268(param_2,0x10), lVar4 == 0)) ||
     (local_68 = (long *)FUN_00f0cba0(param_2[-3]), *(byte *)(local_68 + 2) < 4)) {
    return 0x6000000000000003;
  }
  local_44 = 8;
  local_48 = 1;
  local_80 = (long *)0x0;
  local_50 = local_40;
  local_40[0] = local_68;
  while (local_48 != 0) {
    while( true ) {
      uVar5 = (ulong)local_48;
      local_48 = local_48 - 1;
      lVar4 = local_50[uVar5 - 1][1];
      if (lVar4 == 0) break;
LAB_00dc116c:
      do {
        plVar6 = (long *)FUN_00f0b6b8(lVar4);
        if (((0x17 < *(byte *)(plVar6 + 2)) && (param_2 != plVar6)) &&
           (cVar3 = FUN_00eb716c(*(undefined8 *)(param_1 + 0xd8),plVar6,param_2), cVar3 != '\0')) {
          cVar3 = (char)plVar6[2];
          if (cVar3 == 'H') {
LAB_00dc12f0:
            local_68 = plVar6;
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,local_40,0,8);
            }
            local_50[local_48] = local_68;
            local_48 = local_48 + 1;
          }
          else {
            if (cVar3 == '9') {
              cVar3 = FUN_00ed341c(plVar6);
              if (cVar3 != '\0') goto LAB_00dc12f0;
              cVar3 = (char)plVar6[2];
            }
            if (((byte)(cVar3 - 0x37U) < 2) &&
               ((plVar6[6] != 0 || (*(short *)((long)plVar6 + 0x12) < 0)))) {
              lVar7 = FUN_00efc268(plVar6,0x10);
              plVar2 = local_80;
              if (lVar7 != 0) {
                if (local_80 == (long *)0x0) {
LAB_00dc1214:
                  local_80 = plVar6;
                }
                else {
                  cVar3 = FUN_00eb716c(*(undefined8 *)(param_1 + 0xd8),local_80,plVar6);
                  local_80 = plVar2;
                  if (cVar3 != '\0') goto LAB_00dc1214;
                }
                lVar4 = *(long *)(lVar4 + 8);
                if (lVar4 == 0) break;
                goto LAB_00dc116c;
              }
            }
          }
        }
        lVar4 = *(long *)(lVar4 + 8);
      } while (lVar4 != 0);
      if (local_48 == 0) goto LAB_00dc122c;
    }
  }
LAB_00dc122c:
  if (local_80 == (long *)0x0) {
    uVar5 = 0x6000000000000003;
    goto LAB_00dc12c0;
  }
  plVar6 = (long *)local_80[5];
  if (plVar6 == param_3) {
    uVar5 = (ulong)local_80 | 2;
    goto LAB_00dc12c0;
  }
  lVar4 = param_1 + 0x18;
  local_60 = (ulong)local_80 | 2;
  local_78 = param_2;
  cVar3 = FUN_00dc00c0(lVar4,&local_78,&local_70);
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x28);
    iVar9 = *(int *)(param_1 + 0x20) + 1;
    if ((uint)(iVar9 * 4) < uVar1 * 3) {
      if ((uVar1 - *(int *)(param_1 + 0x24)) - iVar9 <= uVar1 >> 3) goto LAB_00dc1498;
    }
    else {
      uVar1 = uVar1 * 2;
LAB_00dc1498:
      FUN_00dc0a90(lVar4,uVar1);
      FUN_00dc00c0(lVar4,&local_78,&local_70);
      iVar9 = *(int *)(param_1 + 0x20) + 1;
    }
    *(int *)(param_1 + 0x20) = iVar9;
    if (*local_70 == -8) {
      *local_70 = (long)local_78;
    }
    else {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      *local_70 = (long)local_78;
    }
    local_58 = 0;
    local_70[1] = (long)plVar6;
    local_70[2] = local_60;
    local_70[3] = 0;
    local_68 = plVar6;
  }
  lVar4 = param_1 + 0x30;
  cVar3 = FUN_00dc0724(lVar4,&local_80,&local_68);
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x40);
    iVar9 = *(int *)(param_1 + 0x38) + 1;
    if ((uint)(iVar9 * 4) < uVar1 * 3) {
      if ((uVar1 - *(int *)(param_1 + 0x3c)) - iVar9 <= uVar1 >> 3) goto LAB_00dc146c;
    }
    else {
      uVar1 = uVar1 * 2;
LAB_00dc146c:
      FUN_00dc0eb0(lVar4,uVar1);
      FUN_00dc0724(lVar4,&local_80,&local_68);
      iVar9 = *(int *)(param_1 + 0x38) + 1;
    }
    *(int *)(param_1 + 0x38) = iVar9;
    if (*local_68 == -8) {
      *local_68 = (long)local_80;
    }
    else {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
      *local_68 = (long)local_80;
    }
    local_68[1] = (long)(local_68 + 5);
    local_68[2] = (long)(local_68 + 5);
    *(undefined4 *)(local_68 + 3) = 4;
    *(undefined4 *)((long)local_68 + 0x1c) = 0;
    *(undefined4 *)(local_68 + 4) = 0;
  }
  plVar6 = local_68 + 1;
  uVar8 = FUN_005deaf0(plVar6,param_2);
  uVar5 = 0x2000000000000003;
  FUN_00bf7360(plVar6,uVar8);
LAB_00dc12c0:
  if (local_50 == local_40) {
    return uVar5;
  }
  free(local_50);
  return uVar5;
}

