// 功能：功能未能确认；可见对 operator_delete__、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d02814
// address: 0xd02814
// body: available
// range: 0xd02814-0xd0302f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d02fd0) */

void FUN_00d02814(undefined4 *param_1,undefined8 *param_2,ulong param_3,long param_4,long *param_5,
                 long param_6,long param_7,long param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  long lVar11;
  long ******pppppplVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  void *local_268;
  uint local_260;
  long ******local_258;
  long *****local_250;
  long ******local_248;
  uint local_240;
  undefined1 local_238;
  undefined1 local_237;
  long ******local_230;
  undefined8 local_228;
  undefined1 local_220;
  undefined1 local_21f;
  long *local_210;
  int local_208;
  undefined4 local_204;
  long local_200 [64];
  
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  local_210 = local_200;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(*param_5 + 8);
  lVar11 = **(long **)(*param_5 + 8);
  local_208 = 0;
  local_204 = 0x40;
  if (0x40 < param_3) {
    FUN_00ffe354(&local_210,local_210,param_3,8);
  }
  iVar17 = (int)param_3;
  local_208 = iVar17;
  if (local_210 + (param_3 & 0xffffffff) != local_210) {
    memset(local_210,0,
           ((long)(local_210 + (param_3 & 0xffffffff)) - (long)(local_210 + 1) & 0xfffffffffffffff8U
           ) + 8);
  }
  uVar13 = *(uint *)(param_5 + 1);
  uVar15 = 0;
  if ((ulong)uVar13 != 0) {
    lVar18 = 0;
    uVar15 = 0;
    do {
      lVar14 = *(long *)(*param_5 + lVar18);
      lVar16 = *(long *)(*param_5 + lVar18 + 8);
      uVar2 = *(uint *)(lVar14 + 0x20);
      local_228._0_4_ = uVar2;
      if (uVar2 < 0x41) {
        local_230 = *(long *******)(lVar14 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_230);
      }
      FUN_00fd90d4(&local_230,param_4 + 0x18);
      uVar2 = (uint)local_228;
      pppppplVar12 = local_230;
      local_240 = (uint)local_228;
      local_248 = local_230;
      local_228 = (ulong)local_228._4_4_ << 0x20;
      if (uVar2 < 0x41) {
        lVar14 = (long)local_230 << 3;
      }
      else {
        lVar14 = -8;
        iVar6 = FUN_00fd9f6c(&local_248);
        if (uVar2 - iVar6 < 0x41) {
          lVar14 = (long)*pppppplVar12 << 3;
        }
        if (local_248 != (long ******)0x0) {
          operator_delete__(local_248);
          if ((0x40 < (uint)local_228) && (local_230 != (long ******)0x0)) {
            operator_delete__(local_230);
          }
        }
      }
      *(long *)((long)local_210 + lVar14) = lVar16;
      if (*(long *)(param_1 + 2) != lVar16) {
        *(undefined8 *)(param_1 + 2) = 0;
      }
      uVar15 = uVar15 + 1;
      lVar18 = lVar18 + 0x10;
    } while (uVar15 != uVar13);
    uVar15 = (ulong)*(uint *)(param_5 + 1);
  }
  if (uVar15 < param_3) {
    lVar18 = 0;
    uVar15 = 0;
    do {
      while( true ) {
        uVar15 = uVar15 + 1;
        if (*(long *)((long)local_210 + lVar18) != 0) break;
        *(long *)((long)local_210 + lVar18) = param_6;
        lVar18 = lVar18 + 8;
        if (uVar15 == param_3) goto LAB_00d02a0c;
      }
      lVar18 = lVar18 + 8;
    } while (uVar15 != param_3);
LAB_00d02a0c:
    lVar18 = *(long *)(param_1 + 2);
    if (lVar18 == param_6) goto LAB_00d02ba0;
    *(undefined8 *)(param_1 + 2) = 0;
LAB_00d02a20:
    if (*(char *)(lVar11 + 8) == '\v') {
      local_268 = (void *)0x0;
      local_260 = 1;
      local_250 = (long *****)CONCAT44(local_250._4_4_,1);
      local_258 = (long ******)0x0;
      if (param_3 == 0) {
LAB_00d02f30:
        *(long *)(param_1 + 8) = *local_210;
        uVar8 = FUN_00e954ac(*param_2,&local_258);
        *(undefined8 *)(param_1 + 10) = uVar8;
        *param_1 = 1;
        FUN_007a21bc(&PTR_s_simplifycfg_013bc2c0);
        if ((0x40 < (uint)local_250) && (local_258 != (long ******)0x0)) {
          operator_delete__(local_258);
        }
        if ((0x40 < local_260) && (local_268 != (void *)0x0)) {
          operator_delete__(local_268);
        }
        goto LAB_00d02ba8;
      }
      lVar18 = *local_210;
      if (*(char *)(lVar18 + 0x10) == '\r') {
        lVar14 = lVar18 + 0x18;
        lVar16 = 8;
        uVar15 = 0;
LAB_00d02c2c:
        uVar13 = *(uint *)(lVar18 + 0x20);
        if (0x40 < uVar13) goto LAB_00d02d0c;
        local_268 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - (uVar13 - 1 & 0x3f)) & 0x3f) &
                            *(ulong *)(lVar18 + 0x18));
        local_260 = uVar13;
        do {
          uVar15 = uVar15 + 1;
          if (uVar15 == param_3) goto LAB_00d02f30;
          lVar18 = *(long *)((long)local_210 + lVar16);
          if (*(char *)(lVar18 + 0x10) != '\r') {
LAB_00d02d50:
            if ((0x40 < (uint)local_250) && (local_258 != (long ******)0x0)) {
              operator_delete__(local_258);
            }
            break;
          }
          lVar14 = lVar18 + 0x18;
          if (uVar15 != 0) {
            local_228 = CONCAT44(local_228._4_4_,*(uint *)(lVar18 + 0x20));
            if (*(uint *)(lVar18 + 0x20) < 0x41) {
              local_230 = *(long *******)(lVar18 + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_230,lVar14);
            }
            FUN_00fd90d4(&local_230,&local_268);
            uVar13 = (uint)local_228;
            local_240 = (uint)local_228;
            local_248 = local_230;
            if (uVar15 == 1) {
              if (((uint)local_250 < 0x41) && ((uint)local_228 < 0x41)) {
                local_250 = (long *****)CONCAT44(local_250._4_4_,(uint)local_228);
                local_258 = (long ******)
                            (0xffffffffffffffffU >>
                             ((ulong)(0x3f - ((uint)local_228 - 1 & 0x3f)) & 0x3f) &
                            (ulong)local_230);
                goto LAB_00d02cf8;
              }
              FUN_00fd8db0(&local_258,&local_248);
              uVar13 = local_240;
            }
            else {
              if ((uint)local_228 < 0x41) {
                cVar5 = local_230 == local_258;
              }
              else {
                cVar5 = FUN_00fd9568(&local_248,&local_258);
              }
              if (cVar5 == '\0') {
                if ((0x40 < uVar13) && (local_248 != (long ******)0x0)) {
                  operator_delete__(local_248);
                }
                goto LAB_00d02d50;
              }
            }
            if ((0x40 < uVar13) && (local_248 != (long ******)0x0)) {
              operator_delete__(local_248);
            }
          }
LAB_00d02cf8:
          lVar16 = lVar16 + 8;
          if (local_260 < 0x41) goto LAB_00d02c2c;
LAB_00d02d0c:
          FUN_00fd8db0(&local_268,lVar14);
        } while( true );
      }
      if ((0x40 < local_260) && (local_268 != (void *)0x0)) {
        operator_delete__(local_268);
      }
      if (*(char *)(lVar11 + 8) == '\v') {
        uVar2 = *(uint *)(lVar11 + 8) >> 8;
        uVar13 = 0;
        if (uVar2 != 0) {
          uVar13 = 0xffffffff / uVar2;
        }
        if (param_3 < uVar13) {
          pbVar10 = *(byte **)(param_7 + 0x18);
          pbVar1 = pbVar10 + *(uint *)(param_7 + 0x20);
          if (pbVar10 != pbVar1) {
            bVar3 = *pbVar10;
            while ((uint)bVar3 < uVar2 * iVar17) {
              pbVar10 = pbVar10 + 1;
              if (pbVar1 == pbVar10) goto LAB_00d02a30;
              bVar3 = *pbVar10;
            }
            lVar18 = param_3 * 8;
            FUN_007c3ee8(&local_248,uVar2 * iVar17,0,0);
            do {
              lVar18 = lVar18 + -8;
              uVar13 = *(uint *)(lVar11 + 8) >> 8;
              if (local_240 < 0x41) {
                if (uVar13 == local_240) {
                  local_248 = (long ******)0x0;
                }
                else {
                  local_248 = (long ******)
                              (0xffffffffffffffffU >>
                               ((ulong)(0x3f - (local_240 - 1 & 0x3f)) & 0x3f) &
                              (long)local_248 << ((ulong)uVar13 & 0x3f));
                }
              }
              else {
                FUN_00fde158(&local_248);
              }
              param_3 = param_3 - 1;
              if (*(char *)(*(long *)((long)local_210 + lVar18) + 0x10) != '\t') {
                FUN_00fda5a0(&local_230,*(long *)((long)local_210 + lVar18) + 0x18,local_240);
                if (local_240 < 0x41) {
                  local_248 = (long ******)((ulong)local_248 | (ulong)local_230);
                }
                else {
                  FUN_00fd9360(&local_248,&local_230);
                }
                if ((0x40 < (uint)local_228) && (local_230 != (long ******)0x0)) {
                  operator_delete__(local_230);
                }
              }
            } while (param_3 != 0);
            uVar8 = FUN_00e954ac(*param_2,&local_248);
            *(undefined8 *)(param_1 + 4) = uVar8;
            *(long *)(param_1 + 6) = lVar11;
            *param_1 = 2;
            FUN_007a21bc(&PTR_s_simplifycfg_013bc320);
            if ((0x40 < local_240) && (local_248 != (long ******)0x0)) {
              operator_delete__(local_248);
            }
            goto LAB_00d02ba8;
          }
        }
      }
    }
