// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d4180
// address: 0x2d4180
// body: available
// range: 0x2d4180-0x2d4567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d4180(long param_1,undefined1 *param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *local_8;
  
  iVar8 = 3;
  lVar25 = *(long *)(param_1 + 0x20);
  puVar24 = *(undefined8 **)(param_1 + 0x18);
  if (*(uint *)(lVar25 + 0x98) < 2) {
    uVar18 = (uint)*(ushort *)(lVar25 + 0x76);
    uVar12 = (uint)*(byte *)(lVar25 + 0x74);
    uVar19 = (uint)*(byte *)(lVar25 + 0x75);
    uVar2 = uVar18 * uVar12 * uVar19;
    if (uVar2 == 0) {
      iVar8 = 0;
    }
    else {
      lVar22 = 0;
      uVar20 = 0;
      bVar3 = 0;
      while( true ) {
        if (((((uVar20 < uVar18 * uVar12 * uVar19) &&
              (plVar23 = *(long **)(*(long *)(lVar25 + 0x78) + lVar22), plVar23 != (long *)0x0)) &&
             (lVar21 = *plVar23, lVar21 != 0)) &&
            ((cVar5 = FUN_003938e0(lVar21), cVar5 != '\0' &&
             (uVar20 < (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                       (uint)*(byte *)(param_1 + 0x5a1))))) &&
           (lVar13 = *(long *)(*(long *)(param_1 + 0x5b0) + lVar22), lVar13 != 0)) {
          uVar14 = *(undefined8 *)(lVar13 + 0x30);
          local_8 = (undefined8 *)0x0;
          iVar8 = FUN_002c1060(puVar24,uVar14);
          if ((iVar8 != 0) || (iVar8 = FUN_002855a0(puVar24,uVar14), iVar8 != 0)) goto LAB_002d44a4;
          FUN_003481c0(uVar14);
          uVar15 = FUN_00393820(lVar21);
          uVar9 = FUN_003936a0(lVar21);
          uVar10 = FUN_00393700(lVar21);
          if (((param_3 == 0) || ((param_4 != uVar20 && (param_3 == 1)))) ||
             ((param_4 == uVar20 && (param_3 == 2)))) {
            puVar16 = (undefined8 *)FUN_00393940(*puVar24,0x100f,uVar9,uVar10,1,uVar15,0x1d);
            if (puVar16 == (undefined8 *)0x0) {
              iVar8 = 1;
              goto LAB_002d44a4;
            }
            puVar17 = (undefined8 *)FUN_0039f400(lVar21);
            iVar8 = FUN_002bb760(uVar14,puVar16,1,&local_8);
            if (iVar8 == 0) {
              iVar11 = FUN_002bbf40(puVar24,puVar24[0x6a5],puVar17,uVar14,local_8);
              iVar8 = 0;
              if (iVar11 != 0) {
                iVar8 = 2;
              }
            }
            if (local_8 != (undefined8 *)0x0) {
              piVar1 = (int *)(local_8 + 1);
              do {
                iVar11 = *piVar1;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar11 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar11 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*local_8)();
              }
            }
            if (puVar17 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar17 + 1);
              do {
                iVar11 = *piVar1;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar11 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar11 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar17)(puVar17);
              }
            }
          }
          else {
            puVar16 = (undefined8 *)0x0;
          }
          FUN_002bd340(plVar23,puVar16);
          if (puVar16 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar16 + 1);
            do {
              iVar11 = *piVar1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar11 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar11 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar16)(puVar16);
            }
          }
          bVar6 = FUN_002bda20(lVar13,plVar23);
          if (bVar6 != 0) {
            FUN_0027e0a0(lVar13 + 0x40);
          }
          bVar7 = FUN_002d11e0(param_1,uVar20);
          bVar3 = bVar6 | bVar3 | bVar7;
          if (iVar8 != 0) goto LAB_002d44a4;
        }
        uVar20 = uVar20 + 1;
        lVar22 = lVar22 + 8;
        if (uVar20 == uVar2) break;
        uVar18 = (uint)*(ushort *)(lVar25 + 0x76);
        uVar12 = (uint)*(byte *)(lVar25 + 0x74);
        uVar19 = (uint)*(byte *)(lVar25 + 0x75);
      }
      iVar8 = 0;
LAB_002d44a4:
      if (bVar3 != 0) {
        FUN_002d2b60(param_1,1);
        *(uint *)(lVar25 + 0x68) = *(uint *)(lVar25 + 0x68) & 0xfffdffff;
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffdffff;
        *(uint *)(lVar25 + 0x68) = *(uint *)(lVar25 + 0x68) & 0xffffff7f;
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffff77f;
        uVar2 = *(uint *)(lVar25 + 0x68) & 0xfffff7ff;
        if (*(uint *)(lVar25 + 0x68) != uVar2) {
          *(uint *)(lVar25 + 0x68) = uVar2;
          lVar25 = *(long *)(param_1 + 0x20);
          if ((*(long *)(param_1 + 0x40) != 0) &&
             (cVar5 = FUN_003913e0(*(long *)(param_1 + 0x40),*(uint *)(lVar25 + 0x68) >> 0xb & 1,
                                   lVar25 + 0xac), cVar5 != '\0')) {
            FUN_002d2b60(param_1,1);
          }
          *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(lVar25 + 0xc4);
          *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(lVar25 + 200);
        }
        *param_2 = 1;
      }
    }
  }
  return iVar8;
}

