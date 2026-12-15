// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d9be9c
// address: 0xd9be9c
// body: available
// range: 0xd9be9c-0xd9c56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00d9be9c(long param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 *local_20;
  uint local_18;
  undefined4 *local_10;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x24);
  uVar15 = **(undefined8 **)(*(long *)(param_1 + 0x18) + 0x10);
  switch(iVar1) {
  case 0x7e:
    if (0x10 < *(byte *)(param_2 + 2)) {
      return (long *)0x0;
    }
    if (0x10 < *(byte *)(param_3 + 2)) {
      return (long *)0x0;
    }
    uVar15 = *param_4;
    local_18 = 1;
    local_20 = (undefined4 *)0x0;
    cVar6 = FUN_00d77cf4(param_2,&local_30,&local_20,uVar15);
    if (cVar6 != '\0') {
      uVar9 = FUN_00f0e9b0(param_2);
      uVar9 = FUN_00f09ad4(uVar9,0);
      FUN_00f0e9b0(param_2);
      uVar10 = FUN_00f04f3c();
      uVar11 = thunk_FUN_00f09308(uVar10,0);
      FUN_00f0e9b0(param_2);
      uVar12 = FUN_00f04f48();
      if (((char)param_3[2] == '\r') && (*(uint *)(*param_3 + 8) >> 8 < 0x41)) {
        if (*(uint *)(param_3 + 4) < 0x41) {
          uVar14 = (ulong)(0x40 - *(uint *)(param_3 + 4));
          uVar14 = (param_3[3] << (uVar14 & 0x3f)) >> (uVar14 & 0x3f);
        }
        else {
          uVar14 = *(ulong *)param_3[3];
        }
        if ((uVar14 & 3) == 0) {
          uVar11 = FUN_00e9aa2c(param_2,uVar11,0);
          local_10 = (undefined4 *)FUN_00e985c8(uVar12,uVar14 >> 2,0);
          uStack_24 = uStack_24 & 0xffffff00;
          uVar11 = FUN_00e9b3a8(uVar10,uVar11,&local_10,1,0,&local_28,0);
          lVar13 = FUN_00d814dc(uVar11,uVar10,uVar15);
          if ((lVar13 != 0) && (*(char *)(lVar13 + 0x10) == '\x05')) {
            sVar3 = *(short *)(lVar13 + 0x12);
            if (sVar3 == 0x25) {
              lVar13 = *(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
              if (*(char *)(lVar13 + 0x10) != '\x05') goto LAB_00d9c11c;
              sVar3 = *(short *)(lVar13 + 0x12);
            }
            if (sVar3 == 0xe) {
              plVar8 = (long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
              lVar13 = *plVar8;
              if ((*(char *)(lVar13 + 0x10) == '\x05') && (*(short *)(lVar13 + 0x12) == 0x2e)) {
                uVar10 = *(undefined8 *)
                          (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
                local_8 = 1;
                local_10 = (undefined4 *)0x0;
                cVar6 = FUN_00d77cf4(plVar8[3],&local_28,&local_10,uVar15);
                if (cVar6 == '\0') {
LAB_00d9c31c:
                  plVar8 = (long *)0x0;
                }
                else {
                  plVar8 = (long *)0x0;
                  if (local_30 == CONCAT44(uStack_24,local_28)) {
                    if (local_18 < 0x41) {
                      cVar6 = local_20 == local_10;
                    }
                    else {
                      cVar6 = FUN_00fd9568(&local_20,&local_10);
                    }
                    if (cVar6 == '\0') goto LAB_00d9c31c;
                    plVar8 = (long *)FUN_00e9aa2c(uVar10,uVar9,0);
                  }
                }
                if ((0x40 < local_8) && (local_10 != (undefined4 *)0x0)) {
                  operator_delete__(local_10);
                }
                goto LAB_00d9c120;
              }
            }
          }
        }
      }
    }
LAB_00d9c11c:
    plVar8 = (long *)0x0;
LAB_00d9c120:
    if (local_18 < 0x41) {
      return plVar8;
    }
    if (local_20 == (undefined4 *)0x0) {
      return plVar8;
    }
    operator_delete__(local_20);
    return plVar8;
  case 0x8c:
  case 0x8d:
  case 0x94:
  case 0x95:
    if ((param_2 == param_3) || ((char)param_2[2] == '\t')) {
      return param_3;
    }
    if ((char)param_3[2] == '\t') {
      return param_2;
    }
    bVar5 = (iVar1 - 0x8cU & 0xfffffff7) != 0;
    cVar6 = FUN_00c3fa8c(&local_10,param_2);
    if (cVar6 != '\0') {
      if (bVar5) {
        return param_3;
      }
      return param_2;
    }
    cVar6 = FUN_00c3fa8c(&local_10,param_3);
    if (cVar6 != '\0') {
      if (bVar5) {
        return param_2;
      }
      return param_3;
    }
    cVar6 = FUN_00754138(param_2);
    if (cVar6 != '\0') {
      lVar13 = param_2[-3];
      if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_00d9c4a4;
      if (iVar1 == *(int *)(lVar13 + 0x24)) {
        plVar8 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if ((plVar8 != (long *)0x0) && (param_3 == plVar8)) {
          return param_2;
        }
        plVar8 = (long *)(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
        if ((plVar8 != (long *)0x0) && (param_3 == plVar8)) {
          return param_2;
        }
      }
    }
    cVar6 = FUN_00754138(param_3);
    if (cVar6 != '\0') {
      lVar13 = param_3[-3];
      if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
LAB_00d9c4a4:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xd9c4b0);
        (*pcVar4)();
      }
      if (iVar1 == *(int *)(lVar13 + 0x24)) {
        plVar8 = (long *)param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3];
        if ((param_2 == plVar8) && (plVar8 != (long *)0x0)) {
          return param_3;
        }
        plVar8 = (long *)(param_3 + ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3)[3];
        if ((param_2 == plVar8) && (plVar8 != (long *)0x0)) {
          return param_3;
        }
      }
    }
    bVar5 = iVar1 - 0x94U < 2;
    local_10 = &local_28;
    cVar6 = FUN_00c3f74c(&local_10,param_2);
    if (cVar6 != '\0') {
      uVar9 = CONCAT44(uStack_24,local_28);
      cVar6 = FUN_00c3b96c(uVar9);
      if ((cVar6 != '\0') && (cVar6 = FUN_00869aac(uVar9), bVar5 == (bool)cVar6)) goto LAB_00d9c490;
    }
    local_20 = &local_28;
    cVar6 = FUN_00c3f74c(&local_20,param_3);
    if (cVar6 != '\0') {
      cVar6 = FUN_00c3b96c(CONCAT44(uStack_24,local_28));
      if ((cVar6 != '\0') &&
         (cVar6 = FUN_00869aac(CONCAT44(uStack_24,local_28)), bVar5 == (bool)cVar6)) {
LAB_00d9c490:
        plVar8 = (long *)FUN_00e9966c(uVar15,bVar5);
        return plVar8;
      }
    }
    break;
  case 0xb8:
    if ((char)param_3[2] == '\r') {
      uVar2 = *(uint *)(param_3 + 4);
      if (uVar2 < 0x41) {
        if (param_3[3] == 0) {
LAB_00d9c350:
          plVar8 = (long *)FUN_00e991d0(0x3ff0000000000000,*param_2);
          return plVar8;
        }
        if (param_3[3] == 1) {
          return param_2;
        }
      }
      else {
        uVar7 = FUN_00fd9f6c(param_3 + 3);
        if (uVar2 == uVar7) goto LAB_00d9c350;
        if (uVar7 == uVar2 - 1) {
          return param_2;
        }
      }
    }
    break;
  case 200:
  case 0xda:
    cVar6 = FUN_00d969d4(param_2);
    if (((cVar6 == '\0') && (cVar6 = FUN_00d969d4(param_3), cVar6 == '\0')) &&
       (((char)param_2[2] != '\t' && ((char)param_3[2] != '\t')))) {
      return (long *)0x0;
    }
    goto LAB_00d9c024;
  case 0xcd:
  case 0xdc:
    if (param_2 == param_3) goto LAB_00d9c024;
  case 0xc1:
  case 0xd9:
    if (((char)param_2[2] == '\t') || ((char)param_3[2] == '\t')) {
      plVar8 = (long *)FUN_00e939c8(uVar15);
      return plVar8;
    }
    break;
  case 0xd8:
    cVar6 = FUN_00802a30(&local_10,param_2);
    if ((cVar6 != '\0') || (cVar6 = FUN_00802a30(&local_20,param_3), cVar6 != '\0'))
    goto LAB_00d9c004;
  case 0xc0:
    if (((char)param_2[2] == '\t') || ((char)param_3[2] == '\t')) {
LAB_00d9c004:
      plVar8 = (long *)FUN_00e983f4(uVar15);
      return plVar8;
    }
    cVar6 = FUN_00d969d4(param_3);
    if (cVar6 != '\0') {
      return param_2;
    }
    cVar6 = FUN_00d969d4(param_2);
    if (cVar6 != '\0') {
      return param_3;
    }
    break;
  case 0xdb:
    cVar6 = FUN_00d969d4(param_2);
    if ((cVar6 != '\0') || (cVar6 = FUN_00802a30(&local_10,param_3), cVar6 != '\0'))
    goto LAB_00d9c024;
  case 0xcc:
    if (((param_2 == param_3) || ((char)param_2[2] == '\t')) || ((char)param_3[2] == '\t')) {
LAB_00d9c024:
      plVar8 = (long *)FUN_00e98624(uVar15);
      return plVar8;
    }
    cVar6 = FUN_00d969d4(param_3);
    if (cVar6 != '\0') {
      return param_2;
    }
  }
  return (long *)0x0;
}

