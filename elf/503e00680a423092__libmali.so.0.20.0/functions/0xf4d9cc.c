// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f4d9cc
// address: 0xf4d9cc
// body: available
// range: 0xf4d9cc-0xf4f72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00f4d9cc(long param_1,char param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  void *pvVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  void **ppvVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined *puVar18;
  size_t sVar19;
  ulong *puVar20;
  void **ppvVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  int iVar25;
  uint uVar26;
  long *plVar27;
  uint uVar28;
  ulong uVar29;
  ulong *puVar30;
  void ***pppvVar31;
  uint uVar32;
  long local_78;
  undefined8 local_70;
  ulong local_68;
  void *local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  void **local_40;
  undefined8 local_38;
  void **local_30;
  long local_28;
  undefined1 local_20;
  undefined1 local_1f;
  void ***local_18;
  void ***local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  pvVar9 = (void *)FUN_00f4ff44();
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar10 + 8) != 3) {
    plVar27 = *(long **)(param_1 + 8);
    uVar29 = 0;
    if ((int)plVar27[3] == 0) {
      do {
        uVar32 = (uint)uVar29;
        (**(code **)(*plVar27 + 0x28))(plVar27);
        lVar10 = FUN_00f4ff44();
        lVar11 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if ((**(int **)(lVar11 + 8) == 0x19) ||
           (lVar11 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
           **(int **)(lVar11 + 8) == 9)) {
LAB_00f4dc00:
          plVar27 = *(long **)(param_1 + 8);
          break;
        }
        lVar11 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar11 + 8) == 3) {
          piVar14 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
          uVar29 = *(ulong *)(piVar14 + 4);
          if (*piVar14 != 2) {
            if (uVar29 == 0) {
              lVar11 = 0;
LAB_00f4dd08:
              uVar17 = uVar29 - 1;
            }
            else {
              lVar11 = 1;
              uVar17 = 1;
              if (1 < uVar29 - 1) goto LAB_00f4dd08;
            }
            if (uVar29 < uVar17) {
              uVar17 = uVar29;
            }
            uVar29 = uVar17 - lVar11;
          }
          uVar8 = (int)uVar29 + 2;
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        }
        else {
          lVar11 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
          if (**(int **)(lVar11 + 8) == 2) {
            piVar14 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
            uVar29 = *(ulong *)(piVar14 + 4);
            if (*piVar14 != 2) {
              if (uVar29 == 0) {
                lVar11 = 0;
LAB_00f4dda4:
                uVar17 = uVar29 - 1;
              }
              else {
                lVar11 = 1;
                uVar17 = 1;
                if (1 < uVar29 - 1) goto LAB_00f4dda4;
              }
              if (uVar29 < uVar17) {
                uVar17 = uVar29;
              }
              uVar29 = uVar17 - lVar11;
            }
            uVar8 = (uint)uVar29;
            (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          }
          else {
            lVar11 = FUN_00f50040(*(undefined8 *)(param_1 + 8));
            uVar8 = *(uint *)(lVar11 + 0x10);
            (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          }
        }
        uVar32 = uVar32 + uVar8;
        uVar29 = (ulong)uVar32;
        local_60 = pvVar9;
        local_58 = uVar29;
        FUN_00f50040(*(undefined8 *)(param_1 + 8));
        lVar11 = FUN_00f4ff4c();
        if (lVar10 + (ulong)uVar8 != lVar11) goto LAB_00f4dc00;
        plVar27 = *(long **)(param_1 + 8);
      } while ((int)plVar27[3] == 0);
      if (uVar32 != 0) goto LAB_00f4db48;
    }
    local_18 = (void ***)0x1302078;
    goto LAB_00f4dc24;
  }
  piVar14 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
  if (*piVar14 == 2) {
    local_60 = *(void **)(piVar14 + 2);
    local_58 = *(ulong *)(piVar14 + 4);
  }
  else {
    uVar29 = *(ulong *)(piVar14 + 4);
    if (uVar29 == 0) {
      lVar10 = 0;
LAB_00f4e22c:
      local_58 = uVar29 - 1;
    }
    else {
      lVar10 = 1;
      local_58 = 1;
      if (1 < uVar29 - 1) goto LAB_00f4e22c;
    }
    if (uVar29 < local_58) {
      local_58 = uVar29;
    }
    local_60 = (void *)(*(long *)(piVar14 + 2) + lVar10);
    local_58 = local_58 - lVar10;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  plVar27 = *(long **)(param_1 + 8);
LAB_00f4db48:
  uVar29 = local_58;
  pvVar9 = local_60;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_78 = 0;
  local_40 = (void **)0x0;
  local_38 = 0;
  local_70 = 0;
  local_68 = 0xffffffffffffffff;
  if (local_58 < 8) {
    if (local_58 != 7) goto LAB_00f4db94;
    uVar32 = 2;
    iVar7 = memcmp(local_60,".rodata.",7);
    if (iVar7 == 0) goto LAB_00f4dd30;
LAB_00f4dba8:
    uVar32 = 6;
    iVar7 = memcmp(pvVar9,".text.",6);
    if (iVar7 != 0) {
      if (uVar29 == 5) {
LAB_00f4dde4:
        uVar32 = 6;
        iVar7 = memcmp(pvVar9,".text.",5);
        if (iVar7 != 0) {
LAB_00f4ddfc:
          iVar7 = memcmp(pvVar9,".data.",5);
          goto joined_r0x00f4de14;
        }
      }
      else {
        if (uVar29 < 6) {
LAB_00f4e664:
          if (uVar29 == 5) goto LAB_00f4ddfc;
        }
        else {
          uVar32 = 3;
          iVar7 = memcmp(pvVar9,".data.",6);
          if (iVar7 == 0) goto LAB_00f4dd30;
        }
        if (uVar29 == 6) {
          iVar7 = memcmp(pvVar9,".data1",6);
joined_r0x00f4de14:
          uVar32 = 3;
          if (iVar7 != 0) goto LAB_00f4de18;
        }
        else {
          if (4 < uVar29) {
LAB_00f4de18:
            uVar32 = 3;
            iVar7 = memcmp(pvVar9,".bss.",5);
            if (iVar7 == 0) goto LAB_00f4dd30;
          }
          if (uVar29 == 4) {
            iVar7 = memcmp(pvVar9,".bss.",4);
joined_r0x00f4f290:
            uVar32 = 3;
            if (iVar7 == 0) goto LAB_00f4dd30;
          }
          else {
            if (0xb < uVar29) {
              sVar19 = 0xc;
LAB_00f4de4c:
              iVar7 = memcmp(pvVar9,".init_array.",sVar19);
              goto joined_r0x00f4f290;
            }
            if (uVar29 == 0xb) {
              sVar19 = 0xb;
              goto LAB_00f4de4c;
            }
          }
          uVar17 = local_58;
          pvVar4 = local_60;
          cVar6 = FUN_00f4beac(local_60,local_58,".fini_array.",0xc);
          if ((cVar6 == '\0') &&
             (cVar6 = FUN_00f4beac(pvVar4,uVar17,".preinit_array.",0xf), cVar6 == '\0')) {
            if (uVar29 < 7) {
              if (uVar29 != 6) goto LAB_00f4f2dc;
              uVar32 = 0x403;
              iVar7 = memcmp(pvVar9,".tdata.",6);
              if (iVar7 == 0) goto LAB_00f4dd30;
LAB_00f4f314:
              uVar32 = 0x403;
              iVar7 = memcmp(pvVar9,".tbss.",6);
              if (iVar7 != 0) {
LAB_00f4f2e4:
                if (uVar29 == 5) {
                  iVar7 = memcmp(pvVar9,".tbss.",5);
                  uVar32 = 0;
                  if (iVar7 == 0) {
                    uVar32 = 0x403;
                  }
                }
                else {
                  uVar32 = 0;
                }
              }
            }
            else {
              uVar32 = 0x403;
              iVar7 = memcmp(pvVar9,".tdata.",7);
              if (iVar7 != 0) {
LAB_00f4f2dc:
                if (5 < uVar29) goto LAB_00f4f314;
                goto LAB_00f4f2e4;
              }
            }
          }
          else {
            uVar32 = 3;
          }
        }
      }
    }
  }
  else {
    uVar32 = 2;
    iVar7 = memcmp(local_60,".rodata.",8);
    if (iVar7 != 0) {
LAB_00f4db94:
      if (uVar29 != 8) {
        if (uVar29 != 5) {
          if (5 < uVar29) goto LAB_00f4dba8;
          goto LAB_00f4e664;
        }
        uVar32 = 6;
        iVar7 = memcmp(pvVar9,".fini",5);
        if ((iVar7 == 0) || (iVar7 = memcmp(pvVar9,".init",5), iVar7 == 0)) goto LAB_00f4dd30;
        goto LAB_00f4dde4;
      }
      uVar32 = 2;
      iVar7 = memcmp(pvVar9,".rodata1",8);
      if (iVar7 != 0) goto LAB_00f4dba8;
    }
  }
LAB_00f4dd30:
  lVar10 = (**(code **)(*plVar27 + 0x28))(plVar27);
  if (**(int **)(lVar10 + 8) == 0x19) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    if ((param_2 != '\0') &&
       (lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
       **(int **)(lVar10 + 8) != 3)) {
      cVar6 = FUN_00f5010c(*(undefined8 *)(param_1 + 8),&local_70);
      if (cVar6 != '\0') {
        return '\x01';
      }
      lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      if (**(int **)(lVar10 + 8) != 0x19) goto LAB_00f4dd50;
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    }
    lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar10 + 8) == 3) {
      lVar10 = FUN_00f50040(*(undefined8 *)(param_1 + 8));
      uVar29 = *(ulong *)(lVar10 + 0x10);
      if (uVar29 == 0) {
        lVar11 = 0;
LAB_00f4ea50:
        uVar17 = uVar29 - 1;
      }
      else {
        lVar11 = 1;
        uVar17 = 1;
        if (1 < uVar29 - 1) goto LAB_00f4ea50;
      }
      if (uVar29 < uVar17) {
        uVar17 = uVar29;
      }
      puVar15 = (undefined1 *)(*(long *)(lVar10 + 8) + lVar11);
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      cVar6 = FUN_01006800(puVar15,uVar17 - lVar11,0,&local_18);
      if ((cVar6 == '\0') &&
         (pppvVar31 = local_18, local_18 == (void ***)((ulong)local_18 & 0xffffffff)))
      goto LAB_00f4e67c;
      puVar1 = puVar15 + (uVar17 - lVar11);
      if (puVar15 != puVar1) {
        uVar8 = 0;
        bVar3 = false;
        do {
          switch(*puVar15) {
          case 0x3f:
            bVar3 = true;
            break;
          default:
            goto switchD_00f4e920_caseD_40;
          case 0x47:
            uVar8 = uVar8 | 0x200;
            break;
          case 0x4d:
            uVar8 = uVar8 | 0x10;
            break;
          case 0x53:
            uVar8 = uVar8 | 0x20;
            break;
          case 0x54:
            uVar8 = uVar8 | 0x400;
            break;
          case 0x61:
            uVar8 = uVar8 | 2;
            break;
          case 99:
          case 0x79:
            uVar8 = uVar8 | 0x20000000;
            break;
          case 100:
          case 0x73:
            uVar8 = uVar8 | 0x10000000;
            break;
          case 0x65:
            uVar8 = uVar8 | 0x80000000;
            break;
          case 0x6f:
            uVar8 = uVar8 | 0x80;
            break;
          case 0x77:
            uVar8 = uVar8 | 1;
            break;
          case 0x78:
            uVar8 = uVar8 | 4;
          }
          puVar15 = puVar15 + 1;
        } while (puVar1 != puVar15);
        goto LAB_00f4e680;
      }
      uVar8 = 0;
      bVar3 = false;
    }
    else {
      lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
      if ((*(char *)(*(long *)(lVar10 + 0x10) + 0x118) == '\0') ||
         (lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
         **(int **)(lVar10 + 8) != 0x25)) {
        plVar27 = *(long **)(param_1 + 8);
        local_18 = (void ***)0x1304dd8;
        goto LAB_00f4dc24;
      }
      pppvVar31 = (void ***)0x0;
      while( true ) {
        lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar10 + 8) != 0x25) break;
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar10 + 8) != 2) goto switchD_00f4e920_caseD_40;
        piVar14 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
        uVar8 = (uint)pppvVar31;
        if (*piVar14 == 2) {
          sVar19 = *(size_t *)(piVar14 + 4);
          pvVar9 = *(void **)(piVar14 + 2);
          if (sVar19 == 5) goto LAB_00f4e5a4;
LAB_00f4e31c:
          if (sVar19 == 9) {
            iVar7 = memcmp(pvVar9,"execinstr",9);
            if (iVar7 != 0) goto switchD_00f4e920_caseD_40;
            pppvVar31 = (void ***)(ulong)(uVar8 | 4);
          }
          else {
            if ((sVar19 != 3) || (iVar7 = memcmp(pvVar9,"tls",3), iVar7 != 0))
            goto switchD_00f4e920_caseD_40;
            pppvVar31 = (void ***)(ulong)(uVar8 | 0x400);
          }
        }
        else {
          uVar29 = *(ulong *)(piVar14 + 4);
          if (uVar29 == 0) {
            lVar10 = 0;
LAB_00f4e5c4:
            uVar17 = uVar29 - 1;
          }
          else {
            lVar10 = 1;
            uVar17 = 1;
            if (1 < uVar29 - 1) goto LAB_00f4e5c4;
          }
          if (uVar29 < uVar17) {
            uVar17 = uVar29;
          }
          sVar19 = uVar17 - lVar10;
          pvVar9 = (void *)(*(long *)(piVar14 + 2) + lVar10);
          if (sVar19 != 5) goto LAB_00f4e31c;
LAB_00f4e5a4:
          iVar7 = memcmp(pvVar9,"alloc",sVar19);
          if (iVar7 == 0) {
            pppvVar31 = (void ***)(ulong)(uVar8 | 2);
          }
          else {
            iVar7 = memcmp(pvVar9,"write",sVar19);
            if (iVar7 != 0) goto switchD_00f4e920_caseD_40;
            pppvVar31 = (void ***)(ulong)(uVar8 | 1);
          }
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar10 + 8) != 0x19) break;
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      }
LAB_00f4e67c:
      uVar8 = (uint)pppvVar31;
      bVar3 = false;
