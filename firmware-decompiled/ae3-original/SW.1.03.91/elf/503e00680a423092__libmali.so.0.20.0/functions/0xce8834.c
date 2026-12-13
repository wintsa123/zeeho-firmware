// 功能：功能未能确认；可见对 std::string::swap、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ce8834
// address: 0xce8834
// body: available
// range: 0xce8834-0xce9007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce8f5c) */
/* WARNING: Removing unreachable block (ram,0x00ce8c28) */
/* WARNING: Removing unreachable block (ram,0x00ce8d18) */
/* WARNING: Removing unreachable block (ram,0x00ce8d24) */
/* WARNING: Removing unreachable block (ram,0x00ce8d28) */
/* WARNING: Removing unreachable block (ram,0x00ce8cf4) */
/* WARNING: Removing unreachable block (ram,0x00ce8d08) */
/* WARNING: Removing unreachable block (ram,0x00ce8d10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00ce8834(long param_1)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  string *this;
  int iVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  long *plVar8;
  undefined1 *puVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  allocator *paVar14;
  int iVar15;
  int *piVar16;
  long *plVar17;
  long *plVar18;
  uint uVar19;
  ulong *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long local_138;
  long local_130;
  allocator aaStack_e0 [8];
  undefined1 *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  long *local_c0;
  uint local_b8;
  uint local_b4;
  long alStack_b0 [4];
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 local_80 [128];
  
  local_138 = *(long *)(param_1 + 0x50);
  if (param_1 + 0x48 == local_138) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0;
    do {
      if (local_138 == 0) {
        local_130 = 0;
      }
      else {
        local_130 = local_138 + -0x18;
      }
      lVar11 = FUN_00e7d0bc(local_130);
      if (*(char *)(lVar11 + 0x10) == '\x1d') {
        puVar26 = (undefined8 *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(lVar11 + 0x17) < '\0') {
          lVar25 = FUN_00f0bbd4();
          if (-1 < *(char *)(lVar11 + 0x17)) {
            if ((int)(-lVar25 >> 4) != 0) {
LAB_00ce8ce8:
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1000,0xce8cf4);
              (*pcVar10)();
            }
            goto LAB_00ce8918;
          }
          auVar28 = FUN_00f0bbd4(lVar11);
          if ((int)((auVar28._0_8_ + auVar28._8_8_) - lVar25 >> 4) == 0) goto LAB_00ce8918;
          if (-1 < *(char *)(lVar11 + 0x17)) goto LAB_00ce8ce8;
          lVar25 = FUN_00f0bbd4(lVar11);
          iVar15 = *(int *)(lVar25 + 8);
          if (-1 < *(char *)(lVar11 + 0x17)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0xce8f30);
            (*pcVar10)();
          }
          auVar28 = FUN_00f0bbd4(lVar11);
          lVar25 = (ulong)(uint)(*(int *)(auVar28._0_8_ + auVar28._8_8_ + -4) - iVar15) * -0x18 +
                   -0x48;
        }
        else {
LAB_00ce8918:
          lVar25 = -0x48;
        }
        local_84 = 0x10;
        uVar23 = ((lVar11 + lVar25) - (long)puVar26 >> 3) * -0x5555555555555555;
        local_88 = 0;
        local_90 = local_80;
        if (uVar23 < 0x11) {
          lVar12 = 0;
        }
        else {
          FUN_00ffe354(&local_90,local_80,uVar23,8);
          lVar12 = (ulong)local_88 << 3;
        }
        puVar3 = (undefined8 *)(local_90 + lVar12);
        for (; puVar26 != (undefined8 *)(lVar11 + lVar25); puVar26 = puVar26 + 3) {
          if (puVar3 != (undefined8 *)0x0) {
            *puVar3 = *puVar26;
          }
          puVar3 = puVar3 + 1;
        }
        local_88 = local_88 + (int)uVar23;
        local_b8 = 0;
        local_b4 = 1;
        local_c0 = alStack_b0;
        if (*(char *)(lVar11 + 0x17) < '\0') {
          lVar25 = FUN_00f0bbd4(lVar11);
          if (*(char *)(lVar11 + 0x17) < '\0') {
            auVar28 = FUN_00f0bbd4(lVar11);
            iVar15 = (int)((ulong)((auVar28._0_8_ + auVar28._8_8_) - lVar25) >> 4);
          }
          else {
            iVar15 = (int)((ulong)-lVar25 >> 4);
          }
          if (iVar15 == 0) goto LAB_00ce89a8;
          lVar25 = 0;
          do {
            lVar12 = 0;
            if (*(char *)(lVar11 + 0x17) < '\0') {
              lVar12 = FUN_00f0bbd4(lVar11);
            }
            uVar5 = *(uint *)(lVar12 + lVar25 + 8);
            uVar19 = *(uint *)(lVar12 + lVar25 + 0xc);
            puVar20 = *(ulong **)(lVar12 + lVar25);
            lVar12 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
            if (local_b4 <= local_b8) {
              FUN_00c3edb8(&local_c0,0);
            }
            uVar23 = (ulong)local_b8;
            this = (string *)(local_c0 + uVar23 * 4);
            if (this != (string *)0x0) {
              puVar2 = puVar20 + 2;
              local_c0[uVar23 * 4] = (long)&DAT_0140e830;
              *(undefined8 *)(this + 8) = 0;
              *(undefined8 *)(this + 0x10) = 0;
              *(undefined8 *)(this + 0x18) = 0;
              if (puVar2 == (ulong *)0x0) {
                local_d8[0] = &DAT_0140e830;
                std::string::swap(this,(string *)local_d8);
              }
              else {
                std::string::string((string *)local_d8,(char *)puVar2,*puVar20,aaStack_e0);
                std::string::swap(this,(string *)local_d8);
              }
              if ((allocator *)(local_d8[0] + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar16 = (int *)(local_d8[0] + -8);
                do {
                  iVar4 = *piVar16;
                  cVar6 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar7) {
                    *piVar16 = iVar4 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                if (iVar4 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -0x18));
                }
              }
              FUN_00c41958(this + 8,*(undefined8 *)(this + 0x10),lVar12 + (ulong)uVar5 * 0x18,
                           lVar12 + (ulong)uVar19 * 0x18,0);
              uVar23 = (ulong)local_b8;
            }
            lVar25 = lVar25 + 0x10;
            uVar23 = uVar23 + 1;
            local_b8 = (uint)uVar23;
          } while (lVar25 != ((ulong)(iVar15 - 1) + 1) * 0x10);
        }
        else {
LAB_00ce89a8:
          uVar23 = (ulong)local_b8;
        }
        uVar5 = local_88;
        puVar9 = local_90;
        plVar8 = local_c0;
        plVar27 = *(long **)(lVar11 + -0x18);
        local_c8 = 1;
        local_c7 = 1;
        plVar18 = local_c0 + (uVar23 & 0xffffffff) * 4;
        uVar21 = (ulong)local_88;
        lVar25 = *(long *)(*plVar27 + 0x18);
        if (local_c0 == plVar18) {
          lVar13 = FUN_00f0bc48(0x48,local_88 + 1,(int)uVar23 << 4);
          iVar15 = 0;
          uVar22 = **(undefined8 **)(lVar25 + 0x10);
          lVar12 = lVar13 + (ulong)uVar5 * -0x18 + -0x18;
        }
        else {
          iVar15 = 0;
          plVar17 = local_c0;
          do {
            plVar1 = plVar17 + 4;
            iVar15 = iVar15 + (int)(plVar17[2] - plVar17[1] >> 3);
            plVar17 = plVar1;
          } while (plVar18 != plVar1);
          lVar13 = FUN_00f0bc48(0x48,iVar15 + local_88 + 1,(int)uVar23 << 4);
          uVar19 = 0;
          uVar22 = **(undefined8 **)(lVar25 + 0x10);
          plVar17 = plVar8;
          do {
            plVar1 = plVar17 + 4;
            uVar19 = uVar19 + (int)(plVar17[2] - plVar17[1] >> 3);
            plVar17 = plVar1;
          } while (plVar18 != plVar1);
          iVar15 = 0;
          lVar12 = lVar13 + (uVar21 + uVar19) * -0x18 + -0x18;
          plVar17 = plVar8;
          do {
            plVar1 = plVar17 + 4;
            iVar15 = iVar15 + (int)(plVar17[2] - plVar17[1] >> 3);
            plVar17 = plVar1;
          } while (plVar18 != plVar1);
        }
        FUN_00ecda34(lVar13,uVar22,0x37,lVar12,uVar5 + 1 + iVar15,lVar11);
        *(undefined8 *)(lVar13 + 0x38) = 0;
        FUN_00ed19b4(lVar13,lVar25,plVar27,puVar9,uVar21,plVar8,uVar23 & 0xffffffff,local_d8);
        FUN_00f11628(lVar13,lVar11);
        *(ushort *)(lVar13 + 0x12) =
             *(ushort *)(lVar13 + 0x12) & 3 | (*(ushort *)(lVar11 + 0x12) >> 2 & 0x1fff) << 2 |
             *(ushort *)(lVar13 + 0x12) & 0x8000;
        *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)(lVar11 + 0x38);
        local_d8[0] = *(undefined1 **)(lVar11 + 0x30);
        if (local_d8[0] == (undefined1 *)0x0) {
          if ((undefined1 **)(lVar13 + 0x30) == local_d8) goto LAB_00ce8b6c;
        }
        else {
          FUN_00ef4498(local_d8,local_d8[0],2);
          if ((undefined1 **)(lVar13 + 0x30) == local_d8) {
            if (local_d8[0] != (undefined1 *)0x0) {
              FUN_00ef1b74(local_d8);
            }
            goto LAB_00ce8b6c;
          }
        }
        plVar18 = (long *)(lVar13 + 0x30);
        if (*plVar18 != 0) {
          FUN_00ef1b74(plVar18);
        }
        *plVar18 = (long)local_d8[0];
        if (local_d8[0] != (undefined1 *)0x0) {
          FUN_00ef4ba0(local_d8,local_d8[0],plVar18);
        }
LAB_00ce8b6c:
        FUN_00f11284(lVar11,lVar13);
        uVar24 = *(undefined8 *)(lVar11 + -0x48);
        uVar22 = FUN_00f0bbf8(0x38,1);
        FUN_00ed25c8(uVar22,uVar24,lVar11);
        FUN_00e7d96c(*(undefined8 *)(lVar11 + -0x30),local_130,0);
        FUN_00e7cf38(local_130 + 0x28,lVar11);
        plVar18 = *(long **)(lVar11 + 0x20);
        lVar25 = *(long *)(lVar11 + 0x18);
        *plVar18 = lVar25;
        *(long **)(lVar25 + 8) = plVar18;
        *(undefined8 *)(lVar11 + 0x18) = 0;
        *(undefined8 *)(lVar11 + 0x20) = 0;
        FUN_00f100ec(lVar11);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x13bc1d8,0x10);
          if (bVar7) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bc1d8 = DAT_013bc1d8 + 1;
          }
        } while (cVar6 != '\0');
        if (DAT_013bc1dc == '\0') {
          FUN_01002ae4();
        }
        plVar8 = local_c0;
        plVar18 = local_c0 + (ulong)local_b8 * 4;
joined_r0x00ce8c14:
        plVar27 = plVar18;
        if (plVar8 != plVar18) {
          do {
            plVar18 = plVar27 + -4;
            if ((void *)plVar27[-3] != (void *)0x0) {
              operator_delete((void *)plVar27[-3]);
            }
            paVar14 = (allocator *)(*plVar18 + -0x18);
            if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar16 = (int *)(*plVar18 + -8);
              do {
                iVar15 = *piVar16;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar7) {
                  *piVar16 = iVar15 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar15 < 1) goto code_r0x00ce8c78;
            }
            plVar27 = plVar18;
            if (plVar8 == plVar18) break;
          } while( true );
        }
        if (local_c0 != alStack_b0) {
          free(local_c0);
        }
        if (local_90 != local_80) {
          free(local_90);
        }
        uVar22 = 1;
      }
      local_138 = *(long *)(local_138 + 8);
    } while (param_1 + 0x48 != local_138);
  }
  return uVar22;
code_r0x00ce8c78:
  std::string::_Rep::_M_destroy(paVar14);
  goto joined_r0x00ce8c14;
}

