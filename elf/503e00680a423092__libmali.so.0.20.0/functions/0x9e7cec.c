// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009e7cec
// address: 0x9e7cec
// body: available
// range: 0x9e7cec-0x9e82e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009e7cec(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  void *__src;
  undefined8 *puVar1;
  void *pvVar2;
  ulong uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  code *pcVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  long *plVar16;
  size_t __n;
  undefined1 auVar17 [16];
  ulong local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90 [64];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  bVar4 = *(byte *)(param_2 + 2);
  uVar14 = (uint)bVar4;
  if (bVar4 == 0x4e) {
    return 0;
  }
  if (bVar4 == 0x36) {
    cVar5 = FUN_00ed2948(param_2);
    if (cVar5 != '\0') {
      return 0;
    }
    uVar14 = (uint)*(byte *)(param_2 + 2);
    if (*(byte *)(param_2 + 2) < 0x18) goto LAB_009e7dd0;
LAB_009e7d2c:
    if (uVar14 == 0x39) goto LAB_009e7de4;
    local_a8 = 0;
    if (uVar14 == 0x4f) {
      uVar7 = (ulong)param_2 | 4;
LAB_009e7ea8:
      uVar3 = uVar7 & 0xfffffffffffffff8;
      local_a8 = uVar7;
      if (uVar3 != 0) {
        plVar16 = *(long **)(uVar3 - 0x18);
        if ((char)plVar16[2] != '\0') {
          lVar11 = **(long **)(*plVar16 + 0x10);
          iVar6 = FUN_005ccb74(&local_a8);
          if (iVar6 < 0) {
            return *(int *)(lVar11 + 0xc);
          }
          return iVar6 + 1;
        }
        if ((uVar7 >> 2 & 1) == 0) {
          lVar11 = -0x48;
          if (*(char *)(uVar3 + 0x10) != '\x1d') {
            lVar11 = -0x18;
          }
          puVar15 = (undefined8 *)(uVar3 + ((ulong)*(uint *)(uVar3 + 0x14) & 0xfffffff) * -0x18);
          if (*(char *)(uVar3 + 0x17) < '\0') {
            lVar9 = FUN_00f0bbd4(uVar3);
            if (*(char *)(uVar3 + 0x17) < '\0') {
              auVar17 = FUN_00f0bbd4(uVar3);
              if ((int)((auVar17._0_8_ + auVar17._8_8_) - lVar9 >> 4) == 0) goto LAB_009e80dc;
              if (-1 < *(char *)(uVar3 + 0x17)) goto LAB_009e8118;
              lVar9 = FUN_00f0bbd4(uVar3);
              iVar6 = *(int *)(lVar9 + 8);
              if (-1 < *(char *)(uVar3 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar12 = (code *)SoftwareBreakpoint(1000,0x9e8204);
                (*pcVar12)();
              }
              auVar17 = FUN_00f0bbd4(uVar3);
              puVar8 = (undefined8 *)
                       (uVar3 + lVar11 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4)
                                                      - iVar6) * -0x18);
            }
            else {
              if ((int)(-lVar9 >> 4) != 0) {
LAB_009e8118:
                    /* WARNING: Does not return */
                pcVar12 = (code *)SoftwareBreakpoint(1000,0x9e8124);
                (*pcVar12)();
              }
              puVar8 = (undefined8 *)(uVar3 + lVar11);
            }
          }
          else {
LAB_009e80dc:
            puVar8 = (undefined8 *)(uVar3 + lVar11);
          }
        }
        else {
          uVar14 = *(uint *)(uVar3 + 0x14);
          puVar8 = (undefined8 *)FUN_005c7cf0(uVar3);
          puVar15 = (undefined8 *)(uVar3 + ((ulong)uVar14 & 0xfffffff) * -0x18);
        }
        uVar7 = ((long)puVar8 - (long)puVar15 >> 3) * -0x5555555555555555;
        local_a0 = local_90;
        local_98 = 0;
        local_94 = 8;
        if (uVar7 < 9) {
          lVar11 = 0;
        }
        else {
          FUN_00ffe354(&local_a0,local_a0,uVar7,8);
          lVar11 = (ulong)local_98 << 3;
        }
        puVar1 = (undefined8 *)(local_a0 + lVar11);
        for (; puVar8 != puVar15; puVar15 = puVar15 + 3) {
          if (puVar1 != (undefined8 *)0x0) {
            *puVar1 = *puVar15;
          }
          puVar1 = puVar1 + 1;
        }
        local_98 = local_98 + (int)uVar7;
        iVar6 = local_98;
        if ((int)local_98 < 0) {
          iVar6 = (int)plVar16[0xc];
        }
        uVar14 = *(uint *)((long)plVar16 + 0x24);
        if (uVar14 == 0) {
          if (((*(byte *)((long)plVar16 + 0x21) >> 5 & 1) == 0) &&
             ((((*(byte *)(plVar16 + 4) & 0xf) - 7 < 2 ||
               ((*(byte *)((long)plVar16 + 0x17) >> 5 & 1) == 0)) ||
              (cVar5 = FUN_009de014(plVar16), cVar5 != '\0')))) {
            if (iVar6 < 0) {
              iVar6 = *(int *)(plVar16[3] + 0xc);
            }
            else {
              iVar6 = iVar6 + 1;
            }
          }
          else {
            iVar6 = 1;
          }
          goto LAB_009e8034;
        }
        local_50 = auStack_40;
        lVar11 = *(long *)(plVar16[3] + 0x10);
        local_48 = 0;
        __src = (void *)(lVar11 + 8);
        pvVar2 = (void *)(lVar11 + (ulong)*(uint *)(plVar16[3] + 0xc) * 8);
        __n = (long)pvVar2 - (long)__src;
        local_44 = 8;
        uVar7 = (long)__n >> 3;
        if (uVar7 < 9) {
          lVar11 = 0;
        }
        else {
          FUN_00ffe354(&local_50,local_50,uVar7,8);
          lVar11 = (ulong)local_48 << 3;
        }
        if (__src != pvVar2) {
          memcpy(local_50 + lVar11,__src,__n);
        }
        local_48 = local_48 + (int)uVar7;
        if (uVar14 == 0x21) {
          iVar6 = 4;
          pcVar12 = *(code **)(**(long **)(param_1 + 0x10) + 0xa0);
          if (pcVar12 != (code *)&LAB_005c526c) {
LAB_009e8268:
            cVar5 = (*pcVar12)();
            iVar6 = 4;
            if (cVar5 != '\0') goto LAB_009e801c;
          }
        }
        else if (uVar14 == 0x1f) {
          iVar6 = 4;
          pcVar12 = *(code **)(**(long **)(param_1 + 0x10) + 0xa8);
          if (pcVar12 != (code *)&LAB_005c5274) goto LAB_009e8268;
        }
        else {
          if (uVar14 < 0x26) {
            if (uVar14 < 0x23) {
              if (uVar14 < 0x15) {
                if ((uVar14 < 0x12) && ((uVar14 < 3 || ((4 < uVar14 && (1 < uVar14 - 0xe))))))
                goto LAB_009e801c;
              }
              else if (uVar14 != 0x17) {
                if ((0x16 < uVar14) && (uVar14 - 0x1b < 3)) {
                  iVar6 = 0;
                  goto LAB_009e8020;
                }
                goto LAB_009e801c;
              }
            }
          }
          else if (uVar14 != 0xb5) {
            if (uVar14 < 0xb6) {
              if (0x51 < uVar14) {
                if (uVar14 < 0x54) goto LAB_009e8074;
                if (uVar14 - 0x78 < 6) {
                  iVar6 = 0;
                  goto LAB_009e8020;
                }
              }
            }
            else {
              if (uVar14 == 0xc3) goto LAB_009e8074;
              if (uVar14 < 0xc4) {
                if (uVar14 == 0xba) {
                  iVar6 = 0;
                  goto LAB_009e8020;
                }
              }
              else if ((uVar14 == 0xd2) || (uVar14 == 0xe0)) goto LAB_009e8074;
            }
LAB_009e801c:
            iVar6 = 1;
            goto LAB_009e8020;
          }
LAB_009e8074:
          iVar6 = 0;
        }
LAB_009e8020:
        if (local_50 != auStack_40) {
          free(local_50);
        }
LAB_009e8034:
        if (local_a0 == local_90) {
          return iVar6;
        }
        free(local_a0);
        return iVar6;
      }
    }
    else {
      uVar7 = (ulong)param_2 & 0xfffffffffffffffb;
      if (uVar14 == 0x1d) goto LAB_009e7ea8;
    }
    if (0xc < uVar14 - 0x3d) goto LAB_009e7dd8;
    if ((byte)(*(char *)(param_2[-3] + 0x10) + 0xb4U) < 2) {
      return 0;
    }
    if (((uVar14 - 0x3e & 0xff) < 2) || (uVar14 == 0x45)) {
      iVar6 = FUN_009e3b74(param_1,param_2,*(undefined8 *)(param_3 + param_4 * 8 + -8));
      return iVar6;
    }
LAB_009e7d88:
    uVar10 = uVar14 - 0x18;
  }
  else {
    if (0x17 < bVar4) goto LAB_009e7d2c;
LAB_009e7dd0:
    if (uVar14 == 5) {
      if (*(short *)((long)param_2 + 0x12) == 0x21) {
LAB_009e7de4:
        uVar13 = FUN_00eff740(param_2);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (undefined8 *)param_2[-1];
        }
        iVar6 = FUN_009e7868(param_1,uVar13,*param_2,param_3 + 8,param_4 + -1);
        return iVar6;
      }
    }
    else {
LAB_009e7dd8:
      if (0x17 < uVar14) goto LAB_009e7d88;
    }
    uVar10 = 0x39;
    if (uVar14 == 5) {
      uVar10 = (uint)*(ushort *)((long)param_2 + 0x12);
    }
  }
  uVar13 = 0;
  if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar15 = param_2 + -3;
    }
    else {
      puVar15 = (undefined8 *)param_2[-1];
    }
    uVar13 = *(undefined8 *)*puVar15;
  }
  iVar6 = FUN_009e39d8(param_1,uVar10,*param_2,uVar13);
  return iVar6;
}

