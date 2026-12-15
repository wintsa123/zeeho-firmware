// 功能：功能未能确认；可见对 prctl、poll 的调用。
// rea decompile_all
// name: FUN_003514bc
// address: 0x3514bc
// body: available
// range: 0x3514bc-0x3514bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0140ff90 : 0x00351b74 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_003514bc(long param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  undefined1 *puVar18;
  long *plVar19;
  long lVar20;
  undefined8 uStack_118;
  pollfd pStack_110;
  undefined4 uStack_108;
  undefined2 uStack_104;
  ushort uStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  ushort uStack_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  ushort uStack_f2;
  long lStack_f0;
  long lStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  
  prctl(0xf,"mali-cmar-backend",0,0,0);
  __mutex = (pthread_mutex_t *)(param_1 + 0x80af0);
  bVar6 = false;
  pStack_110.fd = FUN_003b00c0(param_1);
  uStack_108 = *(undefined4 *)(param_1 + 0x8125c);
  uStack_100 = *(undefined4 *)(param_1 + 0x81260);
  uStack_f8 = *(undefined4 *)(param_1 + 0x81264);
  pStack_110.events = 1;
  uStack_104 = 1;
  uStack_fc = 1;
  uStack_f4 = 1;
  bVar7 = false;
  bVar5 = false;
