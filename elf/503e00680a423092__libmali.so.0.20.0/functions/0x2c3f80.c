// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xc8c 处的操作。
// rea decompile_all
// name: FUN_002c3f80
// address: 0x2c3f80
// body: available
// range: 0x2c3f80-0x2c4607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c3f80(long param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,int param_11,uint *param_12)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  undefined1 auVar21 [12];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar22;
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar23;
  int local_1c;
  undefined8 local_18;
  uint local_10;
  uint uStack_c;
  uint *local_8;
  
  uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff08 >> 0x20);
  if (param_2 != 0x806f) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  local_18 = 0;
  local_1c = -1;
  uVar20 = 0;
  uVar6 = FUN_002bf680(param_1,param_10);
  uVar19 = (ulong)uVar6;
  if ((&DAT_013b73a0)[uVar19 * 4] != 0) {
    uVar20 = (&DAT_013b73a0)[uVar19 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar6 == 0) {
    FUN_002b8d80(param_1,1,0x22);
    return;
  }
  if ((uVar6 - 0x3e < 0x14) < (0x1b < uVar6 - 0x22)) {
    FUN_002b8d80(param_1,3,0x22);
    return;
  }
  cVar5 = FUN_002c27e0(param_1,0x806f,param_3,param_7,param_8,param_9,0,&local_1c);
  iVar7 = local_1c;
  if (cVar5 == '\0') {
    return;
  }
  if (((int)(param_5 | param_6) < 0) || ((int)param_4 < 0)) {
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  if (param_11 < 0) {
    FUN_002b8d80(param_1,2,0x2b);
    return;
  }
  uVar10 = FUN_002ce900(param_1);
  lVar17 = *(long *)(param_1 + ((long)iVar7 * 0x61 + (uVar10 & 0xffffffff)) * 8 + 0x5630);
  iVar7 = FUN_002d3ce0(lVar17);
  if (iVar7 != 0) {
    FUN_002d1420(param_1,iVar7);
    return;
  }
  if ((((param_3 < (int)(uint)*(byte *)(lVar17 + 0x5a0)) &&
       (uVar2 = param_3 * (uint)*(byte *)(lVar17 + 0x5a1),
       uVar2 < (uint)*(byte *)(lVar17 + 0x5a0) * (uint)*(ushort *)(lVar17 + 0x5a2) *
               (uint)*(byte *)(lVar17 + 0x5a1))) &&
      (plVar18 = *(long **)(*(long *)(lVar17 + 0x5b0) + (ulong)uVar2 * 8), plVar18 != (long *)0x0))
     && (*plVar18 != 0)) {
    uVar12 = 0;
    if (*(uint *)(plVar18 + 2) < 0x8d) {
      uVar12 = (uint)*(ushort *)(&DAT_013b73a4 + (ulong)*(uint *)(plVar18 + 2) * 0x10);
    }
    if (param_10 == uVar12) {
      uVar12 = *(uint *)(plVar18 + 4);
      uVar1 = *(ushort *)((long)plVar18 + 0x24);
      if (uVar6 - 0x22 < 0x30) {
        bVar4 = true;
        auVar21 = FUN_002be4a0(uVar6);
        uVar14 = auVar21._8_4_;
        uStack_c = auVar21._4_4_;
        local_8 = (uint *)CONCAT44(local_8._4_4_,uVar14);
        local_10 = auVar21._0_4_;
        uVar16 = uStack_c;
        uVar15 = local_10;
      }
      else if (uVar6 - 0x17 < 0xb) {
        uVar14 = 1;
        bVar4 = true;
        uVar16 = 4;
        uVar15 = 4;
      }
      else {
        uVar14 = 0;
        bVar4 = false;
        uVar16 = 0;
        uVar15 = 0;
      }
      if (local_1c == 3) {
        uVar8 = (uint)*(ushort *)((long)plVar18 + 0x26);
      }
      else if (local_1c == 4) {
        uVar8 = FUN_002d1f00(lVar17,param_3,param_3 + 1);
      }
      else {
        iVar7 = FUN_002d1f00(lVar17,param_3,param_3 + 1);
        uVar8 = iVar7 * 6;
      }
      if (bVar4) {
        uVar3 = 0;
        if (uVar15 != 0) {
          uVar3 = param_4 / uVar15;
        }
        if (param_4 == uVar3 * uVar15) {
          uVar3 = 0;
          if (uVar16 != 0) {
            uVar3 = param_5 / uVar16;
          }
          if (param_5 == uVar3 * uVar16) {
            uVar3 = 0;
            if (uVar14 != 0) {
              uVar3 = param_6 / uVar14;
            }
            if (param_6 == uVar3 * uVar14) {
              uVar3 = 0;
              if (uVar15 != 0) {
                uVar3 = param_7 / uVar15;
              }
              if ((param_7 == uVar3 * uVar15) || (uVar12 == param_4 + param_7)) {
                uVar15 = 0;
                if (uVar16 != 0) {
                  uVar15 = param_8 / uVar16;
                }
                if ((param_8 == uVar15 * uVar16) || ((uint)uVar1 == param_5 + param_8)) {
                  uVar16 = 0;
                  if (uVar14 != 0) {
                    uVar16 = param_9 / uVar14;
                  }
                  if ((((param_9 == uVar16 * uVar14) || (param_6 + param_9 == uVar8)) &&
                      (param_4 + param_7 <= uVar12)) &&
                     ((param_5 + param_8 <= (uint)uVar1 && (param_6 + param_9 <= uVar8)))) {
                    iVar7 = FUN_002bb020(uVar19,uVar20,param_7,param_8,param_9);
                    if (param_11 != iVar7) {
                      FUN_002b8d80(param_1,2,0x75);
                      uVar13 = 0;
                      goto LAB_002c41b8;
                    }
                    *(undefined1 *)(param_1 + 0xc8c) = 1;
                    if (((int)param_8 < 1 || (int)param_9 < 1) || ((int)param_7 < 1)) {
LAB_002c4584:
                      uVar9 = 2;
                      if (param_12 != (uint *)0x0) {
LAB_002c44e0:
                        if ((local_1c == 7) || (local_1c == 4)) {
                          cVar5 = FUN_002d9ca0(param_1,lVar17,param_3,param_4,param_5,param_6,
                                               param_7,param_8,param_9,uVar19,uVar20,param_12,
                                               CONCAT44(uVar23,uVar9),local_18);
                        }
                        else {
                          lVar11 = FUN_002d8bc0(param_1,lVar17,uVar2,*plVar18,param_4,param_5,
                                                param_6,param_7,param_8,CONCAT44(uVar22,param_9),
                                                plVar18[6],uVar19,uVar20,param_12,uVar9,local_18);
                          if (lVar11 == 0) goto LAB_002c457c;
                          FUN_00209f98();
                          cVar5 = FUN_002d11e0(lVar17,uVar2);
                        }
                        if (cVar5 != '\0') {
                          FUN_002d2b60(lVar17,0);
                          uVar13 = 1;
                          goto LAB_002c41b8;
                        }
                      }
                    }
                    else {
                      local_8 = param_12;
                      cVar5 = FUN_0025fb20(param_1,uVar6,param_7,param_8,param_9,&local_10,&local_18
                                          );
                      if (cVar5 != '\0') {
                        if (CONCAT44(uStack_c,local_10) == 0) goto LAB_002c4584;
                        uVar9 = 1;
                        param_12 = &local_10;
                        goto LAB_002c44e0;
                      }
                    }
LAB_002c457c:
                    uVar13 = 0;
                    goto LAB_002c41b8;
                  }
                }
              }
            }
          }
        }
      }
      uVar13 = 0x50;
    }
    else {
      uVar13 = 0x51;
    }
  }
  else {
    uVar13 = 0x8a;
  }
  FUN_002b8d80(param_1,3,uVar13);
  uVar13 = 0;
LAB_002c41b8:
  FUN_002d1460(lVar17,uVar13);
  return;
}

