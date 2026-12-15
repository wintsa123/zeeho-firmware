// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00eb369c
// address: 0xeb369c
// body: available
// range: 0xeb369c-0xeb3c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb3ab4) */
/* WARNING: Removing unreachable block (ram,0x00eb3a6c) */
/* WARNING: Removing unreachable block (ram,0x00eb3a80) */
/* WARNING: Removing unreachable block (ram,0x00eb3a98) */
/* WARNING: Removing unreachable block (ram,0x00eb3acc) */
/* WARNING: Removing unreachable block (ram,0x00eb3ae0) */
/* WARNING: Removing unreachable block (ram,0x00eb3af4) */
/* WARNING: Removing unreachable block (ram,0x00eb3aac) */

void FUN_00eb369c(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  allocator *paVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  string *this;
  undefined1 auVar15 [16];
  undefined1 auStack_38 [6];
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  uVar6 = (**(code **)(*param_1 + 0x18))();
  cVar5 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar5 != '\0') {
    uVar6 = *(uint *)(param_2 + 1);
  }
  if (uVar6 != 0) {
    uVar13 = 1;
    lVar12 = 0x20;
    uVar11 = 0;
    do {
      cVar5 = (**(code **)(*param_1 + 0x20))(param_1,uVar11 & 0xffffffff,&local_28);
      if (cVar5 != '\0') {
        uVar14 = (ulong)*(uint *)(param_2 + 1);
        if (uVar11 < uVar14) {
LAB_00eb378c:
          lVar8 = *param_2;
        }
        else {
          if (uVar14 <= uVar13) {
            if (uVar14 < uVar13) {
              if (*(uint *)((long)param_2 + 0xc) < uVar13) {
                FUN_00ab4d70(param_2,uVar13);
                uVar14 = (ulong)*(uint *)(param_2 + 1);
              }
              lVar8 = *param_2;
              this = (string *)(lVar8 + uVar14 * 0x20);
              if (this == (string *)(lVar8 + lVar12)) goto LAB_00eb3c28;
              do {
                if (this != (string *)0x0) {
                  std::string::string(this,"String",(allocator *)local_10);
                  std::string::string(this + 8,"",0,(allocator *)local_10);
                  *(undefined8 *)(this + 0x10) = 0;
                  *(undefined4 *)(this + 0x18) = 0;
                  *(undefined4 *)(this + 0x1c) = 0;
                }
                this = this + 0x20;
              } while ((string *)(lVar8 + lVar12) != this);
              goto LAB_00eb3b98;
            }
            goto LAB_00eb378c;
          }
          lVar8 = *param_2;
          plVar1 = (long *)(lVar8 + uVar14 * 0x20);
          if ((long *)(lVar8 + lVar12) == plVar1) {
LAB_00eb3c28:
            *(int *)(param_2 + 1) = (int)uVar13;
          }
          else {
            lVar9 = plVar1[-3];
            while( true ) {
              plVar4 = plVar1 + -4;
              if ((allocator *)(lVar9 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar10 = (int *)(lVar9 + -8);
                do {
                  iVar2 = *piVar10;
                  cVar5 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar3) {
                    *piVar10 = iVar2 + -1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                if (iVar2 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(lVar9 + -0x18));
                }
              }
              paVar7 = (allocator *)(*plVar4 + -0x18);
              if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar10 = (int *)(*plVar4 + -8);
                do {
                  iVar2 = *piVar10;
                  cVar5 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar3) {
                    *piVar10 = iVar2 + -1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                if (iVar2 < 1) {
                  std::string::_Rep::_M_destroy(paVar7);
                }
              }
              if ((long *)(lVar8 + lVar12) == plVar4) break;
              lVar9 = plVar1[-7];
              plVar1 = plVar4;
            }
LAB_00eb3b98:
            lVar8 = *param_2;
            *(int *)(param_2 + 1) = (int)uVar13;
          }
        }
        lVar9 = lVar8 + lVar12 + -0x20;
        (**(code **)(*param_1 + 0x68))(param_1);
        cVar5 = (**(code **)(*param_1 + 0x78))
                          (param_1,*(undefined8 *)(lVar8 + lVar12 + -0x20),1,0,&local_18,local_10);
        if (cVar5 != '\0') {
          FUN_006a12d0(param_1,lVar9 + 8,1,&local_20);
          (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
        }
        if ((*(long *)(lVar9 + 0x10) != 0) &&
           (cVar5 = (**(code **)(*param_1 + 0x78))(param_1,"DebugLoc",0,0,&uStack_32,&local_20),
           cVar5 != '\0')) {
          (**(code **)(*param_1 + 0x90))(param_1);
          if (*(long *)(*(long *)(lVar9 + 0x10) + (ulong)*(uint *)(*(long *)(lVar9 + 0x10) + 8) * -8
                       ) == 0) {
            auVar15 = ZEXT816(0);
          }
          else {
            auVar15 = FUN_00ef0c6c();
          }
          local_30 = *(undefined4 *)(lVar9 + 0x18);
          local_2c = *(undefined4 *)(lVar9 + 0x1c);
          local_10 = auVar15;
          cVar5 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012b9618,1,0,&uStack_31,&local_18);
          if (cVar5 != '\0') {
            FUN_00b77768(param_1,local_10,1,auStack_38);
            (**(code **)(*param_1 + 0x80))(param_1,local_18);
          }
          cVar5 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012b9620,1,0,&uStack_31,&local_18);
          if (cVar5 != '\0') {
            FUN_006a031c(param_1,&local_30,1,auStack_38);
            (**(code **)(*param_1 + 0x80))(param_1,local_18);
          }
          cVar5 = (**(code **)(*param_1 + 0x78))(param_1,"Column",1,0,&uStack_31,&local_18);
          if (cVar5 != '\0') {
            FUN_006a031c(param_1,&local_2c,1,auStack_38);
            (**(code **)(*param_1 + 0x80))(param_1,local_18);
          }
          (**(code **)(*param_1 + 0x98))(param_1);
          (**(code **)(*param_1 + 0x80))(param_1,local_20);
        }
        (**(code **)(*param_1 + 0x70))(param_1);
        (**(code **)(*param_1 + 0x28))(param_1,local_28);
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x20;
      uVar13 = uVar13 + 1;
    } while ((uint)uVar11 < uVar6);
  }
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

