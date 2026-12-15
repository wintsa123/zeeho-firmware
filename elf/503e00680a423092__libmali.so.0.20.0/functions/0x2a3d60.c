// 功能：功能未能确认；可见对 DataMemoryBarrier、stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a3d60
// address: 0x2a3d60
// body: available
// range: 0x2a3d60-0x2a4397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a3d60(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  void *__s;
  void *pvVar11;
  long lVar12;
  void *__s_00;
  undefined8 *puVar13;
  uint *puVar14;
  
  iVar10 = 2;
  __s = (void *)FUN_003a45c0(param_1[1],0x1bf8);
  param_1[6] = __s;
  if (__s == (void *)0x0) {
    return 2;
  }
  memset(__s,0,0x1bf8);
  pvVar11 = (void *)FUN_003a45c0(param_1[1],0x178);
  *(void **)((long)__s + 0x1be0) = pvVar11;
  if (pvVar11 != (void *)0x0) {
    memset(pvVar11,0,0x178);
    puVar13 = *(undefined8 **)((long)__s + 0x1be0);
    *puVar13 = FUN_002a3a40;
    *(undefined4 *)(puVar13 + 1) = 1;
    iVar10 = FUN_003a42c0(*(long *)((long)__s + 0x1be0) + 0x10,*param_1,0xf0,0x5c0000000);
    lVar12 = *(long *)((long)__s + 0x1be0);
    if (iVar10 == 0) {
      iVar10 = FUN_003a42c0(lVar12 + 0x88,*param_1,0x128,0x5c0000000);
      if (iVar10 == 0) {
        iVar10 = FUN_003a42c0(*(long *)((long)__s + 0x1be0) + 0x100,*param_1,0x48,0x5c0000000);
        if (iVar10 != 0) {
          FUN_003a42e0(*(long *)((long)__s + 0x1be0) + 0x88);
          FUN_003a42e0(*(long *)((long)__s + 0x1be0) + 0x10);
          FUN_003a4640(*(undefined8 *)((long)__s + 0x1be0));
          *(undefined8 *)((long)__s + 0x1be0) = 0;
          goto LAB_002a4040;
        }
        *(undefined8 *)((long)__s + 0x1bb0) = 0;
        *(undefined8 *)((long)__s + 0x1bb8) = 0;
        iVar10 = FUN_002a0ac0(param_1,0x10);
        if (iVar10 == 0) {
          *(undefined8 *)((long)__s + 0x1bc0) = 0;
          *(undefined8 *)((long)__s + 0x1bc8) = 0;
          iVar10 = FUN_002a0ba0(param_1,0x10);
          if (iVar10 == 0) {
            *(undefined8 *)((long)__s + 0x1bd0) = 0;
            *(undefined8 *)((long)__s + 0x1bd8) = 0;
            iVar10 = FUN_002a0c80(param_1,0x10);
            if (iVar10 == 0) {
              FUN_0053ba80((long)__s + 0x1ab0,param_1[1],&LAB_002a3a20,FUN_003a4640);
              FUN_0053ba80((long)__s + 0x1af0,param_1[1],&LAB_002a3a20,FUN_003a4640);
              FUN_0053ba80((long)__s + 0x1b30,param_1[1],&LAB_002a3a20,FUN_003a4640);
              FUN_0053ba80((long)__s + 0x1b70,param_1[1],&LAB_002a3a20,FUN_003a4640);
              pvVar11 = (void *)FUN_003a45c0(param_1[1],0xd00);
              if (pvVar11 == (void *)0x0) {
LAB_002a406c:
                FUN_002a3a80(__s);
                puVar13 = *(undefined8 **)((long)__s + 0x1be0);
                piVar1 = (int *)(puVar13 + 1);
                do {
                  iVar10 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar10 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar10 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar13)();
                }
                *(undefined8 *)((long)__s + 0x1be0) = 0;
                FUN_003a4640(param_1[6]);
                param_1[6] = 0;
                return 2;
              }
              __s_00 = (void *)FUN_003a45c0(param_1[1],0x150);
              if (__s_00 == (void *)0x0) {
                FUN_003a4640(pvVar11);
                goto LAB_002a406c;
              }
              memset(pvVar11,0,0xd00);
              memset(__s_00,0,0x150);
              *(void **)((long)__s + 0x8d8) = pvVar11;
              *(void **)((long)__s + 0x8e0) = __s_00;
              *(undefined4 *)(param_1 + 0x2742) = 7;
              *(undefined4 *)(param_1 + 0x1b85) = 0;
              *(uint *)((long)__s + 0x888) = *(uint *)((long)__s + 0x888) & 0xfc1fffff ^ 0x3800000;
              *(uint *)((long)__s + 0x88c) = *(uint *)((long)__s + 0x88c) | 0x70000;
              lVar12 = param_1[6];
              uVar6 = stdlibp_neon_hard_f32_to_f16(0x3f800000);
              uVar7 = stdlibp_neon_hard_f32_to_f16(0x3f800000);
              uVar8 = stdlibp_neon_hard_f32_to_f16(0x3f800000);
              uVar9 = stdlibp_neon_hard_f32_to_f16(0x3f800000);
              *(ulong *)(*(long *)(lVar12 + 0x8e0) + 0x50) =
                   CONCAT26(uVar9,CONCAT24(uVar8,CONCAT22(uVar7,uVar6)));
              puVar14 = (uint *)param_1[6];
              *puVar14 = *puVar14 & 0xffffbfff;
              puVar14[0x222] = puVar14[0x222] & 0xffe0ffff ^ 0xa0000;
              iVar10 = FUN_002a3c00(param_1,__s);
              if (iVar10 == 0) {
                FUN_002a4b60(param_1);
                return 0;
              }
              FUN_003a4640(*(undefined8 *)((long)__s + 0x8e0));
              FUN_003a4640(*(undefined8 *)((long)__s + 0x8d8));
              *(undefined8 *)((long)__s + 0x8e0) = 0;
              *(undefined8 *)((long)__s + 0x8d8) = 0;
              FUN_002a3a80(__s);
              goto LAB_002a4120;
            }
            if (*(long *)((long)__s + 0x1bd0) != 0) {
              puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bd0) + -0x10);
              while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
                puVar13 = (undefined8 *)(puVar5[2] + -0x10);
                if (puVar5[2] == 0) {
                  puVar13 = (undefined8 *)0x0;
                }
                piVar1 = (int *)(puVar5 + 1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar5)();
                }
              }
            }
            *(undefined8 *)((long)__s + 0x1bd0) = 0;
            *(undefined8 *)((long)__s + 0x1bd8) = 0;
            if (*(long *)((long)__s + 0x1bc0) != 0) {
              puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bc0) + -0x10);
              while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
                puVar13 = (undefined8 *)(puVar5[2] + -0x10);
                if (puVar5[2] == 0) {
                  puVar13 = (undefined8 *)0x0;
                }
                piVar1 = (int *)(puVar5 + 1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar5)();
                }
              }
            }
            *(undefined8 *)((long)__s + 0x1bc0) = 0;
            *(undefined8 *)((long)__s + 0x1bc8) = 0;
            if (*(long *)((long)__s + 0x1bb0) != 0) {
              puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bb0) + -0x10);
              while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
                puVar13 = (undefined8 *)(puVar5[2] + -0x10);
                if (puVar5[2] == 0) {
                  puVar13 = (undefined8 *)0x0;
                }
                piVar1 = (int *)(puVar5 + 1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar5)();
                }
              }
            }
          }
          else {
            if (*(long *)((long)__s + 0x1bc0) != 0) {
              puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bc0) + -0x10);
              while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
                puVar13 = (undefined8 *)(puVar5[2] + -0x10);
                if (puVar5[2] == 0) {
                  puVar13 = (undefined8 *)0x0;
                }
                piVar1 = (int *)(puVar5 + 1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar5)();
                }
              }
            }
            *(undefined8 *)((long)__s + 0x1bc0) = 0;
            *(undefined8 *)((long)__s + 0x1bc8) = 0;
            if (*(long *)((long)__s + 0x1bb0) != 0) {
              puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bb0) + -0x10);
              while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
                puVar13 = (undefined8 *)(puVar5[2] + -0x10);
                if (puVar5[2] == 0) {
                  puVar13 = (undefined8 *)0x0;
                }
                piVar1 = (int *)(puVar5 + 1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar2 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar5)();
                }
              }
            }
          }
        }
        else if (*(long *)((long)__s + 0x1bb0) != 0) {
          puVar13 = (undefined8 *)(*(long *)((long)__s + 0x1bb0) + -0x10);
          while (puVar5 = puVar13, puVar5 != (undefined8 *)0x0) {
            puVar13 = (undefined8 *)(puVar5[2] + -0x10);
            if (puVar5[2] == 0) {
              puVar13 = (undefined8 *)0x0;
            }
            piVar1 = (int *)(puVar5 + 1);
            do {
              iVar2 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar2 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar5)();
            }
          }
        }
        *(undefined8 *)((long)__s + 0x1bb0) = 0;
        *(undefined8 *)((long)__s + 0x1bb8) = 0;
LAB_002a4120:
        puVar13 = *(undefined8 **)((long)__s + 0x1be0);
        piVar1 = (int *)(puVar13 + 1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar13)();
        }
        *(undefined8 *)((long)__s + 0x1be0) = 0;
        FUN_003a4640(param_1[6]);
        param_1[6] = 0;
        return iVar10;
      }
      FUN_003a42e0(*(long *)((long)__s + 0x1be0) + 0x10);
      lVar12 = *(long *)((long)__s + 0x1be0);
    }
    FUN_003a4640(lVar12);
    *(undefined8 *)((long)__s + 0x1be0) = 0;
  }
LAB_002a4040:
  FUN_003a4640(param_1[6]);
  param_1[6] = 0;
  return iVar10;
}

