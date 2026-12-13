// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ee635c
// address: 0xee635c
// body: available
// range: 0xee635c-0xee66ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ee65c0) */
/* WARNING: Removing unreachable block (ram,0x00ee665c) */
/* WARNING: Removing unreachable block (ram,0x00ee6624) */
/* WARNING: Removing unreachable block (ram,0x00ee6638) */
/* WARNING: Removing unreachable block (ram,0x00ee6640) */
/* WARNING: Removing unreachable block (ram,0x00ee66e0) */
/* WARNING: Removing unreachable block (ram,0x00ee66f4) */
/* WARNING: Removing unreachable block (ram,0x00ee6654) */

void FUN_00ee635c(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  allocator *paVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined **local_f0 [10];
  long *local_a0;
  uint local_98;
  long alStack_90 [18];
  
  plVar8 = (long *)FUN_00ee60f4(*param_1,*param_2,*(undefined8 *)(*param_2 + -0x18));
  lVar13 = *plVar8;
  uVar2 = *(uint *)(lVar13 + 0xc);
  uVar3 = *(uint *)(lVar13 + 8);
  lVar6 = (ulong)uVar2 - (ulong)uVar3;
  if (lVar6 != 0) {
    local_110 = 0;
    local_108 = 0;
    local_104 = 0;
    FUN_00eb3104(local_f0,"size-info","FunctionIRSizeChange",0x14,&local_110,param_1[2]);
    FUN_00eb22c0(auStack_190,"Pass",4,*(long *)param_1[3],
                 *(undefined8 *)(*(long *)param_1[3] + -0x18));
    uVar9 = FUN_00ee5714(local_f0,auStack_190);
    FUN_00eb35e4(uVar9,": Function: ",0xc);
    FUN_00eb22c0(auStack_170,"Function",8,*param_2,*(undefined8 *)(*param_2 + -0x18));
    uVar9 = FUN_00ee5714(uVar9,auStack_170);
    FUN_00eb35e4(uVar9,": IR instruction count changed from ",0x24);
    FUN_00eb2784(auStack_150,"IRInstrsBefore",0xe,uVar3);
    uVar9 = FUN_00ee5714(uVar9,auStack_150);
    FUN_00eb35e4(uVar9," to ",4);
    FUN_00eb2784(auStack_130,"IRInstrsAfter",0xd,uVar2);
    uVar9 = FUN_00ee5714(uVar9,auStack_130);
    FUN_00eb35e4(uVar9,"; Delta: ",9);
    FUN_00eb256c(&local_110,"DeltaInstrCount",0xf,lVar6);
    FUN_00ee5714(uVar9,&local_110);
    FUN_0082f304(&local_110);
    FUN_0082f304(auStack_130);
    FUN_0082f304(auStack_150);
    FUN_0082f304(auStack_170);
    FUN_0082f304(auStack_190);
    uVar9 = FUN_00ec4f80(*(undefined8 *)param_1[1]);
    FUN_00ed9884(uVar9,local_f0);
    plVar7 = local_a0;
    *(uint *)(lVar13 + 8) = uVar2;
    plVar8 = local_a0 + (ulong)local_98 * 4;
    local_f0[0] = &PTR_LAB_013ad3b0;
    if (local_a0 != plVar8) {
      do {
        plVar12 = plVar8 + -4;
        paVar10 = (allocator *)(plVar8[-3] + -0x18);
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(plVar8[-3] + -8);
          do {
            iVar1 = *piVar11;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
        paVar10 = (allocator *)(*plVar12 + -0x18);
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(*plVar12 + -8);
          do {
            iVar1 = *piVar11;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
        plVar8 = plVar12;
      } while (plVar7 != plVar12);
    }
    if (local_a0 != alStack_90) {
      free(local_a0);
      return;
    }
  }
  return;
}