LAB_00f4e680:
      if (uVar8 == 0xffffffff) {
switchD_00f4e920_caseD_40:
        plVar27 = *(long **)(param_1 + 8);
        local_18 = (void ***)0x1304e20;
        goto LAB_00f4dc24;
      }
    }
    uVar32 = uVar32 | uVar8;
    uVar28 = (uVar8 & 0x200) >> 9;
    if ((uVar28 != 0) && (bVar3)) {
      plVar27 = *(long **)(param_1 + 8);
      local_18 = (void ***)0x13064e0;
      goto LAB_00f4dc24;
    }
    lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar10 + 8) == 0x19) {
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      iVar7 = **(int **)(lVar10 + 8);
      if (iVar7 == 0x2d || iVar7 == 0x24) {
        if (iVar7 != 3) {
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          iVar7 = **(int **)(lVar10 + 8);
        }
LAB_00f4ebb4:
        if (iVar7 == 4) {
          lVar10 = FUN_00f50040(*(undefined8 *)(param_1 + 8));
          local_50 = *(void **)(lVar10 + 8);
          local_48 = *(long *)(lVar10 + 0x10);
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        }
        else {
          cVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_50);
          if (cVar6 != '\0') {
            uVar12 = *(undefined8 *)(param_1 + 8);
            local_18 = (void ***)0x1302078;
            goto LAB_00f4ea28;
          }
        }
      }
      else {
        if (iVar7 == 3) goto LAB_00f4ebb4;
        if (*(char *)(lVar10 + 0x59) == '\0') {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x1306568;
        }
        else {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x1306538;
        }
LAB_00f4ea28:
        local_7 = 1;
        local_8 = 3;
        cVar6 = FUN_00f50948(uVar12,&local_18,0,0);
        if (cVar6 != '\0') {
          return '\x01';
        }
      }
    }
    uVar26 = (uVar8 & 0x10) >> 4;
    lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (local_48 == 0) {
      if (uVar26 != 0) {
        plVar27 = *(long **)(param_1 + 8);
        local_18 = (void ***)0x1306588;
        goto LAB_00f4dc24;
      }
      if (uVar28 != 0) {
        plVar27 = *(long **)(param_1 + 8);
        local_18 = (void ***)0x13065b0;
        goto LAB_00f4dc24;
      }
      if (**(int **)(lVar10 + 8) != 9) {
        plVar27 = *(long **)(param_1 + 8);
        local_18 = (void ***)0x1302cc8;
        goto LAB_00f4dc24;
      }
    }
    else {
      if (uVar26 != 0) {
        lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar10 + 8) == 0x19) {
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          cVar6 = (**(code **)(**(long **)(param_1 + 8) + 200))(*(long **)(param_1 + 8),&local_78);
          if (cVar6 != '\0') {
            return '\x01';
          }
          if (0 < local_78) goto LAB_00f4ea5c;
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x13065f0;
        }
        else {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x13065d8;
        }
        local_7 = 1;
        local_8 = 3;
        cVar6 = FUN_00f50948(uVar12,&local_18,0,0);
        if (cVar6 != '\0') {
          return '\x01';
        }
      }
