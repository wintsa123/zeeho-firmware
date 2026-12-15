// 功能：功能未能确认；可见对 pthread_mutex_init、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00393940
// address: 0x393940
// body: available
// range: 0x393940-0x393d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00393940(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined8 param_6,uint param_7)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  byte bVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  uint uVar15;
  int iVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 local_58 [2];
  ulong local_48;
  long local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [18];
  byte local_16;
  
  local_58[0] = param_6;
  puVar8 = (undefined8 *)FUN_003a4300(param_1 + 0x84cf0);
  if (puVar8 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  lVar9 = FUN_003a4300(param_1 + 0x84d68);
  if (lVar9 == 0) goto LAB_00393d0c;
  uVar5 = FUN_00397440(local_58);
  local_48 = 0;
  *(undefined4 *)(lVar9 + 0x58) = param_3;
  *(undefined4 *)(lVar9 + 0x5c) = param_4;
  *(undefined4 *)(lVar9 + 0x60) = param_5;
  *(uint *)(lVar9 + 0x18c) = param_7;
  *(undefined1 *)(lVar9 + 0x9d) = 0;
  if (uVar5 == 0) {
    *(undefined8 *)(lVar9 + 0xb0) = 0;
LAB_00393be0:
    if ((param_7 >> 6 & 1) != 0) goto LAB_00393a68;
  }
  else {
    uVar18 = 0;
    uVar15 = 0;
    plVar17 = (long *)(lVar9 + 0xc0);
    do {
      local_40 = 0;
      FUN_00397c40(auStack_28,local_58[0],param_7,uVar15);
      if (uVar15 == 0) {
        *(byte *)(lVar9 + 0x9d) = local_16;
      }
      *(undefined4 *)(plVar17 + -1) = 0;
      uVar15 = uVar15 + 1;
      *(undefined4 *)((long)plVar17 + -4) = 0;
      FUN_00397f00(auStack_28,lVar9 + 0x58,1,plVar17 + -1,(undefined4 *)((long)plVar17 + -4),
                   &local_40,plVar17);
      lVar12 = 1L << ((ulong)local_16 & 0x3f);
      uVar18 = lVar12 + -1 + uVar18 & -lVar12;
      *plVar17 = *plVar17 + uVar18;
      uVar18 = uVar18 + local_40;
      plVar17 = plVar17 + 5;
    } while (uVar15 != uVar5);
    *(ulong *)(lVar9 + 0xb0) = uVar18;
    if (uVar18 < 0x1000) goto LAB_00393be0;
LAB_00393a68:
    bVar11 = *(byte *)(lVar9 + 0x9d);
    if (bVar11 < 0xc) {
      bVar11 = 0xc;
    }
    *(byte *)(lVar9 + 0x9d) = bVar11;
  }
  iVar6 = FUN_003a1f40(&local_48,param_1,param_2);
  if (iVar6 == 0) {
    lVar12 = lVar9 + 0xa0;
    iVar6 = FUN_003a3620(local_48,lVar12,*(undefined8 *)(lVar9 + 0xb0),*(undefined1 *)(lVar9 + 0x9d)
                        );
    if (iVar6 == 0) {
      FUN_0053b320(*(undefined8 *)(param_1 + 0x88f28),*(undefined8 *)(lVar9 + 0xb0));
      if (1 < uVar5) {
        *(undefined8 *)(lVar9 + 200) = *(undefined8 *)(lVar9 + 0xa0);
        *(undefined8 *)(lVar9 + 0xd0) = *(undefined8 *)(lVar9 + 0xa8);
        *(undefined8 *)(lVar9 + 0xd8) = *(undefined8 *)(lVar9 + 0xb0);
        if (uVar5 != 2) {
          *(undefined8 *)(lVar9 + 0xf0) = *(undefined8 *)(lVar9 + 0xa0);
          *(undefined8 *)(lVar9 + 0xf8) = *(undefined8 *)(lVar9 + 0xa8);
          *(undefined8 *)(lVar9 + 0x100) = *(undefined8 *)(lVar9 + 0xb0);
          if (uVar5 != 3) {
            *(undefined8 *)(lVar9 + 0x118) = *(undefined8 *)(lVar9 + 0xa0);
            *(undefined8 *)(lVar9 + 0x120) = *(undefined8 *)(lVar9 + 0xa8);
            *(undefined8 *)(lVar9 + 0x128) = *(undefined8 *)(lVar9 + 0xb0);
          }
        }
      }
      uVar3 = FUN_003a39e0(lVar12,0);
      iVar6 = pthread_mutex_init((pthread_mutex_t *)(lVar9 + 0x68),(pthread_mutexattr_t *)0x0);
      if (iVar6 == 0) {
        *(undefined4 *)(lVar9 + 0x98) = 2;
        *(undefined8 *)(lVar9 + 0x50) = local_58[0];
        *(undefined8 *)(lVar9 + 0x168) = 0;
        *(undefined8 *)(lVar9 + 0x170) = 0;
        *(undefined8 *)(lVar9 + 0x140) = 0;
        *(undefined1 *)(lVar9 + 0x9c) = 0;
        *(undefined4 *)(lVar9 + 0x188) = 0;
        iVar6 = FUN_00391d80(lVar9,param_1,1,uVar3,local_48,&PTR_FUN_0134ba40,FUN_00391f20);
        if (iVar6 == 0) {
          FUN_0039f1c0(puVar8,lVar9,param_1,FUN_00392420,FUN_00391f00,param_2);
          *(undefined1 *)(puVar8 + 0xd) = 0;
          puVar14 = puVar8;
          if (((uint)param_2 >> 0x10 & 1) == 0) {
            puVar10 = (undefined8 *)FUN_0039f400(puVar8);
            iVar6 = FUN_00397440(puVar10 + 10);
            if (iVar6 != 0) {
              iVar13 = 0;
              iVar7 = 0;
LAB_00393c24:
              do {
                cVar4 = FUN_003978c0(puVar10 + 10,iVar13,&local_48);
                iVar16 = iVar7;
                if (cVar4 != '\0') {
                  local_40 = 0;
                  uStack_38 = 0;
                  uStack_34 = (undefined4)puVar10[0xb];
                  local_30 = (undefined4)((ulong)puVar10[0xb] >> 0x20);
                  uStack_2c = *(undefined4 *)(puVar10 + 0xc);
                  iVar7 = FUN_00391fe0(puVar10,iVar13,&local_40,auStack_28);
                  iVar16 = iVar7;
                  if (iVar7 == 0) {
                    iVar13 = iVar13 + 1;
                    FUN_003906e0(auStack_28,local_48 & 0xff);
                    FUN_00390600(auStack_28);
                    iVar16 = 0;
                    if (iVar13 == iVar6) break;
                    goto LAB_00393c24;
                  }
                }
                iVar13 = iVar13 + 1;
                iVar7 = iVar16;
              } while (iVar13 != iVar6);
              if (iVar16 != 0) {
                piVar1 = (int *)(puVar8 + 1);
                do {
                  iVar6 = *piVar1;
                  cVar4 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar2) {
                    *piVar1 = iVar6 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                if (iVar6 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  puVar14 = (undefined8 *)0x0;
                  (*(code *)*puVar8)(puVar8);
                }
                else {
                  puVar14 = (undefined8 *)0x0;
                }
              }
            }
            if (puVar10 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar10 + 1);
              do {
                iVar6 = *piVar1;
                cVar4 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar2) {
                  *piVar1 = iVar6 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar6 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar10)(puVar10);
                return puVar14;
              }
            }
          }
          return puVar14;
        }
        pthread_mutex_destroy((pthread_mutex_t *)(lVar9 + 0x68));
      }
      FUN_003a37a0(lVar12);
      FUN_0053b380(*(undefined8 *)(param_1 + 0x88f28),*(undefined8 *)(lVar9 + 0xb0));
    }
  }
  FUN_003a4360(lVar9);
LAB_00393d0c:
  FUN_003a4360(puVar8);
  return (undefined8 *)0x0;
}

