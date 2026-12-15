// 功能：功能未能确认；可见对 prctl、sem_wait 的调用。
// rea decompile_all
// name: FUN_00320ba0
// address: 0x320ba0
// body: available
// range: 0x320ba0-0x321013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00320ba0(long param_1)

{
  pthread_mutex_t *__mutex;
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  long *__ptr;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  char *pcVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long local_88;
  long *local_68;
  timespec local_10;
  
  prctl(0xf,"mali-hist-dump",0,0,0);
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
LAB_00320c54:
  iVar4 = sem_wait((sem_t *)(param_1 + 0x50));
  if (iVar4 == -1) goto LAB_00320c44;
  goto LAB_00320c64;
LAB_00320c44:
  piVar6 = __errno_location();
  if (*piVar6 != 4) {
LAB_00320c64:
    pthread_mutex_lock(__mutex);
    *(undefined1 *)(param_1 + 0x48) = 0;
    __ptr = *(long **)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    pthread_mutex_unlock(__mutex);
    if (__ptr == (long *)0x0) {
      pthread_mutex_lock(__mutex);
      pthread_mutex_unlock(__mutex);
    }
    else {
      local_68 = __ptr;
      do {
        lVar5 = local_68[2];
        if (1 < *(uint *)(lVar5 + 0x88260)) {
          *(undefined8 *)(param_1 + 0xf0) = 0;
          cVar2 = FUN_003209e0(param_1,"");
          cVar3 = '\0';
          if (cVar2 != '\0') {
            cVar3 = FUN_003209e0(param_1,&LAB_01145648,___progname);
          }
          plVar11 = (long *)(lVar5 + 0x88ee8);
          local_88 = 0;
          pcVar12 = &DAT_01349c20;
          do {
            if (*pcVar12 != '\0') {
              lVar10 = *plVar11;
              lVar15 = 0;
              uVar1 = *(ushort *)(lVar10 + 0x18);
              if (uVar1 == 0) {
                if ((cVar3 == '\0') ||
                   (cVar3 = FUN_003209e0(param_1,"%s (Total memory: %llu)\n",
                                         *(undefined8 *)(lVar10 + 0x10),0), cVar3 == '\0'))
                goto LAB_00320f5c;
LAB_00320f64:
                cVar3 = FUN_003209e0(param_1," (empty)\n");
LAB_00320da4:
                if (cVar3 != '\0') {
                  cVar3 = FUN_003209e0(param_1,"\n");
                }
              }
              else {
                uVar14 = 0;
                uVar8 = 0;
                do {
                  lVar7 = lVar10 + uVar8 * 0x10;
                  lVar9 = *(long *)(lVar7 + 0x20);
                  lVar7 = *(long *)(lVar7 + 0x28);
                  if (lVar9 != 0) {
                    (&DAT_013bd6c0)[uVar14] = (int)uVar8;
                    lVar15 = lVar15 + lVar7;
                    (&DAT_013bd9c0)[uVar14] = lVar9;
                    (&DAT_013bd7c0)[uVar14] = lVar7;
                    uVar14 = (ulong)((int)uVar14 + 1);
                  }
                  uVar13 = (int)uVar8 + 1;
                  uVar8 = (ulong)uVar13;
                } while (uVar13 != uVar1);
                uVar13 = (uint)uVar14;
                if (cVar3 == '\0') {
                  if (uVar13 != 0) {
LAB_00320d7c:
                    lVar10 = 0;
                    do {
                      if (cVar3 != '\0') {
                        cVar3 = FUN_00320ac0(param_1," %2u: %20llu / %llu\n",(&DAT_013bd6c0)[lVar10]
                                             ,(&DAT_013bd9c0)[lVar10],(&DAT_013bd7c0)[lVar10]);
                      }
                      lVar10 = lVar10 + 1;
                    } while ((uint)lVar10 < uVar13);
                    goto LAB_00320da4;
                  }
                }
                else {
                  cVar3 = FUN_003209e0(param_1,"%s (Total memory: %llu)\n",
                                       *(undefined8 *)(lVar10 + 0x10),lVar15);
                  if (uVar13 != 0) goto LAB_00320d7c;
                  if (cVar3 != '\0') goto LAB_00320f64;
                }
LAB_00320f5c:
                cVar3 = '\0';
              }
              local_88 = local_88 + lVar15;
            }
            plVar11 = plVar11 + 1;
            pcVar12 = pcVar12 + 0x10;
          } while (plVar11 != (long *)(lVar5 + 0x89078));
          if ((cVar3 != '\0') &&
             (cVar3 = FUN_003209e0(param_1,"Total allocated memory: %llu\n",local_88), cVar3 != '\0'
             )) {
            FUN_003b03c0(lVar5,*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0xf0));
          }
        }
        local_68 = (long *)*local_68;
      } while (local_68 != (long *)0x0);
      pthread_mutex_lock(__mutex);
      plVar11 = __ptr;
      do {
        FUN_0053c080(param_1 + 0x90,plVar11[2],0);
        *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 1;
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
      pthread_mutex_unlock(__mutex);
      plVar11 = __ptr;
      do {
        FUN_00321b20(plVar11[2]);
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
      do {
        plVar11 = (long *)*__ptr;
        free(__ptr);
        __ptr = plVar11;
      } while (plVar11 != (long *)0x0);
    }
    uVar14 = *(ulong *)(param_1 + 0x108);
    clock_gettime(0,&local_10);
    uVar8 = uVar14 >> 9;
    lVar5 = uVar14 + (uVar8 / 0x1dcd65) * -1000000000 + local_10.tv_nsec;
    if (lVar5 < 1000000000) {
      local_10.tv_nsec = lVar5;
    }
    else {
      local_10.tv_nsec = lVar5 + -1000000000;
    }
    local_10.tv_sec = local_10.tv_sec + (ulong)(999999999 < lVar5) + uVar8 / 0x1dcd65;
    do {
      iVar4 = sem_timedwait((sem_t *)(param_1 + 0x70),&local_10);
      if (iVar4 != -1) {
        return 1;
      }
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
  }
  goto LAB_00320c54;
}