LAB_00f4ea5c:
      if (uVar28 != 0) {
        lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar10 + 8) == 0x19) {
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          if (**(int **)(lVar10 + 8) == 4) {
            lVar11 = FUN_00f50040(*(undefined8 *)(param_1 + 8));
            local_40 = *(void ***)(lVar11 + 8);
            local_38 = *(undefined8 *)(lVar11 + 0x10);
            (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          }
          else {
            cVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x90))
                              (*(long **)(param_1 + 8),&local_40);
            if (cVar6 != '\0') {
              uVar12 = *(undefined8 *)(param_1 + 8);
              local_18 = (void ***)0x1306628;
              goto LAB_00f4eaa4;
            }
          }
          if (**(int **)(lVar10 + 8) != 0x19) goto LAB_00f4e6f8;
          (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
          local_30 = (void **)0x0;
          local_28 = 0;
          cVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_30);
          if (cVar6 == '\0') {
            if ((local_28 == 6) && (iVar7 = memcmp(local_30,"comdat",6), iVar7 == 0))
            goto LAB_00f4e6f8;
            uVar12 = *(undefined8 *)(param_1 + 8);
            local_18 = (void ***)0x13067b8;
          }
          else {
            uVar12 = *(undefined8 *)(param_1 + 8);
            local_18 = (void ***)0x1306640;
          }
        }
        else {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x1306610;
        }