LAB_003515b8:
  do {
    while (iVar9 = poll(&pStack_110,4,DAT_013b8224), iVar9 < 0) {
      piVar12 = __errno_location();
      if (*piVar12 != 4) {
        uVar14 = FUN_0053f240(8);
        FUN_0053f680(2,"ERROR",uVar14,"In file: ../cmar/src/mali_cmar_renderer.c  line: 1294",
                     "cmarp_backend_thread","Error polling for CMAR events, error no %d",*piVar12);
        thunk_FUN_005399a0();
        pthread_mutex_lock(__mutex);
        goto LAB_00351990;
      }
LAB_003515b0:
      if (bVar6) goto LAB_003517a4;
    }
    if ((uStack_102 & 1) == 0) {
      if ((uStack_fa & 1) == 0) {
        if ((-1 < DAT_013b8224) && (!bVar5)) {
          pthread_mutex_lock(__mutex);
          goto LAB_00351a0c;
        }
      }
      else if (!bVar5) {
        pthread_mutex_lock(__mutex);
        uStack_c0 = 0;
        read(*(int *)(param_1 + 0x81260),&uStack_c0,8);
LAB_00351a0c:
        plVar19 = *(long **)(param_1 + 0x80b50);
        if (plVar19 != (long *)0x0) {
          iVar9 = 0;
          do {
            if ((plVar19[10] != 0) &&
               (cVar8 = (*(code *)plVar19[3])(plVar19,plVar19 + 10), cVar8 != '\0')) {
              iVar9 = 3;
            }
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
          goto joined_r0x00351a48;
        }
        goto LAB_00351730;
      }
    }
    else {
      if (bVar5) goto joined_r0x003515a4;
      uVar4 = uStack_fa & 1;
      pthread_mutex_lock(__mutex);
      if (uVar4 != 0) {
        uStack_c0 = 0;
        read(*(int *)(param_1 + 0x81260),&uStack_c0,8);
      }
      iVar9 = 0;
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x81278));
      uStack_118 = 0;
      read(*(int *)(param_1 + 0x8125c),&uStack_118,8);
      lStack_f0 = *(long *)(param_1 + 0x81268);
      lStack_e8 = *(long *)(param_1 + 0x81270);
      *(undefined8 *)(param_1 + 0x81268) = 0;
      *(undefined8 *)(param_1 + 0x81270) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x81278));
      while (lStack_f0 != 0) {
        while( true ) {
          lVar11 = FUN_0053b200(&lStack_f0);
          switch(*(undefined4 *)(lVar11 + 0x10)) {
          case 0:
            lVar20 = *(long *)(lVar11 + 0x18);
            FUN_0053b240(*(long *)(lVar20 + 0x10) + 0x130,lVar20);
            for (plVar19 = *(long **)(lVar20 + 0x18); plVar19 != (long *)0x0;
                plVar19 = (long *)*plVar19) {
              lVar17 = plVar19[3];
              FUN_003533c0(plVar19,2,1,0);
              FUN_003577e0(lVar17);
              piVar12 = (int *)(lVar17 + 0x30);
              do {
                iVar1 = *piVar12;
                cVar8 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar3) {
                  *piVar12 = iVar1 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if ((iVar1 + -1 == 0) && (*(byte *)(lVar17 + 0x8c) < 3)) {
                uStack_c0 = lVar17;
                FUN_003573c0(*(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x10) + 0x10) + 0x20),2,
                             &uStack_c0,1);
              }
            }
            FUN_00350b00(*(undefined8 *)(lVar20 + 0x10));
            FUN_003576e0(param_1,lVar11);
            break;
          case 1:
            uVar10 = (**(code **)(*(long *)(lVar11 + 0x18) + 0x20))
                               (*(long *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x28));
            FUN_00350d40(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18),uVar10);
            FUN_003576e0(param_1,lVar11);
            break;
          case 2:
            lVar11 = *(long *)(lVar11 + 0x18);
            *(int *)(param_1 + 0x84554) = *(int *)(param_1 + 0x84554) + 1;
            switch(*(undefined1 *)(lVar11 + 0x8c)) {
            case 0:
              FUN_0053b240(*(long *)(lVar11 + 0x20) + 0x50);
              break;
            case 1:
            case 2:
            case 3:
            case 4:
              FUN_00350d40(*(undefined8 *)(*(long *)(lVar11 + 0x18) + 0x18),0);
              break;
            default:
              FUN_00350d40(*(undefined8 *)(*(long *)(lVar11 + 0x18) + 0x18),0xfffffffc);
            }
            break;
          case 3:
            lVar20 = **(long **)(lVar11 + 0x18);
            *(uint *)(lVar20 + 4) =
                 *(uint *)(lVar20 + 4) |
                 1 << (ulong)(*(uint *)(*(long **)(lVar11 + 0x18) + 3) & 0x1f);
            break;
          case 4:
            lVar20 = *(long *)(lVar11 + 0x20);
            cVar8 = *(char *)(lVar11 + 0x18);
            pthread_mutex_lock((pthread_mutex_t *)(lVar20 + 200));
            uVar10 = *(undefined4 *)(lVar20 + 0x10c);
            pthread_mutex_unlock((pthread_mutex_t *)(lVar20 + 200));
            FUN_003533c0(lVar20,uVar10,1,0);
            piVar12 = (int *)(lVar20 + 0x28);
            do {
              iVar1 = *piVar12;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
              if (bVar3) {
                *piVar12 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(lVar20 + 0x20))(lVar20 + 0x20);
            }
            if (cVar8 != '\0') {
              sem_post((sem_t *)(param_1 + 0x81328));
            }
            FUN_003576e0(param_1,lVar11);
            break;
          case 5:
            bVar6 = true;
            FUN_003576e0(param_1,lVar11);
          }
          if ((iVar9 != 0) || (plVar19 = *(long **)(param_1 + 0x80b50), plVar19 == (long *)0x0))
          break;
          do {
            if ((plVar19[10] != 0) &&
               (cVar8 = (*(code *)plVar19[3])(plVar19,plVar19 + 10), cVar8 != '\0')) {
              iVar9 = 3;
            }
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
          if (lStack_f0 == 0) goto joined_r0x00351a48;
        }
      }
joined_r0x00351a48:
      if (iVar9 == 0) {
LAB_00351730:
        DAT_013b8224 = -1;
      }
      else {
        DAT_013b8224 = 500;
      }
      pthread_mutex_unlock(__mutex);
      FUN_00353200(param_1);
    }
