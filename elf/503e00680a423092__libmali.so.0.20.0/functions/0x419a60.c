// 功能：功能未能确认；根据 (&DAT_01352360)[uVar9 * 6] 分派处理分支。
// rea decompile_all
// name: FUN_00419a60
// address: 0x419a60
// body: available
// range: 0x419a60-0x41a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419a60(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  char *pcVar10;
  uint uVar11;
  ulong unaff_x25;
  undefined8 uVar12;
  char *local_38;
  uint local_30;
  int local_28 [10];
  
LAB_00419a98:
  do {
    iVar3 = *param_1;
    if (iVar3 == 0xf7) goto LAB_00419b60;
LAB_00419ab4:
    *param_1 = 0xf7;
    if (iVar3 == 6) goto LAB_00419b60;
    if (iVar3 == 4) goto LAB_0041a06c;
    bVar1 = iVar3 == 0 || iVar3 == 5;
LAB_00419ae4:
    if (!bVar1) {
      do {
        iVar3 = *param_1;
        local_38 = "<dummy>";
        local_30 = 7;
        if ((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) {
          iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38);
          if (iVar3 == 6) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
          if (iVar3 == 0xf7) goto LAB_00419b34;
        }
      } while ((iVar3 != 0) && (iVar3 != 5));
    }
    if ((iVar3 != 0) && (iVar3 != 0xf7)) goto LAB_00419a98;
LAB_00419b34:
    plVar6 = *(long **)(param_1 + 0x14);
LAB_00419b38:
    lVar7 = *plVar6;
    *(long *)(param_1 + 0x14) = lVar7;
    if (lVar7 == 0) {
      return 1;
    }
    iVar3 = *param_1;
    if (iVar3 != 0xf7) goto LAB_00419ab4;
LAB_00419b60:
    local_30 = 7;
    local_38 = "<dummy>";
    iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38);
    if (iVar3 == 6) {
      do {
        iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
        *param_1 = iVar3;
      } while (iVar3 == 6);
      *param_1 = 0xf7;
    }
    if (iVar3 != 4) break;
    iVar3 = *param_1;
    local_38 = "<dummy>";
    local_30 = 7;
    if ((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) {
LAB_0041a06c:
      local_30 = 7;
      local_38 = "<dummy>";
      iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38);
      if (iVar3 == 6) {
        do {
          iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar3;
        } while (iVar3 == 6);
        pcVar10 = *(char **)(param_1 + 2);
        *param_1 = 0xf7;
        uVar9 = (ulong)(uint)param_1[4];
      }
      else {
        uVar9 = (ulong)local_30;
        pcVar10 = local_38;
      }
    }
    else {
      uVar9 = (ulong)(uint)param_1[4];
      pcVar10 = *(char **)(param_1 + 2);
    }
    unaff_x25 = unaff_x25 & 0xffffffff00000000 | uVar9;
    uVar11 = 0;
    while( true ) {
      uVar9 = (ulong)uVar11;
      cVar2 = FUN_00513c40(pcVar10,unaff_x25,(&PTR_s_define_01352350)[uVar9 * 3],
                           (&DAT_01352358)[uVar9 * 3]);
      if (cVar2 != '\0') break;
      uVar11 = uVar11 + 1;
      if (uVar11 == 0xd) goto switchD_00419cac_default;
    }
    switch((&DAT_01352360)[uVar9 * 6]) {
    case 3:
    case 4:
    case 5:
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar3 = *param_1;
        local_38 = "<dummy>";
        local_30 = 7;
        if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
           (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
          do {
            iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar3;
          } while (iVar3 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar3 != 0) && (iVar3 != 5));
      puVar8 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 **)(param_1 + 0x12) = puVar8;
        puVar8 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
        if (puVar8 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar8 + 1) = 5;
          *puVar8 = *(undefined8 *)(param_1 + 0x14);
          *(undefined8 **)(param_1 + 0x14) = puVar8;
          break;
        }
      }
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      return 0;
    case 6:
      if ((*(uint *)(*(long *)(param_1 + 0x14) + 8) >> 1 & 1) == 0) {
LAB_00419dbc:
        lVar7 = *(long *)(param_1 + 0x12);
      }
      else {
        local_38 = (char *)CONCAT71(local_38._1_7_,1);
        uVar12 = FUN_00419040(param_1,1,&local_38);
        if ((int)uVar12 == 0) {
          return uVar12;
        }
        plVar6 = *(long **)(param_1 + 0x18);
        if ((plVar6 == (long *)0x0) || (*plVar6 != 0)) {
          local_38 = (char *)((ulong)local_38 & 0xffffffffffffff00);
LAB_0041a0f4:
          param_1[0x16] = 0;
          param_1[0x17] = 0;
          param_1[0x18] = 0;
          param_1[0x19] = 0;
          param_1[0x1a] = 0;
          param_1[0x1b] = 0;
          uVar12 = *(undefined8 *)(param_1 + 0x22);
          uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar12,3,uVar5,"Error parsing constant expression\n");
          return 1;
        }
        if ((char)local_38 == '\0') goto LAB_0041a0f4;
        lVar7 = plVar6[3];
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        FUN_00416660(local_28,param_1);
        iVar3 = local_28[0];
        if ((int)lVar7 == 0) goto LAB_00419dbc;
        lVar7 = **(long **)(param_1 + 0x14);
        *(long *)(param_1 + 0x14) = lVar7;
        if (lVar7 == 0) {
          return 1;
        }
        lVar7 = *(long *)(param_1 + 0x12);
        iVar3 = 5;
      }
      if (lVar7 == 0) {
        uVar12 = *(undefined8 *)(param_1 + 0x22);
        uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar12,3,uVar5,"#elif directive found outside if-section\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar3 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
             (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar3 != 0) && (iVar3 != 5));
        lVar7 = **(long **)(param_1 + 0x14);
        *(long *)(param_1 + 0x14) = lVar7;
        if (lVar7 == 0) {
          return 1;
        }
        lVar7 = *(long *)(param_1 + 0x12);
        iVar3 = 5;
      }
      if (*(int *)(lVar7 + 8) != 1) {
        if ((*(uint *)(*(long *)(param_1 + 0x14) + 8) & 3) != 1) goto switchD_00419cac_default;
        goto LAB_00419de4;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x22);
      uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar12,3,uVar5,"Illegal use of elif\n");
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar3 = *param_1;
        local_38 = "<dummy>";
        local_30 = 7;
        if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
           (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
          do {
            iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar3;
          } while (iVar3 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar3 != 0) && (iVar3 != 5));
      lVar7 = **(long **)(param_1 + 0x14);
      *(long *)(param_1 + 0x14) = lVar7;
      if (lVar7 == 0) {
        return 1;
      }
      if ((*(uint *)(lVar7 + 8) & 3) == 1) {
LAB_00419de4:
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar3 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
             (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar3 != 0) && (iVar3 != 5));
      }
      break;
    case 7:
      iVar3 = *param_1;
      local_38 = "<dummy>";
      local_30 = 7;
      if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
         (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
        do {
          iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar3;
        } while (iVar3 == 6);
        *param_1 = 0xf7;
      }
      if ((iVar3 != 0) && (iVar3 != 5)) {
        if ((*(uint *)(*(long *)(param_1 + 0x14) + 8) >> 2 & 1) == 0) {
          uVar12 = *(undefined8 *)(param_1 + 0x22);
          uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar12,3,uVar5,"Unexpected text found after #else directive\n");
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar4 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar4 == 0xf7) || (*param_1 = 0xf7, iVar4 == 6)) &&
             (iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar4 == 6)) {
            do {
              iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar4;
            } while (iVar4 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar4 != 0) && (iVar4 != 5));
      }
      lVar7 = *(long *)(param_1 + 0x12);
      if (lVar7 == 0) {
        uVar12 = *(undefined8 *)(param_1 + 0x22);
        uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar12,3,uVar5,"#else directive found outside if-section\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar3 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
             (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar3 != 0) && (iVar3 != 5));
        lVar7 = **(long **)(param_1 + 0x14);
        *(long *)(param_1 + 0x14) = lVar7;
        if (lVar7 == 0) {
          return 1;
        }
        lVar7 = *(long *)(param_1 + 0x12);
        iVar3 = 5;
      }
      if (*(int *)(lVar7 + 8) == 1) {
        uVar12 = *(undefined8 *)(param_1 + 0x22);
        uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar12,3,uVar5,"Illegal use of else\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar3 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
             (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar3 != 0) && (iVar3 != 5));
        lVar7 = **(long **)(param_1 + 0x14);
        *(long *)(param_1 + 0x14) = lVar7;
        if (lVar7 == 0) {
          return 1;
        }
        *(undefined4 *)(*(long *)(param_1 + 0x12) + 8) = 1;
        plVar6 = *(long **)(param_1 + 0x14);
        uVar11 = *(uint *)(plVar6 + 1) >> 1;
