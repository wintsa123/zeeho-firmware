// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc8c 处的操作。
// rea decompile_all
// name: FUN_002c9a00
// address: 0x2c9a00
// body: available
// range: 0x2c9a00-0x2c9f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c9a00(long param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,int param_9,uint *param_10)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  bool bVar15;
  long lVar16;
  uint uVar17;
  undefined1 auVar18 [12];
  int local_1c;
  undefined8 local_18;
  uint local_10;
  uint uStack_c;
  uint *local_8;
  
  local_18 = 0;
  if ((int)param_6 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if ((int)param_7 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if ((int)param_3 < 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  cVar3 = FUN_002cc2c0(param_1,0x13,param_2,&local_1c,&local_10);
  if (cVar3 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if (local_1c == 0) {
    if (0xd < (int)param_3) {
LAB_002c9ce0:
      FUN_002b8d80(param_1,2,0x4d);
      return;
    }
    iVar6 = 0x2000 >> (param_3 & 0x1f);
    if ((iVar6 < (int)param_6) || (iVar6 < (int)param_7)) {
LAB_002c9ba8:
      FUN_002b8d80(param_1,2,0x50);
      return;
    }
  }
  else {
    if (local_1c != 1) {
      return;
    }
    if (0xc < (int)param_3) goto LAB_002c9ce0;
    iVar6 = 0x1000 >> (param_3 & 0x1f);
    if ((iVar6 < (int)param_7 || iVar6 < (int)param_6) || (param_6 != param_7)) goto LAB_002c9ba8;
    param_3 = local_10 + param_3 * 6;
  }
  uVar4 = FUN_002bf680(param_1,param_8);
  uVar13 = (ulong)uVar4;
  if ((&DAT_013b73a0)[uVar13 * 4] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (&DAT_013b73a0)[uVar13 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar4 == 0) {
    FUN_002b8d80(param_1,1,0x22);
    return;
  }
  if (param_9 < 0) {
    FUN_002b8d80(param_1,2,0x2b);
    return;
  }
  if (uVar4 - 0x3e < 0x14) {
    FUN_002b8d80(param_1,3,0x22);
    return;
  }
  uVar9 = FUN_002ce900(param_1);
  lVar16 = *(long *)(param_1 + ((long)local_1c * 0x61 + (uVar9 & 0xffffffff)) * 8 + 0x5630);
  iVar6 = FUN_002d3ce0(lVar16);
  if (iVar6 != 0) {
    FUN_002d1420(param_1,iVar6);
    return;
  }
  if ((((uint)*(ushort *)(lVar16 + 0x5a2) * (uint)*(byte *)(lVar16 + 0x5a0) *
        (uint)*(byte *)(lVar16 + 0x5a1) <= param_3) ||
      (plVar14 = *(long **)(*(long *)(lVar16 + 0x5b0) + (ulong)param_3 * 8), plVar14 == (long *)0x0)
      ) || (*plVar14 == 0)) {
    bVar15 = false;
    FUN_002b8d80(param_1,3,0x8a);
    goto LAB_002c9c88;
  }
  uVar11 = 0;
  if (*(uint *)(plVar14 + 2) < 0x8d) {
    uVar11 = (uint)*(ushort *)(&DAT_013b73a4 + (ulong)*(uint *)(plVar14 + 2) * 0x10);
  }
  if (param_8 != uVar11) {
    bVar15 = false;
    FUN_002b8d80(param_1,3,0x51);
    goto LAB_002c9c88;
  }
  uVar11 = *(uint *)(plVar14 + 4);
  uVar1 = *(ushort *)((long)plVar14 + 0x24);
  if (uVar4 - 0x22 < 0x1c) {
    auVar18 = FUN_002be4a0(uVar4);
    local_10 = auVar18._0_4_;
    uVar12 = auVar18._4_4_;
    local_8 = (uint *)CONCAT44(local_8._4_4_,auVar18._8_4_);
    uStack_c = uVar12;
    uVar7 = local_10;
LAB_002c9d38:
    if ((-1 < (int)param_4) && (-1 < (int)param_5)) {
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = param_4 / uVar7;
      }
      if (param_4 == uVar2 * uVar7) {
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = param_5 / uVar12;
        }
        if (param_5 == uVar2 * uVar12) {
          uVar2 = 0;
          if (uVar7 != 0) {
            uVar2 = param_6 / uVar7;
          }
          uVar17 = (uint)uVar1;
          if (param_6 == uVar2 * uVar7) {
            uVar7 = 0;
            if (uVar12 != 0) {
              uVar7 = param_7 / uVar12;
            }
            if (param_7 == uVar7 * uVar12) {
              if (param_6 + param_4 <= uVar11) goto LAB_002c9e48;
            }
            else if ((param_5 + param_7 == uVar17) && (param_6 + param_4 <= uVar11)) {
LAB_002c9de8:
              iVar6 = FUN_002bb020(uVar13,uVar5,param_6,param_7,1);
              if (param_9 != iVar6) {
                bVar15 = false;
                FUN_002b8d80(param_1,2,0x75);
                goto LAB_002c9c88;
              }
              *(undefined1 *)(param_1 + 0xc8c) = 0;
              if (0 < (int)param_6) {
                if (0 < (int)param_7) {
                  local_8 = param_10;
                  cVar3 = FUN_0025fb20(param_1,uVar4,param_6,param_7,1,&local_10,&local_18);
                  if (cVar3 != '\0') {
                    if (CONCAT44(uStack_c,local_10) == 0) goto LAB_002c9e90;
                    uVar8 = 1;
                    param_10 = &local_10;
                    goto LAB_002c9ea4;
                  }
                }
                else {
LAB_002c9e90:
                  if ((param_10 != (uint *)0x0) && (uVar8 = 2, 0 < (int)param_7)) {
LAB_002c9ea4:
                    lVar10 = FUN_002d8b00(param_1,lVar16,param_3,*plVar14,param_4,param_5,param_6,
                                          param_7,plVar14[6],uVar13,uVar5,param_10,uVar8,local_18);
                    if (lVar10 != 0) {
                      cVar3 = FUN_002d11e0(lVar16,param_3);
                      bVar15 = cVar3 != '\0';
                      if (bVar15) {
                        FUN_002d2b60(lVar16,0);
                      }
                      FUN_002c8880(lVar10);
                      goto LAB_002c9c88;
                    }
                  }
                }
              }
              bVar15 = false;
              goto LAB_002c9c88;
            }
          }
          else if (uVar11 == param_6 + param_4) {
            uVar11 = 0;
            if (uVar12 != 0) {
              uVar11 = param_7 / uVar12;
            }
            if (param_7 == uVar11 * uVar12) {
LAB_002c9e48:
              if (param_7 + param_5 <= uVar17) goto LAB_002c9de8;
            }
            else if (param_5 + param_7 == uVar17) goto LAB_002c9de8;
          }
        }
      }
    }
  }
  else if (uVar4 - 0x17 < 0xb) {
    uVar12 = 4;
    uVar7 = 4;
    goto LAB_002c9d38;
  }
  bVar15 = false;
  FUN_002b8d80(param_1,3,0x50);
LAB_002c9c88:
  FUN_002d1460(lVar16,bVar15);
  return;
}

