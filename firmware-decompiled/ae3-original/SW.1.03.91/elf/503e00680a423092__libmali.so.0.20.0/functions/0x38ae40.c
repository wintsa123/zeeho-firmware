// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0038ae40
// address: 0x38ae40
// body: available
// range: 0x38ae40-0x38be63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038ae40(long param_1,uint *param_2,int *param_3,undefined4 *param_4,uint *param_5,
                uint *param_6,char param_7)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint *puVar15;
  bool bVar16;
  char cVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  long lVar22;
  long *plVar23;
  undefined8 *puVar24;
  void *pvVar25;
  uint uVar26;
  long lVar27;
  char *pcVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  undefined8 *puVar34;
  long lVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  undefined8 uVar41;
  long alStack_5e0 [128];
  char *local_160;
  uint local_148;
  uint local_144;
  long local_130;
  undefined4 local_124;
  undefined4 local_120;
  uint *local_108;
  int *local_100;
  long local_f8;
  undefined4 *local_f0;
  uint local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  long local_d0;
  int local_c8;
  uint local_c4;
  uint local_c0;
  long local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  long local_a0;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  long local_88;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  long local_70;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  long local_58;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  long local_40;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  long *local_28;
  undefined8 *local_20;
  uint *local_18;
  uint *local_10;
  uint local_8;
  
  bVar9 = false;
  memset(&local_108,0,0x108);
  bVar16 = false;
  uVar33 = param_5[6];
  uVar40 = 0;
  uVar32 = *param_5;
  uVar38 = 0;
  bVar14 = false;
  bVar11 = false;
  bVar10 = false;
  bVar13 = false;
  bVar12 = false;
  iVar18 = 0;
  local_18 = param_5;
  local_10 = param_6;
  local_8 = uVar33;
  if (uVar32 != 0) {
    uVar29 = 0;
    bVar12 = false;
    bVar13 = false;
    bVar14 = false;
    do {
      while( true ) {
        lVar22 = *(long *)(param_5 + 4) + uVar29 * 0x28;
        lVar31 = *(long *)(*(long *)(param_5 + 4) + uVar29 * 0x28);
        iVar18 = *(int *)(lVar22 + 0xc);
        if (iVar18 != -1) break;
        iVar18 = *(int *)(lVar22 + 0x10);
        if (iVar18 != -1) {
          iVar20 = *(int *)(lVar31 + 0x74);
          goto LAB_0038aefc;
        }
LAB_0038af44:
        uVar26 = (int)uVar29 + 1;
        uVar29 = (ulong)uVar26;
        if (uVar32 <= uVar26) goto LAB_0038b05c;
      }
      iVar20 = *(int *)(lVar31 + 0x74);
      uVar26 = (uint)uVar40;
      if (*(char *)(lVar31 + 0x91) == '\0') {
        if (uVar26 < (uint)(iVar18 + iVar20)) {
          uVar26 = iVar18 + iVar20;
        }
        uVar40 = (ulong)uVar26;
        iVar18 = *(int *)(lVar22 + 0x10);
        if (iVar18 == -1) goto LAB_0038af94;
LAB_0038aefc:
        uVar26 = *(uint *)(lVar22 + 8);
        uVar37 = (uint)uVar38;
        if ((uint)uVar38 < (uint)(iVar20 + iVar18)) {
          uVar37 = iVar20 + iVar18;
        }
        uVar38 = (ulong)uVar37;
      }
      else {
        uVar37 = iVar18 + iVar20 * uVar33;
        if (uVar26 < uVar37) {
          uVar26 = uVar37;
        }
        uVar40 = (ulong)uVar26;
        iVar18 = *(int *)(lVar22 + 0x10);
        if (iVar18 != -1) goto LAB_0038aefc;
LAB_0038af94:
        uVar26 = *(uint *)(lVar22 + 8);
      }
      if (uVar26 < 0x40) {
        if (0x3b < uVar26) goto LAB_0038afcc;
        if (uVar26 == 0x37) {
LAB_0038bc64:
          bVar11 = true;
        }
        else {
          if ((uVar26 != 0x3a) && (uVar26 != 0)) goto LAB_0038af30;
LAB_0038afe4:
          if (uVar26 - 0x3c < 2) {
            bVar10 = true;
          }
          else if (uVar26 == 0xc9) {
            bVar13 = true;
          }
          else {
            cVar17 = FUN_00389100(&local_108,lVar22);
            if (cVar17 == '\0') {
              uVar32 = *param_5;
              if (*(int *)(lVar22 + 8) == 0xcb) {
                bVar14 = true;
              }
            }
            else {
              uVar32 = *param_5;
              bVar12 = true;
            }
          }
        }
        goto LAB_0038af44;
      }
      if ((0x45 < uVar26) && ((uVar26 < 0x48 || (uVar26 - 0xc9 < 3)))) {
LAB_0038afcc:
        if (uVar26 == 0x3f) {
          bVar9 = true;
        }
        else {
          if (uVar26 != 0x3e) {
            if (uVar26 == 0x37) goto LAB_0038bc64;
            goto LAB_0038afe4;
          }
          bVar16 = true;
        }
        goto LAB_0038af44;
      }
LAB_0038af30:
      if (*(char *)(lVar31 + 0x91) != '\0') {
        local_e0 = local_e0 + iVar20 * uVar33;
        goto LAB_0038af44;
      }
      uVar26 = (int)uVar29 + 1;
      uVar29 = (ulong)uVar26;
      local_e0 = local_e0 + iVar20;
    } while (uVar26 < uVar32);
LAB_0038b05c:
    iVar18 = local_e0;
  }
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0xffffffff;
  if ((param_6 != (uint *)0x0) && (*param_6 != 0)) {
    if (param_6[10] == 0) {
      local_e4 = 1;
    }
    else if (param_6[10] == 1) {
      local_e4 = *param_6;
    }
    else {
    }
    local_dc = local_e8;
    local_e8 = local_e4 + local_e8;
  }
  if (bVar12) {
    local_d8 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar13) {
    local_c0 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar10) {
    local_a8 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar11) {
    local_90 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar16) {
    local_78 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar9) {
    local_60 = local_e8;
    local_e8 = local_e8 + 1;
  }
  if (bVar14) {
    local_48 = local_e8;
    local_e8 = local_e8 + uVar33;
  }
  if (iVar18 != 0) {
    local_30 = local_e8;
    local_e8 = iVar18 + local_e8;
  }
  iVar18 = FUN_00388f80(param_1,param_2,uVar40,1);
  if (iVar18 != 0) goto LAB_0038bc24;
  uVar29 = 0;
  if (*param_2 != 0) {
    do {
      lVar22 = uVar29 * 8;
      uVar32 = (int)uVar29 + 1;
      uVar29 = (ulong)uVar32;
      *(uint *)(*(long *)(param_2 + 2) + lVar22) =
           *(uint *)(*(long *)(param_2 + 2) + lVar22) & 0x3ff | 0x17c39c00;
    } while (uVar32 < *param_2);
  }
  iVar20 = (int)uVar38;
  if (param_3 != (int *)0x0) {
    local_108 = param_2;
    iVar18 = FUN_00388f80(param_1,param_3,uVar38,uVar33);
    if (iVar18 != 0) goto LAB_0038bc24;
    *param_3 = iVar20;
    if (iVar20 * uVar33 != 0) {
      uVar29 = 0;
      do {
        lVar22 = uVar29 * 8;
        uVar32 = (int)uVar29 + 1;
        uVar29 = (ulong)uVar32;
        *(uint *)(*(long *)(param_3 + 2) + lVar22) =
             *(uint *)(*(long *)(param_3 + 2) + lVar22) & 0x3ff | 0x17c39c00;
      } while (uVar32 < uVar33 * *param_3);
    }
  }
  local_108 = param_2;
  local_100 = param_3;
  lVar22 = FUN_00389060(param_1,local_e8);
  if (lVar22 != 0) {
    *(long *)(local_108 + 4) = lVar22;
    if (local_100 != (int *)0x0) {
      piVar2 = (int *)(lVar22 + 0x18);
      do {
        cVar17 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar17 = ExclusiveMonitorsStatus();
        }
      } while (cVar17 != '\0');
      *(long *)(local_100 + 4) = lVar22;
    }
    local_f8 = *(long *)(lVar22 + 8);
    if (bVar12) {
      local_d0 = local_f8 + (ulong)local_d8 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_d8 * 0xc) = 2;
      *(undefined4 *)(local_d0 + 4) = 0;
    }
    if (bVar13) {
      local_b8 = local_f8 + (ulong)local_c0 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_c0 * 0xc) = 0xb;
      *(undefined4 *)(local_b8 + 4) = 0;
    }
    if (bVar10) {
      local_a0 = local_f8 + (ulong)local_a8 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_a8 * 0xc) = 0xc;
      *(undefined4 *)(local_a0 + 4) = 0x18;
    }
    if (bVar11) {
      local_88 = local_f8 + (ulong)local_90 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_90 * 0xc) = 0xd;
      *(undefined4 *)(local_88 + 4) = 0;
    }
    if (bVar16) {
      local_70 = local_f8 + (ulong)local_78 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_78 * 0xc) = 0xe;
      *(undefined4 *)(local_70 + 4) = 0;
    }
    if (bVar9) {
      local_58 = local_f8 + (ulong)local_60 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_60 * 0xc) = 0xf;
      *(undefined4 *)(local_58 + 4) = 0;
    }
    if (bVar14) {
      local_40 = local_f8 + (ulong)local_48 * 0xc;
      *(undefined4 *)(local_f8 + (ulong)local_48 * 0xc) = 0x10;
      *(undefined1 *)(local_40 + 8) = 1;
      *(undefined4 *)(local_40 + 4) = 0;
    }
    if (param_7 == '\0') goto joined_r0x0038b400;
    param_1 = param_1 + 0x84f90;
    puVar24 = (undefined8 *)FUN_003a45c0(param_1,0x18);
    if (puVar24 != (undefined8 *)0x0) {
      *puVar24 = 0;
      *(undefined4 *)(puVar24 + 2) = 0;
      *(undefined4 *)((long)puVar24 + 0x14) = 0;
      puVar24[1] = 0;
      *(undefined8 **)(*(long *)(local_108 + 4) + 0x20) = puVar24;
      if ((int)uVar40 != 0) {
        pvVar25 = (void *)FUN_003a45c0(param_1,uVar40 << 2);
        *puVar24 = pvVar25;
        if (pvVar25 == (void *)0x0) goto LAB_0038bc7c;
        memset(pvVar25,0,uVar40 << 2);
      }
      local_20 = puVar24;
      if (iVar20 == 0) {
joined_r0x0038b400:
        if (param_4 != (undefined4 *)0x0) {
          param_4[1] = 0;
          param_4[2] = 0xffffffff;
          *param_4 = 0xffffffff;
          local_f0 = param_4;
        }
        local_148 = 0;
        if (*param_5 != 0) {
          local_160 = "NULL";
          do {
            puVar15 = local_18;
            lVar31 = (ulong)local_148 * 0x28;
            lVar22 = *(long *)(param_5 + 4);
            plVar23 = (long *)(lVar22 + lVar31);
            local_28 = plVar23;
            switch((int)plVar23[1]) {
            case 0:
            case 0x37:
            case 0x3a:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0xc9:
            case 0xcb:
              local_130 = *(long *)(lVar22 + lVar31);
              local_124 = 0;
              uVar33 = *(uint *)(local_130 + 0x44);
              local_120 = 0;
              if (uVar33 == 0x3e) {
                local_2c = 4;
              }
              else if (uVar33 < 0x3f) {
                if (uVar33 == 0x37) {
                  local_2c = 3;
                }
                else if ((uVar33 < 0x37) || (uVar33 < 0x3c)) {
LAB_0038b6f4:
                  local_2c = 0;
                }
                else {
                  local_98 = 0;
                  local_2c = 2;
                }
              }
              else if (uVar33 == 0xc9) {
                local_2c = 1;
              }
              else if (uVar33 == 0xcb) {
                local_2c = 6;
              }
              else {
                if (uVar33 != 0x3f) goto LAB_0038b6f4;
                local_2c = 5;
              }
              FUN_003898e0(&local_108,&local_130,plVar23);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            default:
              break;
            case 0x16:
              uVar41 = 0x11;
              goto LAB_0038b654;
            case 0x1e:
            case 0x20:
              uVar41 = 5;
              goto LAB_0038b654;
            case 0x1f:
            case 0x22:
              uVar41 = 6;
              goto LAB_0038b654;
            case 0x21:
            case 0x3b:
              uVar41 = 7;
              goto LAB_0038b654;
            case 0x27:
              uVar41 = 8;
LAB_0038b654:
              FUN_003893a0(&local_108,plVar23,uVar41);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            case 0x29:
              uVar41 = 3;
              goto LAB_0038b630;
            case 0x2a:
              uVar41 = 4;
LAB_0038b630:
              FUN_00389500(&local_108,plVar23,uVar41);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            case 0x40:
            case 0x46:
              FUN_0038ac00(&local_108);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            case 0x41:
            case 0x47:
              FUN_0038aac0(&local_108);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            case 0x4a:
              lVar35 = *(long *)(lVar22 + lVar31);
              uVar33 = *(uint *)(lVar35 + 0x74);
              lVar22 = -((ulong)uVar33 * 0x28 + 0x16 & 0x7ffffffff0);
              if (uVar33 != 0) {
                lVar3 = (ulong)(uVar33 - 1) + 1;
                lVar30 = 0;
                plVar23 = (long *)((long)alStack_5e0 + lVar22 + 0x400);
                do {
                  lVar27 = *(long *)(*(long *)(lVar35 + 0x20) + lVar30);
                  lVar30 = lVar30 + 8;
                  *(undefined4 *)(plVar23 + 1) = *(undefined4 *)(lVar27 + 0x44);
                  *plVar23 = lVar27;
                  iVar18 = *(int *)(lVar27 + 0x38);
                  iVar20 = *(int *)(lVar35 + (ulong)puVar15[1] * 4);
                  *(undefined4 *)(plVar23 + 2) = 0xffffffff;
                  *(int *)((long)plVar23 + 0xc) = iVar20 + iVar18;
                  pcVar28 = *(char **)(lVar27 + 0x50);
                  plVar23[4] = (long)"";
                  if (pcVar28 == (char *)0x0) {
                    pcVar28 = local_160;
                  }
                  plVar23[3] = (long)pcVar28;
                  plVar23 = plVar23 + 5;
                } while (lVar30 != lVar3 * 8);
                puVar34 = (undefined8 *)((long)alStack_5e0 + lVar3 * 0x28 + lVar22 + 0x400);
                puVar24 = (undefined8 *)((long)alStack_5e0 + lVar22 + 0x400);
                do {
                  while ((iVar18 = FUN_00384480(*puVar24), iVar18 == 0x41 ||
                         (iVar18 = FUN_00384480(*puVar24), iVar18 == 0x47))) {
                    puVar4 = puVar24 + 5;
                    FUN_0038aac0(&local_108,puVar24);
                    puVar24 = puVar4;
                    if (puVar4 == puVar34) goto LAB_0038b810;
                  }
                  iVar18 = FUN_00384480(*puVar24);
                  if ((iVar18 == 0x40) || (iVar18 = FUN_00384480(*puVar24), iVar18 == 0x46)) {
                    FUN_0038ac00(&local_108,puVar24);
                  }
                  puVar24 = puVar24 + 5;
                } while (puVar24 != puVar34);
              }
LAB_0038b810:
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
              break;
            case 0xca:
              if (local_20 == (undefined8 *)0x0) {
                bVar16 = false;
              }
              else {
                bVar16 = *(int *)(*(long *)(lVar22 + lVar31) + 0x60) != 0;
              }
              FUN_0038a660(&local_108,plVar23,bVar16);
              plVar23 = (long *)(*(long *)(param_5 + 4) + lVar31);
            }
            uVar33 = local_8;
            lVar22 = *plVar23;
            if (*(char *)(lVar22 + 0x91) == '\0') {
LAB_0038b8ec:
              iVar18 = *(int *)(lVar22 + 0x44);
            }
            else {
              uVar26 = *(uint *)((long)plVar23 + 0xc);
              lVar31 = *(long *)(local_108 + 2);
              uVar32 = *(uint *)(lVar31 + (ulong)uVar26 * 8) & 0x1ff;
              if (local_100 == (int *)0x0) {
                uVar37 = 0xffffffff;
                local_144 = 0;
              }
              else {
                uVar37 = *(uint *)(plVar23 + 2);
                if (uVar37 == 0xffffffff) {
                  local_144 = 0;
                }
                else {
                  local_144 = *(uint *)(*(long *)(local_100 + 2) + (ulong)uVar37 * 8) & 0x1ff;
                }
              }
              uVar7 = *(uint *)(lVar22 + 0x74);
              if (1 < local_8) {
                uVar36 = uVar7 + uVar26;
                iVar18 = uVar37 - uVar36;
                uVar39 = 1;
                do {
                  memcpy((void *)(lVar31 + (ulong)uVar36 * 8),(void *)(lVar31 + (ulong)uVar26 * 8),
                         (ulong)uVar7 << 3);
                  uVar5 = uVar36 + uVar7;
                  if (uVar7 != 0) {
                    uVar6 = uVar39 + uVar32 & 0x1ff;
                    uVar1 = uVar36;
                    do {
                      lVar22 = (ulong)uVar1 * 8;
                      uVar36 = *(uint *)(plVar23 + 1);
                      if ((*(int *)((long)plVar23 + 0xc) == -1) && ((int)plVar23[2] == -1)) {
                        *(uint *)(lVar31 + lVar22) = uVar6 | *(uint *)(lVar31 + lVar22) & 0xfffffe00
                        ;
                      }
                      else {
                        if (uVar36 < 0x40) {
                          if ((((uVar36 < 0x3c) && (uVar36 != 0x37)) && (uVar36 != 0x3a)) &&
                             (uVar36 != 0)) goto LAB_0038b544;
                        }
                        else if ((uVar36 < 0x46) || ((0x47 < uVar36 && (2 < uVar36 - 0xc9)))) {
LAB_0038b544:
                          *(uint *)(lVar31 + lVar22) =
                               (uVar32 - uVar26) + uVar1 & 0x1ff |
                               *(uint *)(lVar31 + lVar22) & 0xfffffe00;
                          goto LAB_0038b55c;
                        }
                        *(uint *)(lVar31 + lVar22) = uVar6 | *(uint *)(lVar31 + lVar22) & 0xfffffe00
                        ;
                      }
LAB_0038b55c:
                      if (uVar37 != 0xffffffff) {
                        lVar22 = ((ulong)(uVar1 + iVar18) + (ulong)(uVar39 * *local_100)) * 8;
                        *(uint *)(*(long *)(local_100 + 2) + lVar22) =
                             uVar39 + local_144 & 0x1ff |
                             *(uint *)(*(long *)(local_100 + 2) + lVar22) & 0xfffffe00;
                      }
                      uVar1 = uVar1 + 1;
                      uVar36 = uVar5;
                    } while (uVar1 != uVar5);
                  }
                  uVar39 = uVar39 + 1;
                  iVar18 = iVar18 - uVar7;
                } while (uVar39 != uVar33);
              }
              lVar22 = (ulong)uVar32 * 0xc;
              pvVar25 = (void *)(local_f8 + lVar22);
              if (*(char *)((long)pvVar25 + 8) != '\0') {
                uVar26 = *(uint *)(plVar23 + 1);
                if ((*(int *)((long)plVar23 + 0xc) != -1) || ((int)plVar23[2] != -1)) {
                  if (uVar26 < 0x40) {
                    if ((((uVar26 < 0x3c) && (uVar26 != 0x37)) && (uVar26 != 0x3a)) && (uVar26 != 0)
                       ) goto LAB_0038b888;
                  }
                  else if ((uVar26 < 0x46) || ((0x47 < uVar26 && (2 < uVar26 - 0xc9)))) {
LAB_0038b888:
                    if (1 < local_8) {
                      uVar26 = 1;
                      while( true ) {
                        uVar32 = uVar7 + uVar32;
                        uVar26 = uVar26 + 1;
                        memcpy((void *)(local_f8 + (ulong)uVar32 * 0xc),pvVar25,(ulong)uVar7 * 0xc);
                        if (local_8 <= uVar26) break;
                        pvVar25 = (void *)(local_f8 + lVar22);
                      }
                    }
                    local_30 = local_30 + (local_8 - 1) * uVar7;
                    lVar22 = *plVar23;
                    goto LAB_0038b8ec;
                  }
                }
                if (1 < local_8) {
                  uVar26 = 1;
                  do {
                    uVar37 = uVar26 + uVar32;
                    uVar26 = uVar26 + 1;
                    lVar31 = (ulong)uVar37 * 0xc;
                    *(undefined8 *)(local_f8 + lVar31) = *(undefined8 *)(local_f8 + lVar22);
                    *(undefined4 *)(local_f8 + lVar31 + 8) =
                         *(undefined4 *)((undefined8 *)(local_f8 + lVar22) + 1);
                  } while (uVar26 < local_8);
                }
              }
              iVar18 = *(int *)(*plVar23 + 0x44);
            }
            if ((iVar18 == 0x16) && (lVar22 = plVar23[2], uVar33 != 0)) {
              uVar32 = 0;
              do {
                lVar31 = (ulong)((int)lVar22 + uVar32 * *local_100) * 8;
                iVar18 = uVar32 * *(int *)(local_f8 +
                                           (ulong)(*(uint *)(*(long *)(local_100 + 2) + lVar31) &
                                                  0x1ff) * 0xc + 4);
                uVar32 = uVar32 + 1;
                *(int *)(*(long *)(local_100 + 2) + lVar31 + 4) = iVar18;
              } while (uVar32 != uVar33);
            }
            local_148 = local_148 + 1;
          } while (local_148 < *param_5);
        }
        puVar15 = local_10;
        uVar33 = local_dc;
        lVar22 = local_f8;
        if ((local_10 != (uint *)0x0) && (*local_10 != 0)) {
          if (local_10[10] == 0) {
            uVar19 = 10;
            uVar21 = 0;
            lVar35 = (ulong)local_dc * 0xc;
            lVar31 = local_f8 + lVar35;
            *(undefined4 *)(local_f8 + lVar35) = 10;
            *(undefined4 *)(lVar31 + 4) = 0;
            local_dc = local_dc + 1;
            if (*local_10 != 0) {
              uVar38 = 0;
              uVar21 = 0;
              do {
                uVar41 = *(undefined8 *)(*(long *)(puVar15 + 8) + uVar38 * 8);
                iVar18 = *(int *)(*(long *)(puVar15 + 4) + uVar38 * 4);
                uVar21 = FUN_00389d00(&local_108,uVar41,iVar18,uVar33,uVar21);
                iVar20 = FUN_00384480(uVar41);
                if ((iVar18 != -1) && (iVar20 != 0xca)) {
                  uVar19 = 9;
                }
                uVar32 = (int)uVar38 + 1;
                uVar38 = (ulong)uVar32;
              } while (uVar32 < *puVar15);
            }
            *(undefined4 *)(lVar22 + lVar35) = uVar19;
            *(undefined4 *)(lVar31 + 4) = uVar21;
          }
          else if (local_10[10] == 1) {
            uVar33 = 0;
            do {
              while( true ) {
                uVar32 = local_dc;
                lVar31 = local_f8;
                lVar35 = (ulong)local_dc * 0xc;
                lVar22 = local_f8 + lVar35;
                iVar18 = *(int *)(*(long *)(puVar15 + 4) + (ulong)uVar33 * 4);
                uVar41 = *(undefined8 *)(*(long *)(puVar15 + 8) + (ulong)uVar33 * 8);
                *(undefined4 *)(local_f8 + lVar35) = 10;
                *(undefined4 *)(lVar22 + 4) = 0;
                local_dc = local_dc + 1;
                uVar19 = FUN_00389d00(&local_108,uVar41,iVar18,uVar32,0);
                iVar20 = FUN_00384480(uVar41);
                if ((iVar18 != -1) && (iVar20 != 0xca)) break;
                *(undefined4 *)(lVar31 + lVar35) = 10;
                *(undefined4 *)(lVar22 + 4) = uVar19;
                uVar33 = uVar33 + 1;
                if (*puVar15 <= uVar33) goto joined_r0x0038b9ec;
              }
              *(undefined4 *)(lVar31 + lVar35) = 9;
              uVar33 = uVar33 + 1;
              *(undefined4 *)(lVar22 + 4) = uVar19;
            } while (uVar33 < *puVar15);
          }
        }
joined_r0x0038b9ec:
        if (param_7 == '\0') {
          return 0;
        }
        if (local_c8 != 0) {
          iVar18 = 1 << (ulong)(local_c4 & 0x1f);
          *(int *)(local_20 + 2) = -iVar18 & *(int *)(local_20 + 2) + -1 + iVar18;
        }
        if (local_38 == 0) {
          return 0;
        }
        iVar18 = 1 << (ulong)(local_34 & 0x1f);
        *(int *)((long)local_20 + 0x14) = -iVar18 & *(int *)((long)local_20 + 0x14) + -1 + iVar18;
        return 0;
      }
      pvVar25 = (void *)FUN_003a45c0(param_1,uVar38 << 2);
      puVar24[1] = pvVar25;
      if (pvVar25 != (void *)0x0) {
        memset(pvVar25,0,uVar38 << 2);
        goto joined_r0x0038b400;
      }
    }
  }
LAB_0038bc7c:
  iVar18 = 2;
LAB_0038bc24:
  if (local_108 != (uint *)0x0) {
    FUN_00389000();
    local_108 = (uint *)0x0;
  }
  if (local_100 == (int *)0x0) {
    memset(&local_108,0,0x108);
  }
  else {
    FUN_00389000();
    memset(&local_108,0,0x108);
  }
  memset(&local_108,0,0x108);
  return iVar18;
}