LAB_00f4eaa4:
        local_7 = 1;
        local_8 = 3;
        cVar6 = FUN_00f50948(uVar12,&local_18,0,0);
        if (cVar6 != '\0') {
          return '\x01';
        }
      }
    }
LAB_00f4e6f8:
    if ((uVar8 & 0x80) == 0) {
      puVar30 = (ulong *)0x0;
    }
    else {
      lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
      if (**(int **)(lVar10 + 8) == 0x19) {
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        local_30 = (void **)0x0;
        local_28 = 0;
        cVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_30);
        if (cVar6 != '\0') {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x1306678;
          goto LAB_00f4e73c;
        }
        uVar12 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
        local_8 = 5;
        local_7 = 1;
        local_18 = &local_30;
        puVar30 = (ulong *)FUN_00f6c7c8(uVar12,&local_18);
        if ((puVar30 == (ulong *)0x0) || ((puVar30[1] & 0x1c0) != 0x80)) {
          puVar30 = (ulong *)0x0;
        }
        else {
          puVar18 = (undefined *)(*puVar30 & 0xfffffffffffffff8);
          if (puVar18 == (undefined *)0x0) {
            if ((*(byte *)((long)puVar30 + 9) & 0xc) == 8) {
              *(byte *)(puVar30 + 1) = (byte)puVar30[1] | 4;
              uVar29 = FUN_00f7ffc8(puVar30[3]);
              *puVar30 = uVar29 | *puVar30 & 7;
              if (uVar29 != 0) {
                puVar18 = (undefined *)(uVar29 & 0xfffffffffffffff8);
                if ((puVar18 == (undefined *)0x0) && ((*(byte *)((long)puVar30 + 9) & 0xc) == 8)) {
                  *(byte *)(puVar30 + 1) = (byte)puVar30[1] | 4;
                  puVar18 = (undefined *)FUN_00f7ffc8(puVar30[3]);
                  *puVar30 = (ulong)puVar18 | *puVar30 & 7;
                }
                goto LAB_00f4f5d4;
              }
            }
          }
          else {
LAB_00f4f5d4:
            if (PTR_DAT_013bca28 != puVar18) goto LAB_00f4e75c;
          }
        }
        local_8 = 3;
        local_18 = (void ***)0x1306690;
        local_7 = 5;
        local_10 = &local_30;
        cVar6 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
      }
      else {
        uVar12 = *(undefined8 *)(param_1 + 8);
        local_18 = (void ***)0x1306658;
LAB_00f4e73c:
        local_7 = 1;
        puVar30 = (ulong *)0x0;
        local_8 = 3;
        cVar6 = FUN_00f50948(uVar12,&local_18,0,0);
      }
      if (cVar6 != '\0') {
        return '\x01';
      }
    }
