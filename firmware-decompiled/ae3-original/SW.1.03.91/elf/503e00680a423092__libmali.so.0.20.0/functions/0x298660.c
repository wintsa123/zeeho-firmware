// 功能：功能未能确认；可见执行内存屏障、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00298660
// address: 0x298660
// body: available
// range: 0x298660-0x298caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00298660(long param_1,undefined8 param_2,uint param_3,uint *param_4,undefined4 param_5,
            void *param_6)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  long lVar22;
  void *__src;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((int)param_3 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return 0;
  }
  if (param_6 == (void *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  puVar21 = (undefined8 *)FUN_00295600(param_1,param_2,1);
  if (puVar21 == (undefined8 *)0x0) {
    __src = (void *)0x0;
    lVar22 = 0;
    uVar25 = 0;
  }
  else {
    FUN_00295500();
    if (puVar21[7] == 0) {
      piVar2 = (int *)(puVar21 + 1);
      do {
        iVar7 = *piVar2;
        cVar14 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar13) {
          *piVar2 = iVar7 + -1;
          cVar14 = ExclusiveMonitorsStatus();
        }
      } while (cVar14 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar21)(puVar21);
      }
      FUN_002b8d80(param_1,2,0x54);
      return 0;
    }
    lVar24 = *(long *)(*(long *)(*(long *)(puVar21[7] + 0x30) + 0x10) + 1000);
    iVar20 = *(int *)(lVar24 + 0xd8);
    iVar8 = *(int *)(lVar24 + 0x158);
    iVar9 = *(int *)(lVar24 + 0x58);
    uVar10 = *(uint *)(lVar24 + 0x98);
    iVar11 = *(int *)(lVar24 + 0x2a4);
    iVar15 = FUN_0037c2a0(lVar24);
    lVar1 = lVar24 + 0x140;
    iVar16 = FUN_0037c2a0(lVar24 + 0xc0);
    iVar17 = FUN_0037c2a0(lVar24 + 0x80);
    iVar18 = FUN_0037c2a0(lVar1);
    iVar19 = FUN_0037c2a0(lVar24 + 0x40);
    iVar7 = iVar16 + 1;
    if (iVar16 + 1 < iVar15 + 1) {
      iVar7 = iVar15 + 1;
    }
    if (iVar7 < iVar17 + 1) {
      iVar7 = iVar17 + 1;
    }
    if (iVar7 < iVar18 + 1) {
      iVar7 = iVar18 + 1;
    }
    if (iVar7 < iVar19 + 1) {
      iVar7 = iVar19 + 1;
    }
    lVar22 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(long)iVar7);
    if (lVar22 == 0) {
      piVar2 = (int *)(puVar21 + 1);
      do {
        iVar7 = *piVar2 + -1;
        cVar14 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar13) {
          *piVar2 = iVar7;
          cVar14 = ExclusiveMonitorsStatus();
        }
      } while (cVar14 != '\0');
    }
    else {
      uVar25 = 1;
      uVar6 = param_3;
      if ((int)param_3 < 1) {
        uVar6 = 1;
      }
      __src = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                   -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2)
      ;
      if (__src != (void *)0x0) {
        if (param_3 == 0) {
LAB_00298904:
          piVar2 = (int *)(puVar21 + 1);
          do {
            iVar7 = *piVar2;
            cVar14 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar13) {
              *piVar2 = iVar7 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar21)(puVar21);
          }
        }
        else {
          uVar6 = iVar11 + uVar10;
          uVar3 = uVar6 + iVar20;
          uVar4 = uVar3 + iVar8;
          uVar12 = *param_4;
          uVar5 = uVar4 + iVar9;
          if (uVar12 < uVar5) {
            lVar26 = 0;
            do {
              local_4 = 0xffffffff;
              if (uVar12 < uVar10) {
                lVar23 = FUN_0037c3e0(lVar24 + 0x80,uVar12,lVar22,iVar7,0);
              }
              else if (uVar12 < uVar6) {
                lVar23 = FUN_0037c3e0(lVar24,uVar12 - uVar10,lVar22,iVar7,0);
              }
              else if (uVar12 < uVar3) {
                lVar23 = FUN_0037c3e0(lVar24 + 0xc0,uVar12 - uVar6,lVar22,iVar7,&local_4);
              }
              else if (uVar12 < uVar4) {
                local_4 = FUN_0037cb00(lVar1,uVar12 - uVar3);
                lVar23 = FUN_0037c3e0(lVar1,uVar12 - uVar3,lVar22,iVar7,0);
              }
              else {
                lVar23 = FUN_0037c3e0(lVar24 + 0x40,uVar12 - uVar4,lVar22,iVar7,0);
              }
              FUN_0028bac0(lVar23,lVar22,&local_c,&local_10,&local_8);
              switch(param_5) {
              case 0x8a37:
                *(undefined4 *)((long)__src + lVar26) = local_8;
                break;
              case 0x8a38:
                *(undefined4 *)((long)__src + lVar26) = local_10;
                break;
              case 0x8a39:
                *(int *)((long)__src + lVar26) = local_c + 1;
                break;
              case 0x8a3a:
                *(undefined4 *)((long)__src + lVar26) = *(undefined4 *)(lVar23 + 0x7c);
                break;
              case 0x8a3b:
                *(undefined4 *)((long)__src + lVar26) = local_4;
                break;
              case 0x8a3c:
                if (*(int *)(lVar23 + 0x7c) == -1) {
                  if (*(int *)(lVar23 + 0x3c) == 9) goto LAB_00298980;
                  cVar14 = FUN_003855e0(lVar23);
                  if (cVar14 != '\0') goto LAB_00298a34;
                  *(undefined4 *)((long)__src + lVar26) = 0xffffffff;
                }
                else if (*(int *)(lVar23 + 0x3c) == 8) {
LAB_00298a34:
                  *(undefined4 *)((long)__src + lVar26) = *(undefined4 *)(lVar23 + 0x28);
                }
                else {
LAB_00298980:
                  *(undefined4 *)((long)__src + lVar26) = 0;
                }
                break;
              case 0x8a3d:
                iVar20 = *(int *)(lVar23 + 0x3c);
                if (*(int *)(lVar23 + 0x7c) == -1) {
                  if ((iVar20 == 9) || (cVar14 = FUN_003855e0(lVar23), cVar14 != '\0'))
                  goto LAB_00298980;
                  *(undefined4 *)((long)__src + lVar26) = 0xffffffff;
                }
                else {
                  while (iVar20 == 8) {
                    lVar23 = *(long *)(lVar23 + 0x18);
                    iVar20 = *(int *)(lVar23 + 0x3c);
                  }
                  if (iVar20 != 7) goto LAB_00298980;
                  *(undefined4 *)((long)__src + lVar26) = *(undefined4 *)(lVar23 + 0x24);
                }
                break;
              case 0x8a3e:
                for (; *(int *)(lVar23 + 0x3c) == 8; lVar23 = *(long *)(lVar23 + 0x18)) {
                }
                if (*(int *)(lVar23 + 0x3c) != 7) goto LAB_00298980;
                *(uint *)((long)__src + lVar26) = (uint)*(byte *)(lVar23 + 0x2d);
                break;
              default:
                uVar25 = 0;
                FUN_002b8d80(param_1,1,0xb);
                goto LAB_002988f0;
              }
              if (lVar26 == (ulong)(param_3 - 1) << 2) {
                uVar25 = 1;
LAB_002988f0:
                memcpy(param_6,__src,
                       -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
                goto LAB_00298904;
              }
              lVar26 = lVar26 + 4;
              uVar12 = *(uint *)((long)param_4 + lVar26);
            } while (uVar12 < uVar5);
          }
          local_4 = 0xffffffff;
          FUN_002b8d80(param_1,2,0x54);
          piVar2 = (int *)(puVar21 + 1);
          do {
            iVar7 = *piVar2;
            cVar14 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar13) {
              *piVar2 = iVar7 + -1;
              cVar14 = ExclusiveMonitorsStatus();
            }
          } while (cVar14 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            uVar25 = 1;
            (*(code *)*puVar21)(puVar21);
          }
          else {
            uVar25 = 1;
          }
        }
        goto LAB_00298924;
      }
      piVar2 = (int *)(puVar21 + 1);
      do {
        iVar7 = *piVar2 + -1;
        cVar14 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar13) {
          *piVar2 = iVar7;
          cVar14 = ExclusiveMonitorsStatus();
        }
      } while (cVar14 != '\0');
    }
    if (iVar7 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar21)(puVar21);
    }
    __src = (void *)0x0;
    uVar25 = 0;
    FUN_002b8d80(param_1,6,1);
  }
LAB_00298924:
  FUN_003a4640(lVar22);
  FUN_003a4640(__src);
  return uVar25;
}