joined_r0x0041a4b0:
        if ((uVar11 & 1) == 0) break;
        goto LAB_00419b38;
      }
      *(undefined4 *)(lVar7 + 8) = 1;
      plVar6 = *(long **)(param_1 + 0x14);
      uVar11 = *(uint *)(plVar6 + 1) >> 1;
joined_r0x00419fc4:
      if ((uVar11 & 1) == 0) goto switchD_00419cac_default;
      goto LAB_00419b38;
    case 8:
      iVar3 = *param_1;
      local_38 = "<dummy>";
      local_30 = 7;
      if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
         (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
        do {
          iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar3;
        } while (iVar3 == 6);
        *param_1 = 0xf7;
      }
      if ((iVar3 != 0) && (iVar3 != 5)) {
        if ((*(uint *)(*(long *)(param_1 + 0x14) + 8) >> 2 & 1) == 0) {
          uVar12 = *(undefined8 *)(param_1 + 0x22);
          uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar12,3,uVar5,"Unexpected text found after #endif directive\n");
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar4 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar4 == 0xf7) || (*param_1 = 0xf7, iVar4 == 6)) &&
             (iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar4 == 6)) {
            do {
              iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar4;
            } while (iVar4 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar4 != 0) && (iVar4 != 5));
      }
      if (*(undefined8 **)(param_1 + 0x12) == (undefined8 *)0x0) {
        uVar12 = *(undefined8 *)(param_1 + 0x22);
        uVar5 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar12,3,uVar5,"#endif directive found outside if-section\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar3 = *param_1;
          local_38 = "<dummy>";
          local_30 = 7;
          if (((iVar3 == 0xf7) || (*param_1 = 0xf7, iVar3 == 6)) &&
             (iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38), iVar3 == 6)) {
            do {
              iVar3 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar3;
            } while (iVar3 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar3 != 0) && (iVar3 != 5));
        plVar6 = (long *)**(undefined8 **)(param_1 + 0x14);
        *(long **)(param_1 + 0x14) = plVar6;
        if (plVar6 == (long *)0x0) {
          return 1;
        }
        *(undefined8 *)(param_1 + 0x12) = **(undefined8 **)(param_1 + 0x12);
        uVar11 = *(uint *)(plVar6 + 1);
        goto joined_r0x0041a4b0;
      }
      plVar6 = *(long **)(param_1 + 0x14);
      *(undefined8 *)(param_1 + 0x12) = **(undefined8 **)(param_1 + 0x12);
      uVar11 = *(uint *)(plVar6 + 1);
      goto joined_r0x00419fc4;
    default:
      goto switchD_00419cac_default;
    }
  } while( true );
switchD_00419cac_default:
  if (iVar3 != 0xf7) goto code_r0x00419b88;
  goto LAB_00419b34;
code_r0x00419b88:
  bVar1 = iVar3 == 0 || iVar3 == 5;
  goto LAB_00419ae4;
}