LAB_00f4e75c:
    lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar10 + 8) == 0x19) {
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      local_30 = (void **)0x0;
      local_28 = 0;
      cVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_30);
      if (cVar6 == '\0') {
        if ((local_28 == 6) && (iVar7 = memcmp(local_30,"unique",6), iVar7 == 0)) {
          if (**(int **)(lVar10 + 8) == 0x19) {
            (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
            cVar6 = (**(code **)(**(long **)(param_1 + 8) + 200))(*(long **)(param_1 + 8),&local_68)
            ;
            if (cVar6 != '\0') {
              return cVar6;
            }
            if ((long)local_68 < 0) {
              uVar12 = *(undefined8 *)(param_1 + 8);
              local_18 = (void ***)0x13066c8;
            }
            else {
              if ((local_68 == (local_68 & 0xffffffff)) && (local_68 != 0xffffffff))
              goto LAB_00f4dd5c;
              uVar12 = *(undefined8 *)(param_1 + 8);
              local_18 = (void ***)0x13067f0;
            }
          }
          else {
            uVar12 = *(undefined8 *)(param_1 + 8);
            local_18 = (void ***)0x13066b8;
          }
        }
        else {
          uVar12 = *(undefined8 *)(param_1 + 8);
          local_18 = (void ***)0x13067d8;
        }
      }
      else {
        uVar12 = *(undefined8 *)(param_1 + 8);
        local_18 = (void ***)0x1302078;
      }
      local_7 = 1;
      local_8 = 3;
      cVar6 = FUN_00f50948(uVar12,&local_18,0,0);
      if (cVar6 != '\0') {
        return '\x01';
      }
    }
  }
  else {
LAB_00f4dd50:
    puVar30 = (ulong *)0x0;
    bVar3 = false;
  }
