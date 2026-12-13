// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00871b90
// address: 0x871b90
// body: available
// range: 0x871b90-0x872257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00871b90(long *param_1,long param_2,long *param_3,long *param_4,long param_5,ulong *param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  void *pvVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  void *pvVar19;
  long lVar20;
  void *local_50;
  uint local_48;
  undefined1 local_40 [16];
  byte local_30 [8];
  long local_28;
  undefined1 local_20 [8];
  long local_18;
  char local_10 [8];
  long local_8;
  
  uVar2 = *(ushort *)(param_2 + 0x38);
  if (uVar2 != 0) {
    lVar20 = 0;
    do {
      pvVar19 = *(void **)(*(long *)(param_2 + 0x20) + lVar20);
      uVar18 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + lVar20 + 8);
      lVar11 = uVar18 * 0x10;
      cVar6 = *(char *)(*(long *)((long)pvVar19 + 0x28) + lVar11);
      local_40._8_8_ = *(undefined8 *)(*(long *)((long)pvVar19 + 0x28) + lVar11 + 8);
      local_40[0] = cVar6;
      if (cVar6 == '\0') {
        cVar6 = FUN_00b44b3c(local_40);
        if (cVar6 != '\0') {
          return 0;
        }
      }
      else if ((byte)(cVar6 - 0xeU) < 0x69) {
        return 0;
      }
      if (*(short *)((long)pvVar19 + 0x18) == 10 || *(short *)((long)pvVar19 + 0x18) == 0x21) {
        if ((ushort)(*(short *)(param_2 + 0x18) - 0x83U) < 2) {
          local_48 = *(uint *)(*(long *)(param_5 + 0x50) + 0x20);
          if (local_48 < 0x41) {
            local_50 = *(void **)(*(long *)(param_5 + 0x50) + 0x18);
            lVar11 = *(long *)((long)pvVar19 + 0x50);
LAB_00871e4c:
            puVar15 = (ulong *)(lVar11 + 0x18);
            local_40._0_8_ = (ulong)local_50 & *puVar15;
LAB_00871e60:
            cVar6 = (void *)local_40._0_8_ == (void *)*puVar15;
            local_50 = (void *)local_40._0_8_;
          }
          else {
            FUN_00fd8bd8(&local_50);
            lVar11 = *(long *)((long)pvVar19 + 0x50);
            if (local_48 < 0x41) goto LAB_00871e4c;
            FUN_00fd925c(&local_50);
            uVar7 = local_48;
            pvVar5 = local_50;
            local_40._8_4_ = local_48;
            local_40._0_8_ = local_50;
            puVar15 = (ulong *)(*(long *)((long)pvVar19 + 0x50) + 0x18);
            local_48 = 0;
            if (uVar7 < 0x41) goto LAB_00871e60;
            cVar6 = FUN_00fd9568(local_40);
            if (((pvVar5 != (void *)0x0) && (operator_delete__(pvVar5), 0x40 < local_48)) &&
               (local_50 != (void *)0x0)) {
              operator_delete__(local_50);
            }
          }
          if (cVar6 == '\0') {
            plVar12 = (long *)*param_4;
            if (plVar12 == (long *)param_4[1]) {
              uVar7 = *(uint *)((long)param_4 + 0x14);
              plVar17 = plVar12 + uVar7;
              if (plVar12 == plVar17) {
LAB_0087214c:
                if (*(uint *)(param_4 + 2) <= uVar7) goto LAB_00871e84;
                *(uint *)((long)param_4 + 0x14) = uVar7 + 1;
                *plVar17 = param_2;
                lVar11 = *param_4;
                plVar13 = (long *)(lVar11 + (ulong)(*(int *)((long)param_4 + 0x14) - 1) * 8);
                goto LAB_00871e94;
              }
              plVar13 = (long *)0x0;
              lVar11 = *plVar12;
              while (param_2 != lVar11) {
                if (lVar11 == -2) {
                  plVar13 = plVar12;
                }
                plVar12 = plVar12 + 1;
                if (plVar17 == plVar12) {
                  if (plVar13 == (long *)0x0) goto LAB_0087214c;
                  *plVar13 = param_2;
                  lVar11 = *param_4;
                  *(int *)(param_4 + 3) = (int)param_4[3] + -1;
                  goto LAB_00871e94;
                }
                lVar11 = *plVar12;
              }
            }
            else {
LAB_00871e84:
              plVar13 = (long *)FUN_00ffdf30(param_4,param_2);
              lVar11 = *param_4;
LAB_00871e94:
              plVar12 = plVar13;
              if (param_4[1] == lVar11) {
                plVar17 = (long *)(lVar11 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
              }
              else {
                plVar17 = (long *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
              }
            }
            if (plVar12 != plVar17) {
              lVar11 = *plVar12;
              while ((lVar11 + 2U < 2 && (plVar12 = plVar12 + 1, plVar12 != plVar17))) {
                lVar11 = *plVar12;
              }
            }
          }
        }
      }
      else {
        cVar6 = FUN_007c9100(pvVar19,1,uVar18);
        if (cVar6 == '\0') {
          return 0;
        }
        uVar3 = *(ushort *)((long)pvVar19 + 0x18);
        if (uVar3 < 0x85) {
          if (0x81 < uVar3) {
            cVar6 = FUN_00871b90(param_1,pvVar19,param_3,param_4,param_5,param_6);
            if (cVar6 == '\0') {
              return 0;
            }
            goto LAB_00871dc0;
          }
          if (uVar3 == 4) goto LAB_00871c88;
        }
        else {
          if (uVar3 != 0x9d) {
            if (uVar3 != 0xca) goto LAB_00871d2c;
            local_40._0_8_ = local_40._0_8_ & 0xffffffffffffff00;
            local_40._8_8_ = 0;
            local_50 = pvVar19;
            cVar6 = FUN_0086d170(param_1,param_5,pvVar19,**(undefined1 **)((long)pvVar19 + 0x28),
                                 local_40);
            if (cVar6 == '\0') {
              return 0;
            }
            cVar6 = FUN_00871890(param_1,pvVar19,3,local_40,0);
            if (cVar6 == '\0') {
              return 0;
            }
            if ((*(byte *)((long)pvVar19 + 0x1b) >> 2 & 3) == 3) {
              bVar1 = *(byte *)((long)pvVar19 + 0x50);
              lVar11 = *(long *)((long)pvVar19 + 0x58);
              uVar8 = (uint)bVar1;
              uVar7 = (uint)local_40[0];
              local_30[0] = bVar1;
              local_28 = lVar11;
              if (uVar8 == local_40[0]) {
                if ((bVar1 != 0) || (lVar11 == local_40._8_8_)) goto LAB_00871dc0;
LAB_00872118:
                uVar9 = FUN_00b44b5c(local_40);
              }
              else {
                if (local_40[0] == 0) goto LAB_00872118;
                uVar9 = FUN_005c814c(local_40);
              }
              if (bVar1 == 0) {
                uVar10 = FUN_00b44b5c();
              }
              else {
                uVar10 = FUN_005c814c(local_30);
              }
              if (uVar10 <= uVar9) goto LAB_00871dc0;
            }
            else {
              lVar11 = *(long *)((long)pvVar19 + 0x58);
              uVar8 = (uint)*(byte *)((long)pvVar19 + 0x50);
              uVar7 = local_40._0_4_ & 0xff;
            }
            local_20[0] = (undefined1)uVar8;
            local_18 = lVar11;
            if (uVar8 == uVar7) {
              if ((uVar8 == 0) && (local_40._8_8_ != lVar11)) goto LAB_0087205c;
            }
            else {
              if (uVar7 == 0) {
LAB_0087205c:
                uVar7 = FUN_00b44b5c(local_40);
              }
              else {
                uVar7 = FUN_005c814c(local_40);
              }
              if (uVar8 == 0) {
                uVar8 = FUN_00b44b5c();
              }
              else {
                uVar8 = FUN_005c814c(local_20);
              }
              if (uVar8 < uVar7) goto LAB_00871dc0;
            }
            uVar7 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar7 = *(uint *)(param_3 + 1);
            }
            *(void **)(*param_3 + (ulong)uVar7 * 8) = local_50;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            goto LAB_00871dc0;
          }
LAB_00871c88:
          lVar11 = *(long *)(param_5 + 0x50);
          if (*(uint *)(lVar11 + 0x20) < 0x41) {
            uVar18 = 0x40;
            uVar16 = ~*(ulong *)(lVar11 + 0x18);
            if (uVar16 != 0) {
              uVar18 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
              uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
              uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
              uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
              uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20);
            }
          }
          else {
            uVar18 = FUN_00fda17c(lVar11 + 0x18);
            uVar18 = uVar18 & 0xffffffff;
          }
          local_40 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar18);
          if (*(short *)((long)pvVar19 + 0x18) == 4) {
            lVar11 = *(long *)(*(long *)((long)pvVar19 + 0x20) + 0x28);
            cVar6 = *(char *)(lVar11 + 0x50);
            local_8 = *(long *)(lVar11 + 0x58);
          }
          else {
            lVar11 = (ulong)*(uint *)(*(long **)((long)pvVar19 + 0x20) + 1) * 0x10;
            lVar14 = *(long *)(**(long **)((long)pvVar19 + 0x20) + 0x28);
            cVar6 = *(char *)(lVar14 + lVar11);
            local_8 = *(long *)(lVar14 + lVar11 + 8);
          }
          local_10[0] = cVar6;
          if (cVar6 == local_40[0]) {
            local_40._0_8_ = local_40._0_8_;
            if ((cVar6 != '\0') || (local_8 == local_40._8_8_)) goto LAB_00871dc0;
LAB_00871cfc:
            uVar7 = FUN_00b44b5c(local_40);
          }
          else {
            if (local_40[0] == '\0') goto LAB_00871cfc;
            uVar7 = FUN_005c814c(local_40);
          }
          if (cVar6 == '\0') {
            uVar8 = FUN_00b44b5c();
          }
          else {
            uVar8 = FUN_005c814c(local_10);
          }
          if (uVar8 <= uVar7) goto LAB_00871dc0;
        }
LAB_00871d2c:
        if (*param_6 != 0) {
          return 0;
        }
        *param_6 = (ulong)pvVar19;
        if (1 < *(ushort *)((long)pvVar19 + 0x3a)) {
          lVar11 = 0;
          bVar4 = false;
          do {
            cVar6 = *(char *)(*(long *)((long)pvVar19 + 0x28) + lVar11);
            if ((cVar6 != 'x') && (cVar6 != '\x01')) {
              if (bVar4) {
                *param_6 = 0;
                return 0;
              }
              bVar4 = true;
            }
            lVar11 = lVar11 + 0x10;
          } while (lVar11 != ((ulong)(*(ushort *)((long)pvVar19 + 0x3a) - 1) + 1) * 0x10);
        }
      }
LAB_00871dc0:
      lVar20 = lVar20 + 0x28;
    } while (lVar20 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
  }
  return 1;
}

