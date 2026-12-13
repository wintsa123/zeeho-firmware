// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008c632c
// address: 0x8c632c
// body: available
// range: 0x8c632c-0x8c6b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_008c632c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  long local_38;
  undefined1 auStack_30 [8];
  uint local_28;
  int local_24;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  char local_8;
  
  lVar12 = param_2[-3];
  if ((lVar12 == 0) || (*(char *)(lVar12 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x8c63b8);
    (*pcVar3)();
  }
  uVar1 = *(uint *)(lVar12 + 0x24);
  if (uVar1 == 0x58) {
    uVar5 = FUN_008c539c();
    return uVar5;
  }
  if (uVar1 < 0x59) {
    if (uVar1 != 0x25) {
      if (uVar1 < 0x26) {
        if (uVar1 == 0x23) {
          if (*(char *)(*(long *)(*(long *)(param_1[4] + 8) + 0x20) + 0x6c0) == '\0') {
            return 1;
          }
          lVar12 = FUN_00ed8884(param_2,1);
          if (lVar12 == 0) {
            return 1;
          }
          if (*(char *)(lVar12 + 0x10) == '\t') {
            return 1;
          }
          lVar9 = FUN_00f0d284(lVar12);
          if ((*(char *)(lVar9 + 0x10) == '\x11') &&
             (iVar7 = FUN_008ca448(param_1[4],lVar9), iVar7 != 0x7fffffff)) {
            return 1;
          }
          local_8 = '\0';
          iVar7 = FUN_008c16a4(param_1,lVar12);
          if (iVar7 == 0) {
            if (local_8 != '\0') goto LAB_008c64c4;
            if (*(long *)(lVar12 + 8) == 0) {
              return 1;
            }
            if (*(byte *)(lVar12 + 0x10) < 0x18) {
              return 1;
            }
            if ((*(byte *)(lVar12 + 0x10) == 0x36) &&
               (local_38 = lVar12, cVar6 = FUN_007ff0e4(param_1[4] + 0x110,&local_38,auStack_30),
               cVar6 != '\0')) {
              if (local_8 == '\0') {
                return 1;
              }
              goto LAB_008c64c4;
            }
            iVar7 = FUN_008035d4(param_1[4],lVar12);
          }
          local_24 = iVar7;
          if (local_8 == '\0') {
            local_20 = 0;
            local_18 = 0;
            local_10 = 0;
            local_8 = '\x01';
            local_28 = 0;
          }
          else {
            local_20 = 0;
            local_18 = 0;
            local_10 = 0;
            local_28 = 0;
          }
LAB_008c64c4:
          uVar2 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
          FUN_00a610d4(*(undefined8 *)(param_1[4] + 0x298),*(undefined8 *)(param_1[4] + 0x2a0),
                       param_1 + 9,*(long *)(param_1[0xc] + 8) + 0x300,1,&local_28,
                       *(undefined8 *)(param_2[uVar2 * -3 + 3] + 0x18),
                       *(undefined8 *)(param_2[uVar2 * -3 + 6] + 0x18));
          return 1;
        }
        if (0x23 < uVar1) {
          lVar12 = param_1[4];
          if (*(char *)(*(long *)(*(long *)(lVar12 + 8) + 0x20) + 0x6c0) == '\0') {
            return 1;
          }
          auVar13 = FUN_005e0d00(*(undefined8 *)(lVar12 + 0x298),*(undefined8 *)(lVar12 + 0x2a0),
                                 param_1 + 9,*(long *)(param_1[0xc] + 8) + 0x340);
          local_18 = *(undefined8 *)
                      (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 0x18);
          local_28 = CONCAT31(local_28._1_3_,0xe);
          goto LAB_008c6748;
        }
        if (uVar1 == 4) {
          return 1;
        }
      }
      else {
        if (uVar1 == 0x38) goto LAB_008c6588;
        if (uVar1 < 0x39) {
          if (uVar1 == 0x27) {
            return 1;
          }
        }
        else if (0x55 < uVar1) {
          uVar5 = FUN_008c5734();
          return uVar5;
        }
      }
      goto LAB_008c66b0;
    }
    lVar12 = *(long *)(param_1[0xc] + 8) + 0x300;
    local_18 = FUN_00ed8884(param_2,0);
    if (local_18 == 0) {
      uVar1 = *(uint *)((long)param_2 + 0x14);
      lVar9 = param_1[4];
      iVar7 = 0;
LAB_008c6628:
      FUN_00a6128c(*(undefined8 *)(lVar9 + 0x298),*(undefined8 *)(lVar9 + 0x2a0),param_1 + 9,lVar12,
                   0,iVar7,*(undefined8 *)(param_2[((ulong)uVar1 & 0xfffffff) * -3 + 3] + 0x18),
                   *(undefined8 *)(param_2[((ulong)uVar1 & 0xfffffff) * -3 + 6] + 0x18));
    }
    else {
      if (*(char *)(local_18 + 0x10) == '\r') {
        if (*(uint *)(local_18 + 0x20) < 0x41) {
          auVar13 = FUN_005e0d00(*(undefined8 *)(param_1[4] + 0x298),
                                 *(undefined8 *)(param_1[4] + 0x2a0),param_1 + 9,lVar12);
          uVar11 = auVar13._8_8_;
          uVar10 = auVar13._0_8_;
          if (*(uint *)(local_18 + 0x20) < 0x41) {
            local_18 = *(undefined8 *)(local_18 + 0x18);
          }
          else {
            local_18 = **(undefined8 **)(local_18 + 0x18);
          }
          local_28 = CONCAT31(local_28._1_3_,1);
          local_28 = local_28 & 0xfff000ff;
          local_20 = 0;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          local_28 = CONCAT31(local_28._1_3_,1);
          local_20 = 0;
          local_28 = local_28 & 0xfff000ff;
          local_18 = 0;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          local_18 = *(undefined8 *)
                      (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] + 0x18
                      );
          local_28 = CONCAT31(local_28._1_3_,0xe);
          local_20 = 0;
          local_28 = local_28 & 0xfff000ff;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
        }
        else {
          auVar13 = FUN_005e0d00(*(undefined8 *)(param_1[4] + 0x298),
                                 *(undefined8 *)(param_1[4] + 0x2a0),param_1 + 9,lVar12);
          uVar11 = auVar13._8_8_;
          uVar10 = auVar13._0_8_;
          local_28 = CONCAT31(local_28._1_3_,2);
          local_20 = 0;
          local_28 = local_28 & 0xfff000ff;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          local_20 = 0;
          local_28 = CONCAT31(local_28._1_3_,1);
          local_18 = 0;
          local_28 = local_28 & 0xfff000ff;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          local_18 = *(undefined8 *)
                      (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] + 0x18
                      );
          local_28 = CONCAT31(local_28._1_3_,0xe);
          local_20 = 0;
          local_28 = local_28 & 0xfff000ff;
          FUN_00a5f49c(uVar11,uVar10,&local_28);
          lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
        }
        local_18 = *(undefined8 *)(lVar12 + 0x18);
        local_28 = CONCAT31(local_28._1_3_,0xe);
      }
      else {
        if (*(char *)(local_18 + 0x10) != '\x0e') {
          iVar7 = FUN_008c16a4(param_1,local_18);
          if (iVar7 == 0) {
            return 1;
          }
          uVar1 = *(uint *)((long)param_2 + 0x14);
          lVar9 = param_1[4];
          goto LAB_008c6628;
        }
        auVar13 = FUN_005e0d00(*(undefined8 *)(param_1[4] + 0x298),
                               *(undefined8 *)(param_1[4] + 0x2a0),param_1 + 9,lVar12);
        uVar11 = auVar13._8_8_;
        uVar10 = auVar13._0_8_;
        local_28 = CONCAT31(local_28._1_3_,3);
        local_20 = 0;
        local_28 = local_28 & 0xfff000ff;
        FUN_00a5f49c(uVar11,uVar10,&local_28);
        local_20 = 0;
        local_28 = CONCAT31(local_28._1_3_,1);
        local_18 = 0;
        local_28 = local_28 & 0xfff000ff;
        FUN_00a5f49c(uVar11,uVar10,&local_28);
        local_18 = *(undefined8 *)
                    (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] + 0x18);
        local_28 = CONCAT31(local_28._1_3_,0xe);
        local_20 = 0;
        local_28 = local_28 & 0xfff000ff;
        FUN_00a5f49c(uVar11,uVar10,&local_28);
        local_18 = *(undefined8 *)
                    (param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6] + 0x18);
        local_28 = CONCAT31(local_28._1_3_,0xe);
      }