LAB_00f4dd5c:
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar10 + 8) != 9) {
    plVar27 = *(long **)(param_1 + 8);
    local_18 = (void ***)0x1302cc8;
    goto LAB_00f4dc24;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  pvVar4 = local_50;
  uVar29 = local_58;
  pvVar9 = local_60;
  if (local_48 == 0) {
    if (local_58 < 5) {
LAB_00f4e200:
      if (uVar29 == 0xb) {
        iVar7 = memcmp(pvVar9,".init_array.",0xb);
        pppvVar31 = (void ***)0xe;
        if (iVar7 == 0) goto LAB_00f4df94;
LAB_00f4df20:
        iVar7 = memcmp(pvVar9,".bss.",5);
        pppvVar31 = (void ***)&DAT_00000008;
        if (iVar7 != 0) {
          if (uVar29 == 4) goto LAB_00f4ed30;
          if ((uVar29 < 6) || (iVar7 = memcmp(pvVar9,".tbss.",6), iVar7 != 0)) goto LAB_00f4df68;
        }
      }
      else {
LAB_00f4df18:
        if (4 < uVar29) goto LAB_00f4df20;
        if (uVar29 == 4) {
LAB_00f4ed30:
          iVar7 = memcmp(pvVar9,".bss.",4);
joined_r0x00f4ed44:
          pppvVar31 = (void ***)&DAT_00000008;
          if (iVar7 == 0) goto LAB_00f4df94;
        }
        else {
LAB_00f4df68:
          if (uVar29 == 5) {
            iVar7 = memcmp(pvVar9,".tbss.",5);
            goto joined_r0x00f4ed44;
          }
        }
        uVar29 = local_58;
        pvVar9 = local_60;
        cVar6 = FUN_00f4beac(local_60,local_58,".fini_array.",0xc);
        if (cVar6 == '\0') {
          cVar6 = FUN_00f4beac(pvVar9,uVar29,".preinit_array.",0xf);
          pppvVar31 = (void ***)&DAT_00000010;
          if (cVar6 == '\0') {
            pppvVar31 = (void ***)0x1;
          }
        }
        else {
          pppvVar31 = (void ***)0xf;
        }
      }
    }
    else {
      iVar7 = memcmp(local_60,".note",5);
      pppvVar31 = (void ***)0x7;
      if (iVar7 != 0) {
        if (uVar29 < 0xc) goto LAB_00f4e200;
        iVar7 = memcmp(pvVar9,".init_array.",0xc);
        pppvVar31 = (void ***)0xe;
        if (iVar7 == 0) goto LAB_00f4df94;
        goto LAB_00f4df18;
      }
    }
  }
  else if (local_48 == 10) {
    iVar7 = memcmp(local_50,"init_array",10);
    if (iVar7 == 0) {
      pppvVar31 = (void ***)0xe;
    }
    else {
      iVar7 = memcmp(pvVar4,"fini_array",10);
      if (iVar7 != 0) goto LAB_00f4e188;
      pppvVar31 = (void ***)0xf;
    }
  }
  else if (local_48 == 0xd) {
    iVar7 = memcmp(local_50,"preinit_array",0xd);
    if (iVar7 != 0) goto LAB_00f4e188;
    pppvVar31 = (void ***)&DAT_00000010;
  }
  else if (local_48 == 6) {
    iVar7 = memcmp(local_50,"nobits",6);
    if (iVar7 == 0) {
      pppvVar31 = (void ***)&DAT_00000008;
    }
    else {
      iVar7 = memcmp(pvVar4,"unwind",6);
      if (iVar7 != 0) goto LAB_00f4e188;
      pppvVar31 = (void ***)0x70000001;
    }
  }
  else if (local_48 == 8) {
    iVar7 = memcmp(local_50,"progbits",8);
    if (iVar7 != 0) goto LAB_00f4e188;
    pppvVar31 = (void ***)0x1;
  }
  else if (local_48 == 4) {
    iVar7 = memcmp(local_50,&LAB_012f9060,4);
    if (iVar7 != 0) goto LAB_00f4e188;
    pppvVar31 = (void ***)0x7;
  }
  else if (local_48 == 0xb) {
    iVar7 = memcmp(local_50,"llvm_odrtab",0xb);
    if (iVar7 != 0) goto LAB_00f4e188;
    pppvVar31 = (void ***)0x6fff4c00;
  }
  else if (local_48 == 0x13) {
    iVar7 = memcmp(local_50,"llvm_linker_options",0x13);
    if (iVar7 != 0) goto LAB_00f4e188;
    pppvVar31 = (void ***)0x6fff4c01;
  }
  else if ((local_48 == 0x17) &&
          (iVar7 = memcmp(local_50,"llvm_call_graph_profile",0x17), iVar7 == 0)) {
    pppvVar31 = (void ***)0x6fff4c02;
  }
  else {
LAB_00f4e188:
    cVar6 = FUN_01006800(local_50,local_48,0,&local_18);
    if ((cVar6 != '\0') ||
       (pppvVar31 = local_18, local_18 != (void ***)((ulong)local_18 & 0xffffffff))) {
      plVar27 = *(long **)(param_1 + 8);
      local_18 = (void ***)0x1306808;
LAB_00f4dc24:
      local_7 = 1;
      local_8 = 3;
      cVar6 = FUN_00f50948(plVar27,&local_18,0,0);
      return cVar6;
    }
  }
LAB_00f4df94:
  if (bVar3) {
    lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    if (((*(uint *)(lVar10 + 0x70) != 0) &&
        (lVar10 = *(long *)(*(long *)(lVar10 + 0x68) + (ulong)*(uint *)(lVar10 + 0x70) * 0x20 +
                           -0x20), lVar10 != 0)) &&
       (puVar16 = *(undefined8 **)(lVar10 + 0xb8), puVar16 != (undefined8 *)0x0)) {
      if (((uint)*puVar16 >> 2 & 1) == 0) {
        local_38 = 0;
        local_40 = (void **)0x0;
      }
      else {
        local_40 = (void **)((undefined8 *)puVar16[-1] + 2);
        local_38 = *(undefined8 *)puVar16[-1];
      }
      uVar32 = uVar32 | 0x200;
    }
  }
  uVar12 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  local_30 = &local_60;
  local_18 = &local_40;
  local_20 = 5;
  local_1f = 1;
  local_8 = 5;
  local_7 = 1;
  ppvVar13 = (void **)FUN_00f73be4(uVar12,&local_30,(ulong)pppvVar31 & 0xffffffff,uVar32,local_78,
                                   &local_18,local_68 & 0xffffffff,puVar30);
  plVar27 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar27 + 0xa0))(plVar27,ppvVar13,local_70);
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  if (*(char *)(lVar10 + 0x451) == '\0') {
    return '\0';
  }
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  uVar32 = *(uint *)(lVar10 + 0x468);
  puVar30 = *(ulong **)(lVar10 + 0x458);
  local_30 = ppvVar13;
  if (uVar32 == 0) {
LAB_00f4ec38:
    uVar8 = uVar32 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(lVar10 + 0x468) = uVar8;
    puVar16 = operator_new((ulong)uVar8 << 3);
    *(undefined4 *)(lVar10 + 0x460) = 0;
    *(undefined8 **)(lVar10 + 0x458) = puVar16;
    *(undefined4 *)(lVar10 + 0x464) = 0;
    uVar8 = *(uint *)(lVar10 + 0x468);
    if (puVar30 == (ulong *)0x0) {
      puVar2 = puVar16 + uVar8;
      if (puVar16 != puVar2) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        } while (puVar2 != puVar16);
        goto LAB_00f4ed54;
      }
      iVar7 = 1;
    }
    else {
      puVar2 = puVar16 + uVar8;
      for (; puVar20 = puVar30, puVar16 != puVar2; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (; puVar20 != puVar30 + uVar32; puVar20 = puVar20 + 1) {
        uVar29 = *puVar20;
        if ((uVar29 != 0xfffffffffffffff8) && (uVar29 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(lVar10 + 0x458);
          if (*(int *)(lVar10 + 0x468) == 0) goto LAB_00f4ed1c;
          uVar8 = *(int *)(lVar10 + 0x468) - 1;
          uVar17 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) & uVar8);
          puVar23 = (ulong *)(lVar11 + uVar17 * 8);
          uVar22 = *(ulong *)(lVar11 + uVar17 * 8);
          if ((uVar29 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar24 = puVar23;
              }
              uVar28 = (int)uVar17 + iVar7;
              iVar7 = iVar7 + 1;
              uVar17 = (ulong)(uVar28 & uVar8);
              puVar23 = (ulong *)(lVar11 + uVar17 * 8);
              uVar22 = *(ulong *)(lVar11 + uVar17 * 8);
              if (uVar29 == uVar22) goto LAB_00f4ece0;
            } while (uVar22 != 0xfffffffffffffff8);
            if (puVar24 != (ulong *)0x0) {
              puVar23 = puVar24;
            }
          }
LAB_00f4ece0:
          *puVar23 = uVar29;
          *(int *)(lVar10 + 0x460) = *(int *)(lVar10 + 0x460) + 1;
        }
      }
      operator_delete(puVar30);
