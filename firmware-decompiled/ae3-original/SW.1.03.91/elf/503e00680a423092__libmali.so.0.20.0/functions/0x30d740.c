// 功能：功能未能确认；可见对 sem_init、sem_destroy 的调用。
// rea decompile_all
// name: eglCreateContext
// address: 0x30d740
// body: available
// range: 0x30d740-0x30dd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * eglCreateContext(long param_1,long param_2,long param_3,int *param_4)

{
  int *piVar1;
  pthread_mutex_t *ppVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  undefined4 uVar11;
  long lVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  uint local_8;
  uint local_4;
  
  lVar9 = FUN_00316b80();
  local_4 = 0;
  local_8 = 1;
  if (lVar9 == 0) {
    return (long *)0x0;
  }
  iVar7 = FUN_0030e300(param_1);
  *(int *)(lVar9 + 0x18) = iVar7;
  if (iVar7 != 0x3000) {
    return (long *)0x0;
  }
  lVar12 = *(long *)(param_1 + 0xa0);
  if (param_2 != 0) {
    bVar3 = false;
    iVar7 = FUN_0030ba00(param_1,param_2);
    *(int *)(lVar9 + 0x18) = iVar7;
    if (iVar7 == 0x3000) {
      uVar11 = *(undefined4 *)(param_2 + 0x3c);
      goto LAB_0030d894;
    }
    goto LAB_0030d7ec;
  }
  uVar11 = 0;
LAB_0030d894:
  if ((param_4 == (int *)0x0) || (iVar7 = *param_4, iVar7 == 0x3038)) {
    uVar15 = 0;
    bVar5 = false;
    uVar13 = 0;
    uVar14 = 0;
  }
  else {
    uVar15 = 0;
    bVar5 = false;
    uVar8 = 0;
    uVar14 = 0;
    do {
      if (iVar7 == 0x30fb) {
        local_4 = param_4[1];
      }
      else if (iVar7 < 0x30fc) {
        if (iVar7 == 0x3098) {
          local_8 = param_4[1];
        }
        else {
          if ((iVar7 != 0x30bf) || (1 < (uint)param_4[1])) goto LAB_0030d90c;
          uVar8 = param_4[1] & 1;
        }
      }
      else {
        if (iVar7 != 0x3100) {
          if (iVar7 == 0x3138) {
            if (param_4[1] - 0x31beU < 2) {
              bVar5 = param_4[1] == 0x31bf;
              goto LAB_0030d944;
            }
          }
          else if (iVar7 == 0x30fc) {
            if ((param_4[1] & 1U) != 0) {
              uVar14 = 1;
            }
            if ((param_4[1] & 0xfffffffeU) == 0) goto LAB_0030d944;
          }
LAB_0030d90c:
          bVar3 = false;
          *(undefined4 *)(lVar9 + 0x18) = 0x3004;
          goto LAB_0030d7ec;
        }
        iVar7 = param_4[1];
        if (iVar7 == 0x3102) {
          uVar15 = 0;
        }
        else if (iVar7 == 0x3103) {
          uVar15 = 2;
        }
        else {
          if (iVar7 != 0x3101) goto LAB_0030d90c;
          uVar15 = 1;
        }
      }
LAB_0030d944:
      uVar13 = (undefined1)uVar8;
      param_4 = param_4 + 2;
      iVar7 = *param_4;
    } while (iVar7 != 0x3038);
  }
  if ((0xff < local_4) || (0xff < local_8)) goto LAB_0030d98c;
  uVar8 = local_4 | local_8 << 8;
  if (uVar8 == 0x200) {
LAB_0030da44:
    if (param_3 == 0) {
      bVar3 = false;
LAB_0030db00:
      plVar10 = (long *)FUN_003a45c0(lVar12 + 0x804e8,0x78);
      if (plVar10 != (long *)0x0) {
        *plVar10 = param_1;
        *(uint *)(plVar10 + 2) = local_4;
        *(uint *)((long)plVar10 + 0xc) = local_8;
        *(undefined1 *)(plVar10 + 0xe) = 1;
        *(undefined1 *)((long)plVar10 + 0x6d) = uVar13;
        plVar10[8] = (long)&LAB_0030d3c0;
        *(undefined4 *)(plVar10 + 9) = 1;
        *(undefined4 *)(plVar10 + 1) = uVar11;
        *(undefined1 *)((long)plVar10 + 0x6f) = 0;
        plVar10[0xc] = 0;
        *(undefined1 *)((long)plVar10 + 0x6c) = 0;
        *(bool *)((long)plVar10 + 0x6e) = bVar5;
        bVar5 = true;
        iVar7 = sem_init((sem_t *)(plVar10 + 4),0,0);
        if (iVar7 == 0) {
          iVar7 = FUN_003b01c0(*(undefined8 *)(param_1 + 0xa0),plVar10 + 0xd,plVar10);
          if (iVar7 == 0) {
            *(undefined1 *)((long)plVar10 + 0x6c) = 1;
          }
          bVar5 = false;
          if (param_3 == 0) {
            lVar12 = FUN_00261700(*(undefined8 *)(param_1 + 0xa0),0,local_8,local_4,uVar14,
                                  *(undefined1 *)((long)plVar10 + 0x6d),
                                  *(undefined1 *)((long)plVar10 + 0x6e),uVar15,0);
            plVar10[3] = lVar12;
LAB_0030dc18:
            if (plVar10[3] == 0) {
              bVar4 = false;
              *(undefined4 *)(lVar9 + 0x18) = 0x3003;
              goto LAB_0030dce4;
            }
            lVar12 = FUN_0031b940(param_1);
            plVar10[0xc] = lVar12;
            if (lVar12 == 0) {
              bVar4 = true;
              *(undefined4 *)(lVar9 + 0x18) = 0x3003;
              goto LAB_0030dce4;
            }
            ppVar2 = (pthread_mutex_t *)(param_1 + 0x158);
            pthread_mutex_lock(ppVar2);
            if (*(int *)(param_1 + 0x10) == 0) {
              bVar4 = true;
              pthread_mutex_unlock(ppVar2);
              *(undefined4 *)(lVar9 + 0x18) = 0x3001;
              goto LAB_0030dce4;
            }
            FUN_0053b280(param_1 + 0x70,plVar10 + 10);
            pthread_mutex_unlock(ppVar2);
            *(undefined4 *)(lVar9 + 0x18) = 0x3000;
            if (((*(long *)(param_1 + 0x1c8) == 0) || (*(long *)(param_1 + 0x1d0) == 0)) ||
               (FUN_00262720(plVar10[3]), *(int *)(lVar9 + 0x18) == 0x3000)) goto LAB_0030d7f0;
            lVar9 = plVar10[0xc];
            bVar4 = true;
          }
          else {
            if ((*(uint *)((long)plVar10 + 0x6c) & 0xffff00) ==
                (*(uint *)(param_3 + 0x6c) & 0xffff00)) {
              lVar12 = FUN_00261700(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_3 + 0x18),
                                    local_8,local_4,uVar14,*(undefined1 *)((long)plVar10 + 0x6d),
                                    *(undefined1 *)((long)plVar10 + 0x6e),uVar15,0);
              plVar10[3] = lVar12;
              goto LAB_0030dc18;
            }
            bVar4 = false;
            *(undefined4 *)(lVar9 + 0x18) = 0x3009;
LAB_0030dce4:
            lVar9 = plVar10[0xc];
          }
          if (lVar9 != 0) goto LAB_0030dbac;
LAB_0030dc90:
          sem_destroy((sem_t *)(plVar10 + 4));
        }
        else {
          *(undefined4 *)(lVar9 + 0x18) = 0x3003;
          bVar4 = false;
          if (plVar10[0xc] != 0) {
LAB_0030dbac:
            thunk_FUN_00355940();
            plVar10[0xc] = 0;
            if (!bVar5) goto LAB_0030dc90;
          }
        }
        if (*(char *)((long)plVar10 + 0x6c) != '\0') {
          FUN_003b0260(plVar10 + 0xd);
        }
        if (bVar4) {
          FUN_00262340(plVar10[3]);
        }
        FUN_003a4640(plVar10);
        plVar10 = (long *)0x0;
        goto LAB_0030d7f0;
      }
      *(undefined4 *)(lVar9 + 0x18) = 0x3003;
    }
    else {
      ppVar2 = (pthread_mutex_t *)(param_1 + 0x158);
      pthread_mutex_lock(ppVar2);
      cVar6 = FUN_0053b020(param_1 + 0x70,param_3 + 0x50);
      if (cVar6 == '\0') {
        bVar3 = false;
        pthread_mutex_unlock(ppVar2);
        *(undefined4 *)(lVar9 + 0x18) = 0x3006;
      }
      else {
        piVar1 = (int *)(param_3 + 0x48);
        bVar3 = true;
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        pthread_mutex_unlock(ppVar2);
        *(undefined4 *)(lVar9 + 0x18) = 0x3000;
        FUN_002616a0(&local_8,&local_4,*(undefined8 *)(param_3 + 0x18));
        uVar8 = FUN_002616e0(*(undefined8 *)(param_3 + 0x18));
        if (uVar8 == local_8) goto LAB_0030db00;
        *(undefined4 *)(lVar9 + 0x18) = 0x3006;
      }
    }
  }
  else {
    if (uVar8 < 0x201) {
      if (uVar8 - 0x100 < 2) goto LAB_0030da44;
    }
    else if (uVar8 - 0x300 < 3) goto LAB_0030da44;
LAB_0030d98c:
    bVar3 = false;
    *(undefined4 *)(lVar9 + 0x18) = 0x3009;
  }
LAB_0030d7ec:
  plVar10 = (long *)0x0;
LAB_0030d7f0:
  FUN_0030e3c0(param_1);
  if (bVar3) {
    piVar1 = (int *)(param_3 + 0x48);
    do {
      iVar7 = *piVar1;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(param_3 + 0x40))(param_3 + 0x40);
    }
  }
  if ((plVar10 != (long *)0x0) && ((DAT_0140ff90 & 0x7f) != 0)) {
    FUN_003b5940(plVar10,0,local_4 | local_8 << 0x10,*(undefined8 *)(param_1 + 0xa0),1,1,1);
    if ((DAT_0140ff90 & 0x7f) != 0) {
      FUN_003b49c0(plVar10[3],plVar10);
    }
  }
  return plVar10;
}

