// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e425e8
// address: 0xe425e8
// body: available
// range: 0xe425e8-0xe429ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e425e8(long *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  long *local_e0;
  uint local_d8;
  void *local_d0;
  uint local_c8;
  long *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  uVar5 = FUN_00e9f634(param_3,*param_1);
  FUN_00e41080(&local_e0,uVar5);
  local_8c = 0;
  local_a0 = auStack_80;
  local_90 = 0x10;
  local_88 = 0;
  local_98 = local_a0;
LAB_00e4265c:
  auVar10 = FUN_005deaf0(&local_a0,param_1);
  if (local_a0 == local_98) goto LAB_00e426fc;
LAB_00e42678:
  plVar9 = (long *)(local_98 + (ulong)local_90 * 8);
LAB_00e42680:
  __ptr = local_98;
  puVar3 = local_a0;
  plVar7 = auVar10._0_8_;
  if (plVar7 != plVar9) {
    lVar8 = *plVar7;
    while ((lVar8 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar9))) {
      lVar8 = *plVar7;
    }
  }
  if (auVar10[8] != '\0') {
    if (*(char *)(*param_1 + 8) == '\x10') goto joined_r0x00e42974;
    bVar1 = *(byte *)(param_1 + 2);
    if (0x17 < bVar1) {
      if (bVar1 == 0x39) {
LAB_00e42708:
        local_c8 = FUN_00e9f634(param_3);
        if (local_c8 < 0x41) {
          local_d0 = (void *)0x0;
          cVar4 = FUN_00eff770(param_1,param_3,&local_d0);
        }
        else {
          FUN_00fd8a88(&local_d0,0,0);
          cVar4 = FUN_00eff770(param_1,param_3,&local_d0);
        }
        if (cVar4 != '\0') {
          local_b8 = local_d8;
          if (local_d8 < 0x41) {
            local_c0 = local_e0;
          }
          else {
            FUN_00fd8bd8(&local_c0,&local_e0);
          }
          FUN_00fda6e8(&local_b0,&local_d0,local_d8);
          FUN_00fd8f54(&local_e0,&local_b0);
          if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
            operator_delete__(local_b0);
          }
          uVar2 = local_d8;
          cVar4 = FUN_007c4658(&local_e0,local_d8 - 1);
          if (cVar4 == '\0') {
            if (uVar2 < 0x41) {
              iVar6 = (int)LZCOUNT(local_e0);
              if (local_e0 == (long *)0x0) {
                iVar6 = 0x40;
              }
              iVar6 = iVar6 - (0x40 - uVar2);
            }
            else {
              iVar6 = FUN_00fd9f6c(&local_e0);
            }
            uVar2 = (uVar2 + 1) - iVar6;
          }
          else {
            iVar6 = FUN_007c48fc(&local_e0);
            uVar2 = (uVar2 + 1) - iVar6;
          }
          if (uVar2 < 0x41) {
            if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
              param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
            }
            else {
              param_1 = (long *)param_1[-1];
            }
            param_1 = (long *)*param_1;
            if ((0x40 < local_b8) && (local_c0 != (long *)0x0)) {
              operator_delete__(local_c0);
            }
            if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
              operator_delete__(local_d0);
            }
            goto LAB_00e4265c;
          }
          FUN_007c4338(&local_e0,&local_c0);
          if ((0x40 < local_b8) && (local_c0 != (long *)0x0)) {
            operator_delete__(local_c0);
          }
        }
        puVar3 = local_a0;
        __ptr = local_98;
        if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
          operator_delete__(local_d0);
          puVar3 = local_a0;
          __ptr = local_98;
        }
        goto joined_r0x00e42974;
      }
      if (bVar1 != 0x48) {
        if (bVar1 != 0x49) goto joined_r0x00e42974;
      }
LAB_00e426d4:
      param_1 = (long *)FUN_00e40e70(param_1);
      auVar10 = FUN_005deaf0(&local_a0,param_1);
      if (local_a0 != local_98) goto LAB_00e42678;
LAB_00e426fc:
      plVar9 = (long *)(local_a0 + (ulong)local_8c * 8);
      goto LAB_00e42680;
    }
    if (bVar1 == 5) {
      if (*(short *)((long)param_1 + 0x12) == 0x21) goto LAB_00e42708;
      if ((ushort)(*(short *)((long)param_1 + 0x12) - 0x30U) < 2) goto LAB_00e426d4;
      goto joined_r0x00e42974;
    }
    if (bVar1 == 1) {
      cVar4 = FUN_00de20ec(param_1);
      if (cVar4 == '\0') {
        param_1 = (long *)param_1[-3];
        goto LAB_00e4265c;
      }
    }
  }
joined_r0x00e42974:
  if (local_d8 < 0x41) {
    *param_2 = ((long)local_e0 << ((ulong)(0x40 - local_d8) & 0x3f)) >>
               ((ulong)(0x40 - local_d8) & 0x3f);
    if (puVar3 == __ptr) {
      return param_1;
    }
    free(__ptr);
  }
  else {
    *param_2 = *local_e0;
    if (puVar3 == __ptr) goto LAB_00e428e0;
    free(__ptr);
  }
  if (local_d8 < 0x41) {
    return param_1;
  }
LAB_00e428e0:
  if (local_e0 != (long *)0x0) {
    operator_delete__(local_e0);
  }
  return param_1;
}