LAB_00f4ed54:
      puVar16 = *(undefined8 **)(lVar10 + 0x458);
      uVar8 = *(uint *)(lVar10 + 0x468);
      iVar7 = *(int *)(lVar10 + 0x460) + 1;
    }
    if (uVar8 == 0) {
LAB_00f4ed9c:
      *(int *)(lVar10 + 0x460) = iVar7;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xf4edac);
      (*pcVar5)();
    }
    uVar29 = (ulong)(uVar8 - 1 & ((uint)((ulong)local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9));
    puVar30 = puVar16 + uVar29;
    ppvVar21 = (void **)puVar16[uVar29];
    if ((local_30 != ppvVar21) && (ppvVar21 != (void **)0xfffffffffffffff8)) {
      iVar25 = 1;
      puVar23 = (ulong *)0x0;
      do {
        if ((puVar23 == (ulong *)0x0) && (ppvVar21 == (void **)0xfffffffffffffff0)) {
          puVar23 = puVar30;
        }
        uVar32 = (int)uVar29 + iVar25;
        iVar25 = iVar25 + 1;
        uVar29 = (ulong)(uVar32 & uVar8 - 1);
        puVar30 = puVar16 + uVar29;
        ppvVar21 = (void **)puVar16[uVar29];
        if (local_30 == ppvVar21) goto LAB_00f4ed90;
      } while (ppvVar21 != (void **)0xfffffffffffffff8);
LAB_00f4f01c:
      if (puVar23 != (ulong *)0x0) goto LAB_00f4e4a0;
    }
  }
  else {
    uVar8 = uVar32 - 1;
    uVar29 = (ulong)(uVar8 & ((uint)((ulong)ppvVar13 >> 4) & 0xfffffff ^ (uint)ppvVar13 >> 9));
    puVar20 = puVar30 + uVar29;
    ppvVar21 = (void **)puVar30[uVar29];
    if (ppvVar13 == ppvVar21) {
      return '\0';
    }
    if (ppvVar21 == (void **)0xfffffffffffffff8) {
LAB_00f4e468:
      puVar23 = puVar20;
    }
    else {
      iVar7 = 1;
      puVar23 = (ulong *)0x0;
      do {
        if ((puVar23 == (ulong *)0x0) && (ppvVar21 == (void **)0xfffffffffffffff0)) {
          puVar23 = puVar20;
        }
        uVar28 = (int)uVar29 + iVar7;
        iVar7 = iVar7 + 1;
        uVar29 = (ulong)(uVar28 & uVar8);
        puVar20 = puVar30 + uVar29;
        ppvVar21 = (void **)puVar30[uVar29];
        if (ppvVar13 == ppvVar21) {
          return '\0';
        }
      } while (ppvVar21 != (void **)0xfffffffffffffff8);
      if (puVar23 == (ulong *)0x0) goto LAB_00f4e468;
    }
    iVar7 = *(int *)(lVar10 + 0x460) + 1;
    if (uVar32 * 3 <= (uint)(iVar7 * 4)) goto LAB_00f4ec38;
    if (uVar32 >> 3 < (uVar32 - *(int *)(lVar10 + 0x464)) - iVar7) goto LAB_00f4e4a0;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(lVar10 + 0x468) = uVar8;
    puVar16 = operator_new((ulong)uVar8 << 3);
    *(undefined4 *)(lVar10 + 0x460) = 0;
    *(undefined8 **)(lVar10 + 0x458) = puVar16;
    *(undefined4 *)(lVar10 + 0x464) = 0;
    uVar8 = *(uint *)(lVar10 + 0x468);
    if (puVar30 == (ulong *)0x0) {
      puVar2 = puVar16 + uVar8;
      if (puVar16 != puVar2) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        } while (puVar2 != puVar16);
        goto LAB_00f4efa0;
      }
      iVar7 = 1;
    }
    else {
      puVar2 = puVar16 + uVar8;
      for (; puVar16 != puVar2; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (puVar20 = puVar30; puVar20 != puVar30 + uVar32; puVar20 = puVar20 + 1) {
        uVar29 = *puVar20;
        if ((uVar29 != 0xfffffffffffffff8) && (uVar29 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(lVar10 + 0x458);
          if (*(int *)(lVar10 + 0x468) == 0) {
LAB_00f4ed1c:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf4ed28);
            uRam0000000000000000 = uVar29;
            (*pcVar5)();
          }
          uVar8 = *(int *)(lVar10 + 0x468) - 1;
          uVar17 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) & uVar8);
          puVar23 = (ulong *)(lVar11 + uVar17 * 8);
          uVar22 = *(ulong *)(lVar11 + uVar17 * 8);
          if ((uVar29 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar24 = (ulong *)0x0;
            do {
              if ((puVar24 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                puVar24 = puVar23;
              }
              uVar28 = (int)uVar17 + iVar7;
              iVar7 = iVar7 + 1;
              uVar17 = (ulong)(uVar28 & uVar8);
              puVar23 = (ulong *)(lVar11 + uVar17 * 8);
              uVar22 = *(ulong *)(lVar11 + uVar17 * 8);
              if (uVar29 == uVar22) goto LAB_00f4ef58;
            } while (uVar22 != 0xfffffffffffffff8);
            if (puVar24 != (ulong *)0x0) {
              puVar23 = puVar24;
            }
          }
LAB_00f4ef58:
          *puVar23 = uVar29;
          *(int *)(lVar10 + 0x460) = *(int *)(lVar10 + 0x460) + 1;
        }
      }
      operator_delete(puVar30);
LAB_00f4efa0:
      puVar16 = *(undefined8 **)(lVar10 + 0x458);
      uVar8 = *(uint *)(lVar10 + 0x468);
      iVar7 = *(int *)(lVar10 + 0x460) + 1;
    }
    if (uVar8 == 0) goto LAB_00f4ed9c;
    uVar29 = (ulong)(uVar8 - 1 & ((uint)((ulong)local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9));
    puVar30 = puVar16 + uVar29;
    ppvVar21 = (void **)puVar16[uVar29];
    if ((local_30 != ppvVar21) && (ppvVar21 != (void **)0xfffffffffffffff8)) {
      iVar25 = 1;
      puVar23 = (ulong *)0x0;
      do {
        if ((puVar23 == (ulong *)0x0) && (ppvVar21 == (void **)0xfffffffffffffff0)) {
          puVar23 = puVar30;
        }
        uVar32 = (int)uVar29 + iVar25;
        iVar25 = iVar25 + 1;
        uVar29 = (ulong)(uVar32 & uVar8 - 1);
        puVar30 = puVar16 + uVar29;
        ppvVar21 = (void **)puVar16[uVar29];
        if (local_30 == ppvVar21) goto LAB_00f4ed90;
      } while (ppvVar21 != (void **)0xfffffffffffffff8);
      goto LAB_00f4f01c;
    }
  }
LAB_00f4ed90:
  puVar23 = puVar30;
LAB_00f4e4a0:
  *(int *)(lVar10 + 0x460) = iVar7;
  if (*puVar23 != 0xfffffffffffffff8) {
    *(int *)(lVar10 + 0x464) = *(int *)(lVar10 + 0x464) + -1;
  }
  *puVar23 = (ulong)local_30;
  puVar30 = *(ulong **)(lVar10 + 0x478);
  if (puVar30 == *(ulong **)(lVar10 + 0x480)) {
    FUN_00f36b80(lVar10 + 0x470,&local_30);
  }
  else {
    lVar11 = 0;
    if (puVar30 != (ulong *)0x0) {
      *puVar30 = (ulong)local_30;
      lVar11 = *(long *)(lVar10 + 0x478);
    }
    *(long *)(lVar10 + 0x478) = lVar11 + 8;
  }
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  if (*(ushort *)(lVar10 + 0x4c0) < 3) {
    local_18 = (void ***)0x1306780;
    local_7 = 1;
    local_8 = 3;
    (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8),param_3,&local_18,0,0);
  }
  if (ppvVar13[1] == (void *)0x0) {
    uVar12 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
    pvVar9 = (void *)FUN_00f71410(uVar12,1);
    plVar27 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    (**(code **)(*plVar27 + 0xb0))(plVar27,pvVar9,0);
    ppvVar13[1] = pvVar9;
    return '\0';
  }
  return '\0';
}