LAB_008c6748:
      local_20 = 0;
      local_28 = local_28 & 0xfff000ff;
      FUN_00a5f49c(auVar13._8_8_,auVar13._0_8_,&local_28);
    }
    return 1;
  }
  if (uVar1 == 0xb5) {
    lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
    uVar1 = *(uint *)(lVar12 + 0x20);
    if (uVar1 < 0x41) {
      bVar4 = *(long *)(lVar12 + 0x18) == 0;
    }
    else {
      uVar8 = FUN_00fd9f6c(lVar12 + 0x18);
      bVar4 = uVar1 == uVar8;
    }
    uVar10 = *param_2;
    lVar12 = -(ulong)bVar4;
LAB_008c655c:
    uVar10 = FUN_00e985c8(uVar10,lVar12,0);
    iVar7 = FUN_008c49cc(param_1,uVar10);
joined_r0x008c656c:
    if (iVar7 == 0) {
      return 0;
    }
    FUN_008c37f8(param_1,param_2,iVar7);
    uVar5 = 1;
  }
  else {
    if (uVar1 < 0xb6) {
      if (uVar1 == 0x7b) goto LAB_008c6588;
      if (uVar1 < 0x7c) {
        if (uVar1 == 0x7a) {
          uVar10 = *param_2;
          lVar12 = 0;
          goto LAB_008c655c;
        }
      }
      else if (uVar1 < 0x7e) {
        return 1;
      }
    }
    else {
      if (uVar1 == 0xd2) {
LAB_008c6588:
        iVar7 = FUN_008c49cc(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                             -3]);
        goto joined_r0x008c656c;
      }
      if (uVar1 < 0xd3) {
        if (uVar1 == 0xc3) {
          return 1;
        }
      }
      else {
        if (uVar1 == 0xe2) {
          uVar5 = FUN_008c60c4();
          return uVar5;
        }
        if (uVar1 == 0xe3) {
          uVar5 = FUN_008c62f8();
          return uVar5;
        }
      }
    }
LAB_008c66b0:
    if (*(code **)(*param_1 + 0x30) == (code *)&UNK_008c0780) {
      return 0;
    }
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
  }
  return uVar5;
}

