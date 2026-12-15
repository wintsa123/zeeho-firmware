// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00435e00
// address: 0x435e00
// body: available
// range: 0x435e00-0x43628f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00435e00(undefined8 param_1,undefined8 param_2,long param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar9 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  while (uVar10 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44)), 1 < uVar10) {
    uVar12 = *(undefined4 *)(param_3 + 0x44);
    iVar11 = FUN_0050b460(uVar12);
    uVar12 = FUN_0050b3c0(uVar12,iVar11 + -1);
    param_3 = FUN_004c0be0(param_1,param_2,0x38,uVar12,param_3);
    if (param_3 == 0) {
      return 0;
    }
  }
  if ((iVar9 != 3) && (param_4 == '\0')) {
    if (iVar9 == 1) {
      uVar15 = 0x3f;
LAB_004361b4:
      uVar15 = FUN_004c0be0(param_1,param_2,uVar15,0x10202,param_3);
      return uVar15;
    }
    if (iVar9 == 2) {
      uVar15 = 0x2b;
      goto LAB_004361b4;
    }
    goto LAB_00435eb4;
  }
  uVar13 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  uVar16 = uVar13 - 1;
  uVar10 = uVar16;
  if (param_4 != '\0') {
    cVar8 = FUN_004c0940(param_1);
    uVar10 = 3;
    if (cVar8 == '\0') {
      uVar10 = 2;
    }
  }
  uVar12 = FUN_0050b380(*(undefined4 *)(param_3 + 0x44),4);
  local_10 = 0;
  uStack_8 = 0;
  FUN_004cd4c0(&local_30);
  if (uVar16 == 0) {
    uVar16 = 2;
    bVar5 = true;
    uVar7 = 0;
    local_30 = CONCAT71(CONCAT61(local_30._2_6_,-(uVar10 != 1)),-(uVar10 != 0));
    local_10._0_2_ = CONCAT11(uVar10 != 1,uVar10 != 0);
LAB_004360fc:
    uVar3 = uVar7;
    if (uVar10 != uVar16) {
      bVar5 = true;
      uVar3 = 0xff;
    }
    *(bool *)((long)&local_10 + (ulong)uVar16) = uVar10 != uVar16;
    *(undefined1 *)((long)&local_30 + (ulong)uVar16) = uVar3;
    if (uVar16 == 2) {
      if (uVar10 != 3) {
        bVar5 = true;
        uVar7 = 0xff;
      }
      local_10._0_4_ = CONCAT13(uVar10 != 3,(undefined3)local_10);
      local_30._0_4_ = CONCAT13(uVar7,(undefined3)local_30);
    }
LAB_00436140:
    param_3 = FUN_004d1400(param_1,param_2,uVar12,local_30,uStack_28,param_3);
    if (param_3 == 0) {
      return 0;
    }
    if (!bVar5) goto LAB_00435eb4;
    local_20 = param_3;
    local_18 = FUN_004cb1c0(param_1,param_2,uVar12);
    if (local_18 == 0) {
      return 0;
    }
    param_3 = FUN_004d0fa0(param_1,param_2,uVar12,local_10,uStack_8,2,&local_20);
  }
  else {
    uVar4 = uVar13 - 2;
    uVar14 = (uVar13 - 0x11 & 0xfffffff0) + 0x10;
    if (uVar4 < 0xf) {
      uVar14 = 0;
LAB_00435f48:
      uVar1 = uVar14 + 1;
      *(char *)((long)&local_30 + (ulong)uVar14) = (char)uVar14;
      if (uVar1 < uVar16) {
        uVar2 = uVar14 + 2;
        *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
        if (uVar2 < uVar16) {
          uVar1 = uVar14 + 3;
          *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
          if (uVar1 < uVar16) {
            uVar2 = uVar14 + 4;
            *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
            if (uVar2 < uVar16) {
              uVar1 = uVar14 + 5;
              *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
              if (uVar1 < uVar16) {
                uVar2 = uVar14 + 6;
                *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
                if (uVar2 < uVar16) {
                  uVar1 = uVar14 + 7;
                  *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
                  if (uVar1 < uVar16) {
                    uVar2 = uVar14 + 8;
                    *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
                    if (uVar2 < uVar16) {
                      uVar1 = uVar14 + 9;
                      *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
                      if (uVar1 < uVar16) {
                        uVar2 = uVar14 + 10;
                        *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
                        if (uVar2 < uVar16) {
                          uVar1 = uVar14 + 0xb;
                          *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
                          if (uVar1 < uVar16) {
                            uVar2 = uVar14 + 0xc;
                            *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
                            if (uVar2 < uVar16) {
                              uVar1 = uVar14 + 0xd;
                              *(char *)((long)&local_30 + (ulong)uVar2) = (char)uVar2;
                              if (uVar1 < uVar16) {
                                uVar14 = uVar14 + 0xe;
                                *(char *)((long)&local_30 + (ulong)uVar1) = (char)uVar1;
                                if (uVar14 < uVar16) {
                                  *(char *)((long)&local_30 + (ulong)uVar14) = (char)uVar14;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      memset(&local_10,0,(ulong)uVar4 + 1);
      if (uVar16 < 4) {
        bVar5 = uVar16 != uVar10;
        uVar7 = (undefined1)uVar16;
        *(bool *)((long)&local_10 + (ulong)uVar16) = uVar10 != uVar16;
        uVar3 = uVar7;
        if (uVar16 != uVar10) {
          uVar3 = 0xff;
        }
        *(undefined1 *)((long)&local_30 + (ulong)uVar16) = uVar3;
        if (uVar13 != 4) {
          bVar6 = uVar10 != uVar13;
          uVar16 = uVar13 + 1;
          bVar5 = bVar6 || bVar5;
          *(bool *)((long)&local_10 + (ulong)uVar13) = bVar6;
          uVar3 = uVar7;
          if (bVar6) {
            uVar3 = 0xff;
          }
          *(undefined1 *)((long)&local_30 + (ulong)uVar13) = uVar3;
          if (uVar16 != 4) goto LAB_004360fc;
        }
        goto LAB_00436140;
      }
    }
    else {
      uStack_28 = 0xf0e0d0c0b0a0908;
      local_30 = 0x706050403020100;
      if (uVar16 != uVar14) goto LAB_00435f48;
      memset(&local_10,0,(ulong)uVar4 + 1);
    }
    param_3 = FUN_004d1400(param_1,param_2,uVar12,local_30,uStack_28,param_3);
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_00435eb4:
  uVar15 = FUN_004d1660(param_1,param_2,0x2b,0x10302,param_3);
  return uVar15;
}