joined_r0x003515a4:
    if ((pStack_110.revents & 1U) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x81348));
      uVar16 = *(uint *)(param_1 + 0x812e8);
      if (8 < uVar16) {
        uVar16 = 8;
      }
      if ((uVar16 != 0) && (lVar11 = FUN_003b00e0(param_1,&uStack_c0,uVar16), lVar11 != 0)) {
        puVar18 = (undefined1 *)((long)&uStack_c0 + 4);
        lVar20 = 0;
        do {
          uVar16 = *(uint *)(puVar18 + -4) & 0x1800;
          if ((uVar16 == 0x1000) || (uVar16 == 0x1800)) {
            if ((*(uint *)(puVar18 + -4) & 0x7000) != 0) {
              bVar7 = true;
            }
          }
          else if (uVar16 == 0) {
            lVar17 = *(long *)(puVar18 + 0xc);
            if ((lVar17 != 0) && (DAT_0140ff90 != 0)) {
              lVar13 = FUN_00353fe0(lVar17);
              if ((*(long *)(lVar17 + 0x20) == 0) ||
                 ((((*(long *)(lVar17 + 0x28) == 1 || (*(long *)(lVar17 + 0x28) == 0)) ||
                   (*(char *)(lVar17 + 0xa1c) != '\0')) ||
                  (((*(uint *)(lVar13 + 8) >> 9 & 1) != 0 || ((*(uint *)(lVar13 + 8) & 0x61f) == 0))
                  )))) {
                FUN_00355620(param_1,*puVar18);
              }
              else {
                uVar14 = FUN_00354000(lVar17);
                uVar15 = FUN_00355620(param_1,*puVar18);
                if ((DAT_0140ff90 & 0x7f) != 0) {
                  FUN_003b50c0(uVar14,uVar15);
                }
              }
            }
            uVar14 = FUN_00355620(param_1,*puVar18);
            if ((DAT_0140ff90 & 0x7f) != 0) {
              FUN_003b53c0(uVar14,param_1,1);
            }
            if (lVar17 != 0) {
              lStack_c8 = *(long *)(puVar18 + 0xc);
              uStack_d8 = *(undefined8 *)(puVar18 + -4);
              uStack_d0 = *(undefined8 *)(puVar18 + 4);
              lStack_f0 = *(long *)(puVar18 + 4);
              lStack_e8 = *(long *)(lStack_c8 + 0x18);
              *(undefined1 *)(lStack_e8 + 0x111) = 0;
              puStack_e0 = &uStack_d8;
              FUN_00357180(param_1,1,&lStack_f0,0);
            }
            FUN_003547c0(param_1,puVar18,1);
          }
          lVar20 = lVar20 + 1;
          puVar18 = puVar18 + 0x18;
        } while (lVar20 != lVar11);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x81348));
    }
    if ((uStack_f2 & 1) == 0) goto LAB_003515b0;
    uStack_c0 = 0;
    read(*(int *)(param_1 + 0x81264),&uStack_c0,8);
    FUN_00353200(param_1);
  } while (!bVar6);
LAB_003517a4:
  pthread_mutex_lock(__mutex);
  if (bVar5) {
    if (!bVar7) goto LAB_003517d0;
  }
  else if (!bVar7) {
    if ((*(int *)(param_1 + 0x84554) == 0) && (*(long *)(param_1 + 0x81268) == 0)) {
      bVar5 = true;
      FUN_003af360(param_1);
    }
LAB_003517d0:
    bVar7 = false;
    pthread_mutex_unlock(__mutex);
    goto LAB_00351c38;
  }
LAB_00351990:
  FUN_0053ea80(&uStack_c0,0,**(undefined4 **)(param_1 + 0x81378));
  uVar16 = (uint)uStack_c0 & (*(uint *)(*(long *)(param_1 + 0x81378) + 4) ^ 0xffffffff);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar16);
  if (uVar16 == 0) {
    pthread_mutex_unlock(__mutex);
    return 1;
  }
  bVar7 = true;
  pthread_mutex_unlock(__mutex);
LAB_00351c38:
  bVar6 = true;
  goto LAB_003515b8;
}

