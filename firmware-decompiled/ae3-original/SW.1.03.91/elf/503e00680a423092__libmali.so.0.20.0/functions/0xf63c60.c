// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00f63c60
// address: 0xf63c60
// body: available
// range: 0xf63c60-0xf6411b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f63c60(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong *puVar13;
  code *pcVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  cVar5 = (**(code **)(*(long *)param_1[1] + 0x50))
                    ((long *)param_1[1],param_2 + 0x80,*(undefined8 *)(param_2 + 0x38));
  if (cVar5 != '\0') {
    puVar15 = *(undefined8 **)(param_2 + 0x58);
    puVar1 = puVar15 + (ulong)*(uint *)(param_2 + 0x60) * 3;
    if (puVar15 != puVar1) {
      do {
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bc860,0x10);
          if (bVar4) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bc860 = DAT_013bc860 + 1;
          }
        } while (cVar6 != '\0');
        if (DAT_013bc864 == '\0') {
          FUN_01002ae4(&PTR_s_assembler_013bc848);
        }
        uVar16 = *param_1;
        cVar6 = FUN_00f81cdc(*puVar15,&local_20,param_3,puVar15);
        if (cVar6 == '\0') {
          local_38[0] = "expected relocatable expression";
          local_27 = 1;
          lVar9 = 0;
          local_28 = 3;
          FUN_00f6d3ac(uVar16,puVar15[2],local_38);
          uVar16 = 0;
          cVar6 = cVar5;
        }
        else if ((local_18 == 0) || (*(short *)(local_18 + 0x10) == 0)) {
          lVar9 = (**(code **)(*(long *)param_1[1] + 0x30))
                            ((long *)param_1[1],*(undefined4 *)((long)puVar15 + 0xc));
          uVar2 = *(uint *)(lVar9 + 0x10);
          lVar9 = local_10;
          if ((uVar2 & 1) == 0) {
            if (local_20 == 0) {
              if (local_18 == 0) {
                cVar7 = '\x01';
                goto LAB_00f63de8;
              }
              cVar7 = '\0';
            }
            else {
              puVar13 = *(ulong **)(local_20 + 0x18);
              cVar7 = '\0';
              uVar11 = *puVar13 & 0xfffffffffffffff8;
              if (uVar11 == 0) {
LAB_00f63f14:
                lVar9 = local_10;
                if ((*(byte *)((long)puVar13 + 9) & 0xc) == 8) {
                  *(byte *)(puVar13 + 1) = (byte)puVar13[1] | 4;
                  uVar11 = FUN_00f7ffc8(puVar13[3]);
                  *puVar13 = uVar11 | *puVar13 & 7;
                  goto LAB_00f63db0;
                }
              }
              else {
LAB_00f63db0:
                if (uVar11 != 0) {
                  lVar10 = FUN_00f83910(param_3);
                  lVar9 = lVar9 + lVar10;
                  goto LAB_00f63dc4;
                }
              }
            }
LAB_00f63dc4:
            if (local_18 != 0) {
LAB_00f63dc8:
              puVar13 = *(ulong **)(local_18 + 0x18);
              uVar11 = *puVar13 & 0xfffffffffffffff8;
              if (uVar11 == 0) {
                if ((*(byte *)((long)puVar13 + 9) & 0xc) != 8) goto LAB_00f63de8;
                *(byte *)(puVar13 + 1) = (byte)puVar13[1] | 4;
                uVar11 = FUN_00f7ffc8(puVar13[3]);
                *puVar13 = uVar11 | *puVar13 & 7;
              }
              if (uVar11 != 0) {
                lVar10 = FUN_00f83910(param_3);
                lVar9 = lVar9 - lVar10;
              }
            }
          }
          else {
            if (local_18 != 0) {
              cVar7 = '\0';
              if (local_20 != 0) goto LAB_00f63da0;
              goto LAB_00f63dc8;
            }
            if (local_20 != 0) {
              puVar13 = *(ulong **)(local_20 + 0x18);
              if (*(short *)(local_20 + 0x10) == 0) {
                uVar11 = *puVar13 & 0xfffffffffffffff8;
                if (uVar11 == 0) {
                  if ((*(byte *)((long)puVar13 + 9) & 0xc) != 8) goto LAB_00f64004;
                  *(byte *)(puVar13 + 1) = (byte)puVar13[1] | 4;
                  uVar11 = FUN_00f7ffc8(puVar13[3]);
                  *puVar13 = uVar11 | *puVar13 & 7;
                }
                if ((uVar11 == 0) || (plVar12 = (long *)param_1[3], plVar12 == (long *)0x0))
                goto LAB_00f64004;
                cVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,param_1,puVar13,param_2,0,1);
              }
              else {
LAB_00f64004:
                cVar7 = '\0';
              }
              if (local_20 == 0) {
                lVar9 = local_10;
                goto LAB_00f63dc4;
              }
LAB_00f63da0:
              puVar13 = *(ulong **)(local_20 + 0x18);
              uVar11 = *puVar13 & 0xfffffffffffffff8;
              lVar9 = local_10;
              if (uVar11 == 0) goto LAB_00f63f14;
              goto LAB_00f63db0;
            }
            cVar7 = '\0';
          }
LAB_00f63de8:
          lVar10 = (**(code **)(*(long *)param_1[1] + 0x30))
                             ((long *)param_1[1],*(undefined4 *)((long)puVar15 + 0xc));
          uVar3 = *(uint *)(lVar10 + 0x10);
          if ((uVar2 & 1) != 0) {
            iVar8 = FUN_00f83650(param_3,param_2);
            uVar2 = *(int *)(puVar15 + 1) + iVar8 & 0xfffffffc;
            if ((uVar3 & 2) == 0) {
              uVar2 = *(int *)(puVar15 + 1) + iVar8;
            }
            lVar9 = lVar9 - (ulong)uVar2;
          }
          if (cVar7 == '\0') {
LAB_00f63e0c:
            uVar16 = 0;
            cVar6 = cVar7;
          }
          else {
            uVar16 = 0;
            pcVar14 = *(code **)(*(long *)param_1[1] + 0x38);
            if (pcVar14 != (code *)&LAB_006f1228) {
              cVar6 = (*pcVar14)((long *)param_1[1],param_1,puVar15,&local_20);
              if (cVar6 == '\0') goto LAB_00f63e0c;
              uVar16 = 1;
              cVar6 = '\0';
            }
          }
        }
        else {
          local_27 = 1;
          lVar9 = 0;
          local_38[0] = "unsupported subtraction of qualified symbol";
          local_28 = 3;
          FUN_00f6d3ac(uVar16,puVar15[2],local_38);
          uVar16 = 0;
        }
        if ((((local_20 == 0) || (*(short *)(local_20 + 0x10) != 0x1c)) ||
            (*(int *)((long)puVar15 + 0xc) != 0)) &&
           (cVar6 = (**(code **)(*(long *)param_1[1] + 0x58))
                              ((long *)param_1[1],puVar15,cVar6,lVar9,param_2,param_3,uVar16),
           cVar6 != '\0')) {
          return cVar6;
        }
        puVar15 = puVar15 + 3;
      } while (puVar1 != puVar15);
    }
  }
  return '\0';
}

