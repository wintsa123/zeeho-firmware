// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d29d68
// address: 0xd29d68
// body: available
// range: 0xd29d68-0xd2a53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d29ecc) */
/* WARNING: Removing unreachable block (ram,0x00d2a0a8) */
/* WARNING: Removing unreachable block (ram,0x00d2a0b8) */
/* WARNING: Removing unreachable block (ram,0x00d2a0bc) */
/* WARNING: Removing unreachable block (ram,0x00d2a084) */
/* WARNING: Removing unreachable block (ram,0x00d2a098) */
/* WARNING: Removing unreachable block (ram,0x00d2a0a0) */

long FUN_00d29d68(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  allocator *paVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  ulong local_e8;
  ulong local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  long *local_b0;
  ulong local_a8;
  ulong local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  cVar6 = FUN_007f8f8c(param_2,0x15);
  if ((cVar6 != '\0') && (cVar6 = FUN_007f8f8c(param_2,5), cVar6 == '\0')) {
    return 0;
  }
  lVar8 = *(long *)(param_2 + -0x18);
  lVar10 = 0;
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0x10) != '\0') {
      lVar8 = 0;
    }
    lVar10 = lVar8;
  }
  local_50 = alStack_40;
  local_48 = 0;
  local_44 = 2;
  FUN_00c41c38(param_2,&local_50);
  plVar4 = local_50;
  uVar14 = (ulong)local_48;
  local_c8 = FUN_00f0e9b0(param_2);
  local_e0 = 0;
  local_d8 = *(undefined8 *)(param_2 + 0x28);
  local_d0 = param_2 + 0x18;
  local_98 = *(ulong *)(param_2 + 0x30);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = plVar4;
  local_a8 = uVar14;
  if (local_98 == 0) {
    local_e0 = 0;
  }
  else {
    FUN_00ef4498(&local_98,local_98,2);
    if (local_e0 != 0) {
      FUN_00ef1b74(&local_e0);
    }
    local_e0 = local_98;
    if (local_98 != 0) {
      FUN_00ef4ba0(&local_98,local_98,&local_e0);
    }
  }
  cVar6 = FUN_00d1e708(param_2);
  if (DAT_013f3fe8 < 1) {
    cVar7 = FUN_006983d4(param_2);
    if ((cVar7 != '\0') && (cVar7 = FUN_00ecdf84(param_2), cVar7 != '\0')) {
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x28) = DAT_013f4078;
  }
  lVar8 = *(long *)(param_2 + -0x18);
  if (((lVar8 == 0) || (*(char *)(lVar8 + 0x10) != '\0')) ||
     ((*(byte *)(lVar8 + 0x21) >> 5 & 1) == 0)) {
    lVar8 = FUN_00d291b0(param_1,param_2);
    if (lVar8 != 0) {
      if (((*(char *)(lVar8 + 0x10) == 'O') && (*(long *)(lVar8 + -0x18) != 0)) &&
         (*(char *)(*(long *)(lVar8 + -0x18) + 0x10) == '\0')) {
        local_80 = FUN_00f0e9b0();
        local_98 = 0;
        local_88 = lVar8 + 0x18;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_90 = *(undefined8 *)(lVar8 + 0x28);
        local_e8 = *(ulong *)(lVar8 + 0x30);
        if (local_e8 == 0) {
          local_98 = 0;
        }
        else {
          FUN_00ef4498(&local_e8,local_e8,2);
          if (local_98 != 0) {
            FUN_00ef1b74(&local_98);
          }
          local_98 = local_e8;
          if (local_e8 != 0) {
            FUN_00ef4ba0(&local_e8,local_e8,&local_98);
          }
        }
        lVar10 = FUN_00d29af8(param_1,lVar8,&local_98);
        if (lVar10 == 0) {
          if (local_98 != 0) {
            FUN_00ef1b74(&local_98);
          }
        }
        else {
          FUN_00f11284(lVar8,lVar10);
          (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48),lVar8);
          if (local_98 != 0) {
            FUN_00ef1b74(&local_98);
          }
          lVar8 = lVar10;
        }
      }
      goto LAB_00d29e94;
    }
    cVar7 = FUN_00e34a4c(**(undefined8 **)(param_1 + 0x18),lVar10,&local_98);
    if (cVar7 != '\0') {
      uVar2 = (uint)local_98 + 3;
      if (-1 < (int)(uint)local_98) {
        uVar2 = (uint)local_98;
      }
      if ((((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar2 >> 2)) >>
            ((uint)local_98 & 3) * 2 & 3U) != 0) &&
         ((((uint)local_98 == 0x76 || ((uint)local_98 == 0x10f)) ||
          (((uint)local_98 == 0x114 || (((uint)local_98 == 0x17c || (cVar6 != '\0')))))))) {
        lVar8 = FUN_00d29af8(param_1,param_2,&local_e0);
        if ((lVar8 != 0) ||
           (lVar8 = FUN_00d28c98(param_1,param_2,local_98 & 0xffffffff,&local_e0), lVar8 != 0))
        goto LAB_00d29e94;
        if ((uint)local_98 == 0xea) {
          lVar8 = FUN_00d2110c(param_1,param_2,&local_e0);
          goto LAB_00d29e94;
        }
        if ((int)(uint)local_98 < 0xeb) {
          if ((uint)local_98 == 0xce) {
            lVar8 = FUN_00d21078(param_1,param_2,&local_e0);
            goto LAB_00d29e94;
          }
          if ((int)(uint)local_98 < 0xcf) {
            if ((int)(uint)local_98 < 0x91) {
              if (0x8d < (int)(uint)local_98) {
                lVar8 = FUN_00d20340(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
              if ((uint)local_98 == 0x76) goto LAB_00d2a3d8;
            }
            else if (199 < (int)(uint)local_98) {
              if ((int)(uint)local_98 < 0xcb) {
                lVar8 = FUN_00d22598(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
              if ((uint)local_98 == 0xcb) {
                lVar8 = FUN_00d20ff8(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
            }
          }
          else if ((int)(uint)local_98 < 0xd9) {
            if (0xd5 < (int)(uint)local_98) {
              lVar8 = FUN_00d1ff68(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((uint)local_98 == 0xd1) {
LAB_00d2a324:
              uVar12 = 0;
LAB_00d2a328:
              lVar8 = FUN_00d20484(param_1,param_2,&local_e0,uVar12);
              goto LAB_00d29e94;
            }
          }
          else {
            if ((uint)local_98 == 0xe6) {
              lVar8 = FUN_00d20f64(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((uint)local_98 == 0xe8) {
              lVar8 = FUN_00d20de8(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((uint)local_98 == 0xe5) {
              lVar8 = FUN_00d20c9c(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
          }
        }
        else {
          if ((uint)local_98 == 0x146) {
            lVar8 = FUN_00d208b8(param_1,param_2,&local_e0);
            goto LAB_00d29e94;
          }
          if ((int)(uint)local_98 < 0x147) {
            if ((uint)local_98 == 0x10e) {
              lVar8 = FUN_00d24ee4(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if (0x10e < (int)(uint)local_98) {
              if ((uint)local_98 != 0x114) {
                uVar12 = 0xffffffff;
                if ((uint)local_98 == 0x13f) goto LAB_00d2a328;
                if ((uint)local_98 != 0x10f) goto LAB_00d29e90;
              }
LAB_00d2a3d8:
              lVar8 = FUN_00d22860(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((uint)local_98 == 0xfe) {
              lVar8 = FUN_00d23bd8(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((uint)local_98 == 0x10d) {
              lVar8 = FUN_00d25078(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
          }
          else {
            if ((uint)local_98 == 0x18b) {
LAB_00d2a2fc:
              lVar8 = FUN_00d203b4(param_1,param_2,&local_e0);
              goto LAB_00d29e94;
            }
            if ((int)(uint)local_98 < 0x18c) {
              if ((uint)local_98 == 0x168) {
                lVar8 = FUN_00d24434(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
              if ((uint)local_98 == 0x169) {
                lVar8 = FUN_00d242e8(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
              if ((uint)local_98 == 0x14b) {
                lVar8 = FUN_00d211ac(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
            }
            else {
              if ((uint)local_98 == 0x19b) {
                lVar8 = FUN_00d201d0(param_1,param_2,&local_e0);
                goto LAB_00d29e94;
              }
              if ((uint)local_98 == 0x1a6) goto LAB_00d2a324;
              if ((uint)local_98 == 0x18d) goto LAB_00d2a2fc;
            }
          }
        }
      }
    }
  }
  else if (cVar6 != '\0') {
    uVar2 = *(uint *)(lVar8 + 0x24);
    if (uVar2 == 0x82) {
      lVar8 = FUN_00d25f80(param_1,param_2,&local_e0);
      goto LAB_00d29e94;
    }
    if (uVar2 < 0x83) {
      if (uVar2 == 0x37) {
        lVar8 = FUN_00d26bf4(param_1,param_2,&local_e0);
        goto LAB_00d29e94;
      }
    }
    else {
      if (uVar2 == 0xb7) {
        lVar8 = FUN_00d282b4(param_1,param_2,&local_e0);
        goto LAB_00d29e94;
      }
      if (uVar2 == 0xca) {
        lVar8 = FUN_00d26584(param_1,param_2,&local_e0);
        goto LAB_00d29e94;
      }
    }
  }
LAB_00d29e90:
  lVar8 = 0;
LAB_00d29e94:
  if (local_e0 != 0) {
    FUN_00ef1b74(&local_e0);
  }
  plVar5 = local_50;
  plVar4 = local_50 + (ulong)local_48 * 4;
  while (plVar5 != plVar4) {
    plVar13 = plVar4 + -4;
    if ((void *)plVar4[-3] != (void *)0x0) {
      operator_delete((void *)plVar4[-3]);
    }
    paVar9 = (allocator *)(*plVar13 + -0x18);
    plVar4 = plVar13;
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)(*plVar13 + -8);
      do {
        iVar1 = *piVar11;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = iVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
  }
  if (local_50 != alStack_40) {
    free(local_50);
  }
  return lVar8;
}