LAB_00d02a30:
    uVar8 = FUN_00f0849c(lVar11,param_3);
    uVar9 = FUN_00e96ff0(uVar8,local_210,local_208);
    local_248 = (long ******)&local_258;
    local_258 = (long ******)param_2[0x15];
    local_250 = local_258[-3];
    local_238 = 5;
    local_237 = 1;
    FUN_0100e744(&local_230,&local_248);
    uVar13 = (uint)local_228 - 0x30;
    if ((allocator *)(local_230 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      pppppplVar12 = local_230 + -1;
      do {
        iVar17 = *(int *)pppppplVar12;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pppppplVar12,0x10);
        if (bVar4) {
          *(int *)pppppplVar12 = iVar17 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar17 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_230 + -3));
      }
    }
    local_230 = (long ******)0x12a8640;
    local_220 = 3;
    local_21f = 5;
    local_228 = param_8;
    lVar18 = FUN_00f0bbf8(0x58,1);
    FUN_00ec9018(lVar18,param_2,uVar8,1,8,uVar9,&local_230,0,0,uVar13 < 4,0);
    *(long *)(param_1 + 0xc) = lVar18;
    *(byte *)(lVar18 + 0x20) = *(byte *)(lVar18 + 0x20) & 0x3f | 0x80;
    uVar8 = *(undefined8 *)(param_1 + 0xc);
    uVar7 = FUN_00ea1aec(param_7,lVar11);
    FUN_00ec7f2c(uVar8,uVar7);
    *param_1 = 3;
    if (local_210 == local_200) {
      return;
    }
  }
  else {
    lVar18 = *(long *)(param_1 + 2);
LAB_00d02ba0:
    if (lVar18 == 0) goto LAB_00d02a20;
    *param_1 = 0;
LAB_00d02ba8:
    if (local_210 == local_200) {
      return;
    }
  }
  free(local_210);
  return;
}

