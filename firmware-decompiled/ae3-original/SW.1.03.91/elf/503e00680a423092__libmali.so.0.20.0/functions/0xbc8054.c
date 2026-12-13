// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bc8054
// address: 0xbc8054
// body: available
// range: 0xbc8054-0xbc8463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00bc8054(long param_1,long *param_2,undefined8 param_3,long param_4,ulong *param_5)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 local_8;
  
  local_8 = param_3;
  FUN_00ecdb60(param_2);
  uVar7 = FUN_00efe4a4();
  if (((uint)local_8 & 7) == 1) {
    lVar9 = FUN_00bbd21c(&local_8);
    if ((*(char *)(lVar9 + 0x10) == '8') && (param_4 != 0)) {
      bVar4 = FUN_00eced74(param_2);
      bVar5 = FUN_00eced74(lVar9);
      if ((bVar4 <= bVar5) && (iVar6 = FUN_00d31434(*param_2,param_4,lVar9,uVar7), iVar6 != -1)) {
        uVar10 = *(ulong *)(lVar9 + -0x30);
        *(int *)(param_5 + 1) = iVar6;
        *param_5 = uVar10 & 0xfffffffffffffff9;
        return '\x01';
      }
    }
    plVar8 = (long *)FUN_00bbd21c(&local_8);
    if (((char)plVar8[2] == '7') && (param_2 != plVar8 && param_4 != 0)) {
      bVar4 = FUN_00eced74(param_2);
      bVar5 = FUN_00eced74(plVar8);
      if ((bVar4 <= bVar5) && (iVar6 = FUN_00d31b4c(*param_2,param_4,plVar8,uVar7), iVar6 != -1)) {
        *(int *)(param_5 + 1) = iVar6;
        *param_5 = (ulong)plVar8 & 0xfffffffffffffff9 | 2;
        return '\x01';
      }
    }
    uVar10 = FUN_00bbd21c(&local_8);
    cVar2 = FUN_00754138();
    if (cVar2 != '\0') {
      lVar9 = *(long *)(uVar10 - 0x18);
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
LAB_00bc8234:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xbc8240);
        (*pcVar1)();
      }
      iVar6 = *(int *)(lVar9 + 0x24);
      if ((((iVar6 == 0x90) || ((iVar6 == 0x92 || (iVar6 == 0x8e)))) && (param_4 != 0)) &&
         ((cVar3 = FUN_00eced74(param_2), cVar3 == '\0' &&
          (iVar6 = FUN_00d32594(*param_2,param_4,uVar10,uVar7), iVar6 != -1)))) {
        *(int *)(param_5 + 1) = iVar6;
        *param_5 = uVar10 & 0xfffffffffffffff9 | 4;
        return cVar2;
      }
    }
    puVar11 = *(undefined8 **)(param_1 + 0x50);
    FUN_00ec4f80(*puVar11);
    lVar9 = FUN_00ed9340();
    if (lVar9 == 0) {
      FUN_00ec4f80(*puVar11);
      plVar8 = (long *)FUN_00edb344();
      cVar2 = (**(code **)(*plVar8 + 0x20))(plVar8,&DAT_011ce9e8,3);
      if (((cVar2 == '\0') &&
          (cVar2 = (**(code **)(*plVar8 + 0x28))(plVar8,&DAT_011ce9e8,3), cVar2 == '\0')) &&
         (cVar2 = (**(code **)(*plVar8 + 0x18))(plVar8,&DAT_011ce9e8,3), cVar2 == '\0')) {
        return '\0';
      }
    }
    FUN_00bc7e80(param_2,local_8,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x50));
    return '\0';
  }
  plVar8 = (long *)FUN_00bbd21c(&local_8);
  if (((char)plVar8[2] == '6') ||
     (cVar2 = FUN_00dbadd8(plVar8,*(undefined8 *)(param_1 + 0x10),0), cVar2 != '\0')) {
LAB_00bc80f4:
    cVar2 = '\x01';
    uVar10 = FUN_00e939c8(*param_2);
    *(undefined4 *)(param_5 + 1) = 0;
    *param_5 = uVar10 & 0xfffffffffffffff9;
  }
  else {
    cVar2 = FUN_00754138(plVar8);
    if (cVar2 != '\0') {
      lVar9 = plVar8[-3];
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) goto LAB_00bc8234;
      if (*(int *)(lVar9 + 0x24) == 0x7d) goto LAB_00bc80f4;
    }
    cVar2 = FUN_00dbae3c(plVar8,*(undefined8 *)(param_1 + 0x10),0);
    if (cVar2 == '\0') {
      if ((char)plVar8[2] == '8') {
        if ((*(long *)plVar8[-6] == *param_2) ||
           (cVar2 = FUN_00d30c4c((long *)plVar8[-6],*param_2,uVar7), cVar2 != '\0')) {
          bVar4 = FUN_00eced74(plVar8);
          bVar5 = FUN_00eced74(param_2);
          if (bVar5 <= bVar4) {
            uVar10 = plVar8[-6];
            *(undefined4 *)(param_5 + 1) = 0;
            *param_5 = uVar10 & 0xfffffffffffffff9;
            return '\x01';
          }
        }
      }
      else if (((char)plVar8[2] == '7') &&
              ((*plVar8 == *param_2 || (cVar2 = FUN_00d30c4c(plVar8,*param_2,uVar7), cVar2 != '\0'))
              )) {
        bVar4 = FUN_00eced74(plVar8);
        bVar5 = FUN_00eced74(param_2);
        if (bVar5 <= bVar4) {
          *(undefined4 *)(param_5 + 1) = 0;
          *param_5 = (ulong)plVar8 & 0xfffffffffffffff9 | 2;
          return '\x01';
        }
      }
      return '\0';
    }
    uVar10 = FUN_00e98624(*param_2);
    *(undefined4 *)(param_5 + 1) = 0;
    *param_5 = uVar10 & 0xfffffffffffffff9;
  }
  return cVar2;
}

