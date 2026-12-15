// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_01000b80
// address: 0x1000b80
// body: available
// range: 0x1000b80-0x100178f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01001778) */
/* WARNING: Removing unreachable block (ram,0x01001750) */
/* WARNING: Removing unreachable block (ram,0x0100143c) */
/* WARNING: Removing unreachable block (ram,0x01001538) */
/* WARNING: Removing unreachable block (ram,0x01001510) */
/* WARNING: Removing unreachable block (ram,0x01001524) */
/* WARNING: Removing unreachable block (ram,0x0100152c) */
/* WARNING: Removing unreachable block (ram,0x01001584) */
/* WARNING: Removing unreachable block (ram,0x01001588) */
/* WARNING: Removing unreachable block (ram,0x010015a0) */
/* WARNING: Removing unreachable block (ram,0x01001610) */
/* WARNING: Removing unreachable block (ram,0x01001624) */
/* WARNING: Removing unreachable block (ram,0x01001598) */
/* WARNING: Removing unreachable block (ram,0x01001530) */
/* WARNING: Type propagation algorithm not settling */

void FUN_01000b80(ulong *param_1,ulong *param_2,long param_3)

{
  string *this;
  size_t sVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  allocator *paVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *local_90;
  long local_88;
  ulong *local_68;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x197 < lVar6) {
    if (param_3 != 0) {
      puVar13 = param_1 + 3;
      this = (string *)(param_1 + 2);
      local_90 = param_2;
      local_88 = param_3;
      do {
        uVar15 = param_1[3];
        local_88 = local_88 + -1;
        lVar6 = (lVar6 >> 3) * -0x5555555555555555 >> 1;
        puVar16 = param_1 + lVar6 * 3;
        uVar10 = param_1[lVar6 * 3];
        bVar3 = uVar10 <= uVar15;
        if ((uVar15 == uVar10) && (bVar3 = puVar16[1] <= param_1[4], param_1[4] == puVar16[1])) {
          uVar14 = *(ulong *)((long)param_1[5] + -0x18);
          uVar11 = *(ulong *)((long)puVar16[2] + -0x18);
          sVar1 = uVar11;
          if (uVar14 < uVar11) {
            sVar1 = uVar14;
          }
          uVar9 = memcmp((void *)param_1[5],(void *)puVar16[2],sVar1);
          if (uVar9 != 0) {
            uVar9 = uVar9 >> 0x1f;
            goto LAB_01000c28;
          }
          lVar6 = uVar14 - uVar11;
          if (lVar6 < 0x80000000) {
            if (lVar6 < -0x80000000) {
              uVar9 = 1;
            }
            else {
              uVar9 = -((int)lVar6 >> 0x1f);
              if (uVar9 == 0) goto LAB_01000ed4;
            }
            goto LAB_01000c2c;
          }
LAB_01000ed4:
          uVar11 = local_90[-3];
          bVar3 = uVar11 <= uVar15;
          if ((uVar15 == uVar11) && (bVar3 = local_90[-2] <= param_1[4], param_1[4] == local_90[-2])
             ) {
            uVar14 = *(ulong *)((long)param_1[5] + -0x18);
            uVar15 = *(ulong *)((long)local_90[-1] + -0x18);
            sVar1 = uVar15;
            if (uVar14 < uVar15) {
              sVar1 = uVar14;
            }
            uVar9 = memcmp((void *)param_1[5],(void *)local_90[-1],sVar1);
            if (uVar9 != 0) {
              uVar9 = uVar9 >> 0x1f;
              goto LAB_01000ee8;
            }
            uVar14 = uVar14 - uVar15;
            if (((long)uVar14 < 0x80000000) &&
               (((long)uVar14 < -0x80000000 || ((uVar14 >> 0x1f & 1) != 0)))) goto LAB_010012a0;
LAB_01000eec:
            bVar3 = uVar11 <= uVar10;
            if ((uVar10 == uVar11) &&
               (bVar3 = local_90[-2] <= puVar16[1], puVar16[1] == local_90[-2])) {
              uVar15 = *(ulong *)((long)puVar16[2] + -0x18);
              uVar10 = *(ulong *)((long)local_90[-1] + -0x18);
              sVar1 = uVar10;
              if (uVar15 < uVar10) {
                sVar1 = uVar15;
              }
              uVar9 = memcmp((void *)puVar16[2],(void *)local_90[-1],sVar1);
              if (uVar9 != 0) {
                uVar9 = uVar9 >> 0x1f;
                goto LAB_01000ef8;
              }
              lVar6 = uVar15 - uVar10;
              if (lVar6 < 0x80000000) {
                if (-0x80000001 < lVar6) {
                  uVar9 = (uint)lVar6 >> 0x1f;
                  goto LAB_01000ef8;
                }
                goto LAB_0100139c;
              }
            }
            else {
              uVar9 = (uint)!bVar3;
LAB_01000ef8:
              if (uVar9 != 0) {
LAB_0100139c:
                local_8 = *(ulong *)this;
                local_18 = *param_1;
                uStack_10 = param_1[1];
                *(undefined1 **)this = &DAT_0140e830;
                uVar10 = local_90[-2];
                *param_1 = local_90[-3];
                param_1[1] = uVar10;
                std::string::swap(this,(string *)(local_90 + -1));
                local_90[-3] = local_18;
                local_90[-2] = uStack_10;
                std::string::swap((string *)(local_90 + -1),(string *)&local_8);
                paVar7 = (allocator *)(local_8 - 0x18);
                if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar8 = (int *)(local_8 - 8);
                  do {
                    iVar4 = *piVar8;
                    cVar2 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                    if (bVar3) {
                      *piVar8 = iVar4 + -1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar2 != '\0');
                  goto joined_r0x01000f8c;
                }
                goto LAB_01000ccc;
              }
            }
            local_18 = *param_1;
            uStack_10 = param_1[1];
            local_8 = *(ulong *)this;
            *(undefined1 **)this = &DAT_0140e830;
            uVar10 = puVar16[1];
            *param_1 = *puVar16;
            param_1[1] = uVar10;
            std::string::swap(this,(string *)(puVar16 + 2));
            *puVar16 = local_18;
            puVar16[1] = uStack_10;
            std::string::swap((string *)(puVar16 + 2),(string *)&local_8);
            paVar7 = (allocator *)(local_8 - 0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar8 = (int *)(local_8 - 8);
              do {
                iVar4 = *piVar8;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar3) {
                  *piVar8 = iVar4 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              goto joined_r0x01000f8c;
            }
          }
          else {
            uVar9 = (uint)!bVar3;
LAB_01000ee8:
            if (uVar9 == 0) goto LAB_01000eec;
LAB_010012a0:
            local_18 = *param_1;
            uStack_10 = param_1[1];
            local_8 = *(ulong *)this;
            *(undefined1 **)this = &DAT_0140e830;
            *param_1 = *puVar13;
            param_1[1] = param_1[4];
            std::string::swap(this,(string *)(param_1 + 5));
            *puVar13 = local_18;
            param_1[4] = uStack_10;
            std::string::swap((string *)(param_1 + 5),(string *)&local_8);
            paVar7 = (allocator *)(local_8 - 0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar8 = (int *)(local_8 - 8);
              do {
                iVar4 = *piVar8;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar3) {
                  *piVar8 = iVar4 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              goto joined_r0x01000f8c;
            }
          }
        }
        else {
          uVar9 = (uint)!bVar3;
LAB_01000c28:
          if (uVar9 == 0) goto LAB_01000ed4;
LAB_01000c2c:
          uVar11 = local_90[-3];
          bVar3 = uVar11 <= uVar10;
          if ((uVar10 == uVar11) && (bVar3 = local_90[-2] <= puVar16[1], puVar16[1] == local_90[-2])
             ) {
            uVar10 = *(ulong *)((long)puVar16[2] + -0x18);
            uVar14 = *(ulong *)((long)local_90[-1] + -0x18);
            sVar1 = uVar14;
            if (uVar10 < uVar14) {
              sVar1 = uVar10;
            }
            uVar5 = memcmp((void *)puVar16[2],(void *)local_90[-1],sVar1);
            if (uVar5 != 0) {
              uVar5 = uVar5 >> 0x1f;
              goto joined_r0x01000c40;
            }
            uVar10 = uVar10 - uVar14;
            if ((long)uVar10 < 0x80000000) {
              uVar5 = (uint)(uVar10 >> 0x1f) & 1;
              if ((long)uVar10 < -0x80000000) {
                uVar5 = uVar9;
              }
              goto joined_r0x01000c40;
            }
LAB_01000c44:
            bVar3 = uVar11 <= uVar15;
            if ((uVar15 == uVar11) &&
               (bVar3 = local_90[-2] <= param_1[4], param_1[4] == local_90[-2])) {
              uVar10 = *(ulong *)((long)param_1[5] + -0x18);
              uVar15 = *(ulong *)((long)local_90[-1] + -0x18);
              sVar1 = uVar15;
              if (uVar10 < uVar15) {
                sVar1 = uVar10;
              }
              uVar5 = memcmp((void *)param_1[5],(void *)local_90[-1],sVar1);
              if (uVar5 != 0) {
                uVar5 = uVar5 >> 0x1f;
                goto joined_r0x01000c54;
              }
              uVar10 = uVar10 - uVar15;
              if ((long)uVar10 < 0x80000000) {
                uVar5 = (uint)(uVar10 >> 0x1f) & 1;
                if ((long)uVar10 < -0x80000000) {
                  uVar5 = uVar9;
                }
                goto joined_r0x01000c54;
              }
LAB_01001128:
              local_18 = *param_1;
              uStack_10 = param_1[1];
              local_8 = *(ulong *)this;
              *(undefined1 **)this = &DAT_0140e830;
              *param_1 = *puVar13;
              param_1[1] = param_1[4];
              std::string::swap(this,(string *)(param_1 + 5));
              *puVar13 = local_18;
              param_1[4] = uStack_10;
              std::string::swap((string *)(param_1 + 5),(string *)&local_8);
              paVar7 = (allocator *)(local_8 - 0x18);
              if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar8 = (int *)(local_8 - 8);
                do {
                  iVar4 = *piVar8;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                  if (bVar3) {
                    *piVar8 = iVar4 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                goto joined_r0x01000f8c;
              }
            }
            else {
              uVar5 = (uint)!bVar3;
joined_r0x01000c54:
              if (uVar5 == 0) goto LAB_01001128;
              local_8 = *(ulong *)this;
              local_18 = *param_1;
              uStack_10 = param_1[1];
              *(undefined1 **)this = &DAT_0140e830;
              uVar10 = local_90[-2];
              *param_1 = local_90[-3];
              param_1[1] = uVar10;
              std::string::swap(this,(string *)(local_90 + -1));
              local_90[-3] = local_18;
              local_90[-2] = uStack_10;
              std::string::swap((string *)(local_90 + -1),(string *)&local_8);
              paVar7 = (allocator *)(local_8 - 0x18);
              if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar8 = (int *)(local_8 - 8);
                do {
                  iVar4 = *piVar8;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                  if (bVar3) {
                    *piVar8 = iVar4 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                goto joined_r0x01000f8c;
              }
            }
            goto LAB_01000ccc;
          }
          uVar5 = (uint)!bVar3;
joined_r0x01000c40:
          if (uVar5 == 0) goto LAB_01000c44;
          local_18 = *param_1;
          uStack_10 = param_1[1];
          local_8 = *(ulong *)this;
          *(undefined1 **)this = &DAT_0140e830;
          uVar10 = puVar16[1];
          *param_1 = *puVar16;
          param_1[1] = uVar10;
          std::string::swap(this,(string *)(puVar16 + 2));
          *puVar16 = local_18;
          puVar16[1] = uStack_10;
          std::string::swap((string *)(puVar16 + 2),(string *)&local_8);
          paVar7 = (allocator *)(local_8 - 0x18);
          if (paVar7 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_01000ccc;
          piVar8 = (int *)(local_8 - 8);
          do {
            iVar4 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
joined_r0x01000f8c:
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy(paVar7);
          }
        }
LAB_01000ccc:
        param_2 = puVar13;
        puVar16 = local_90;
LAB_01000cd4:
        uVar10 = *param_1;
        bVar3 = uVar10 <= *param_2;
        if (*param_2 == uVar10) goto LAB_01000cfc;
LAB_01000ce4:
        if (!bVar3) {
          while( true ) {
            param_2 = param_2 + 3;
            bVar3 = uVar10 <= *param_2;
            if (*param_2 != uVar10) break;
LAB_01000cfc:
            bVar3 = param_1[1] <= param_2[1];
            if (param_2[1] != param_1[1]) break;
            uVar11 = *(ulong *)((long)*(void **)this + -0x18);
            uVar15 = *(ulong *)((long)param_2[2] + -0x18);
            sVar1 = uVar11;
            if (uVar15 < uVar11) {
              sVar1 = uVar15;
            }
            iVar4 = memcmp((void *)param_2[2],*(void **)this,sVar1);
            if (iVar4 == 0) {
              uVar15 = uVar15 - uVar11;
              if ((0x7fffffff < (long)uVar15) ||
                 ((-0x80000001 < (long)uVar15 && ((uVar15 >> 0x1f & 1) == 0)))) goto LAB_01000da0;
            }
            else if (-1 < iVar4) goto LAB_01000da0;
          }
          goto LAB_01000ce4;
        }
LAB_01000da0:
        do {
          puVar17 = puVar16;
          puVar16 = puVar17 + -3;
          if (*puVar16 == uVar10) {
            if (param_1[1] == puVar17[-2]) {
              uVar11 = *(ulong *)((long)puVar17[-1] + -0x18);
              uVar15 = *(ulong *)((long)*(void **)this + -0x18);
              sVar1 = uVar11;
              if (uVar15 < uVar11) {
                sVar1 = uVar15;
              }
              iVar4 = memcmp(*(void **)this,(void *)puVar17[-1],sVar1);
              if (iVar4 == 0) {
                uVar15 = uVar15 - uVar11;
                if ((0x7fffffff < (long)uVar15) ||
                   ((-0x80000001 < (long)uVar15 && ((uVar15 >> 0x1f & 1) == 0)))) break;
              }
              else if (-1 < iVar4) break;
            }
            else if (puVar17[-2] <= param_1[1]) break;
            goto LAB_01000da0;
          }
        } while (uVar10 <= *puVar16);
        if (param_2 < puVar16) {
          local_8 = param_2[2];
          local_18 = *param_2;
          uStack_10 = param_2[1];
          param_2[2] = (ulong)&DAT_0140e830;
          uVar10 = puVar17[-2];
          *param_2 = *puVar16;
          param_2[1] = uVar10;
          std::string::swap((string *)(param_2 + 2),(string *)(puVar17 + -1));
          *puVar16 = local_18;
          puVar17[-2] = uStack_10;
          std::string::swap((string *)(puVar17 + -1),(string *)&local_8);
          if ((allocator *)(local_8 - 0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage
             ) {
LAB_01000e20:
            param_2 = param_2 + 3;
          }
          else {
            piVar8 = (int *)(local_8 - 8);
            do {
              iVar4 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (0 < iVar4) goto LAB_01000e20;
            param_2 = param_2 + 3;
            std::string::_Rep::_M_destroy((allocator *)(local_8 - 0x18));
          }
          goto LAB_01000cd4;
        }
        FUN_01000b80(param_2,local_90,local_88);
        lVar6 = (long)param_2 - (long)param_1;
        if (lVar6 < 0x198) {
          return;
        }
        if (local_88 == 0) break;
        local_90 = param_2;
      } while( true );
    }
    local_68 = &local_18;
    lVar6 = (lVar6 >> 3) * -0x5555555555555555;
    lVar12 = lVar6 + -2 >> 1;
    puVar13 = param_1 + lVar12 * 3 + 2;
    while( true ) {
      local_18 = puVar13[-2];
      uStack_10 = puVar13[-1];
      local_8 = *puVar13;
      *puVar13 = (ulong)&DAT_0140e830;
      FUN_010007b4(param_1,lVar12,lVar6,local_68,0);
      if ((allocator *)(local_8 - 0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(local_8 - 8);
        do {
          iVar4 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 - 0x18));
        }
      }
      if (lVar12 == 0) break;
      lVar12 = lVar12 + -1;
      puVar13 = puVar13 + -3;
    }
    do {
      puVar13 = param_2 + -3;
      uVar14 = param_2[-1];
      param_2[-1] = (ulong)&DAT_0140e830;
      uVar10 = *puVar13;
      uVar15 = param_2[-2];
      uVar11 = param_1[1];
      *puVar13 = *param_1;
      param_2[-2] = uVar11;
      std::string::swap((string *)(param_2 + -1),(string *)(param_1 + 2));
      local_18 = uVar10;
      uStack_10 = uVar15;
      local_8 = uVar14;
      FUN_010007b4(param_1,0,((long)puVar13 - (long)param_1 >> 3) * -0x5555555555555555,local_68,0);
      if ((allocator *)(local_8 - 0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(local_8 - 8);
        do {
          iVar4 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 - 0x18));
        }
      }
      param_2 = puVar13;
    } while (0x2f < (long)puVar13 - (long)param_1);
  }
  return;
}

