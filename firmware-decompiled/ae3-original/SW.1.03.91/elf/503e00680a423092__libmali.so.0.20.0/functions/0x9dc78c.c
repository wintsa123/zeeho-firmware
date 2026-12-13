// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_009dc78c
// address: 0x9dc78c
// body: available
// range: 0x9dc78c-0x9dcbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9dc9b4 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9dca2c to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009dcb7c) */
/* WARNING: Removing unreachable block (ram,0x009dcbd4) */
/* WARNING: Removing unreachable block (ram,0x009dcbc4) */

undefined8 FUN_009dc78c(long param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  allocator *paVar9;
  long lVar10;
  size_t *psVar11;
  size_t *__dest;
  long lVar12;
  string *psVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long lVar17;
  char *local_40;
  size_t local_38;
  undefined8 local_28;
  long *local_20;
  string *local_18;
  char **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar10 = param_1 + 0x40;
  local_40 = param_2;
  local_38 = param_3;
  iVar6 = FUN_010056b0(lVar10);
  if ((iVar6 != -1) &&
     (lVar12 = *(long *)(param_1 + 0x40),
     lVar12 + (long)iVar6 * 8 != lVar12 + (ulong)*(uint *)(param_1 + 0x48) * 8)) {
    return *(undefined8 *)(*(long *)(lVar12 + (long)iVar6 * 8) + 8);
  }
  plVar7 = (long *)FUN_009ddb58();
  sVar5 = local_38;
  pcVar4 = local_40;
  if (plVar7 != (long *)0x0) {
    if (local_38 == 0) {
      do {
        puVar16 = (undefined8 *)plVar7[1];
        if (puVar16[1] == 0) goto LAB_009dc858;
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
    else {
      do {
        puVar16 = (undefined8 *)plVar7[1];
        if ((puVar16[1] == sVar5) && (iVar6 = memcmp(pcVar4,(void *)*puVar16,sVar5), iVar6 == 0)) {
LAB_009dc858:
          (*(code *)puVar16[4])(&local_20);
          psVar13 = (string *)(local_20 + 1);
          if (local_40 == (char *)0x0) {
            local_18 = (string *)&DAT_0140e830;
          }
          else {
            std::string::string((string *)&local_18,local_40,local_38,(allocator *)&local_28);
          }
          std::string::swap(psVar13,(string *)&local_18);
          if ((allocator *)(local_18 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar13 = local_18 + -8;
            do {
              iVar6 = *(int *)psVar13;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(psVar13,0x10);
              if (bVar3) {
                *(int *)psVar13 = iVar6 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
            }
          }
          sVar5 = local_38;
          pcVar4 = local_40;
          uVar8 = FUN_010054c4(lVar10,local_40,local_38);
          lVar17 = *(long *)(param_1 + 0x40);
          lVar12 = *(long *)(lVar17 + (uVar8 & 0xffffffff) * 8);
          if ((lVar12 == 0) || (lVar12 == -8)) {
            if (lVar12 == -8) {
              *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
            }
            psVar11 = malloc(sVar5 + 0x11);
            if (psVar11 == (size_t *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            else {
              *psVar11 = sVar5;
              psVar11[1] = 0;
            }
            __dest = psVar11 + 2;
            if (sVar5 != 0) {
              __dest = memcpy(__dest,pcVar4,sVar5);
            }
            *(undefined1 *)((long)__dest + sVar5) = 0;
            *(size_t **)(lVar17 + (uVar8 & 0xffffffff) * 8) = psVar11;
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
            uVar8 = FUN_01005994(lVar10,uVar8 & 0xffffffff);
            plVar7 = (long *)(*(long *)(param_1 + 0x40) + (uVar8 & 0xffffffff) * 8);
            lVar12 = *(long *)(*(long *)(param_1 + 0x40) + (uVar8 & 0xffffffff) * 8);
            if (lVar12 != 0) goto LAB_009dcae8;
            do {
              do {
                plVar7 = plVar7 + 1;
                lVar12 = *plVar7;
              } while (lVar12 == 0);
LAB_009dcae8:
            } while (lVar12 == -8);
          }
          *(long **)(lVar12 + 8) = local_20;
          uVar1 = *(uint *)(param_1 + 0x30);
          if (*(uint *)(param_1 + 0x34) <= uVar1) {
            FUN_009dc530(param_1 + 0x28,0);
            uVar1 = *(uint *)(param_1 + 0x30);
          }
          plVar7 = local_20;
          uVar8 = (ulong)uVar1;
          lVar10 = *(long *)(param_1 + 0x28);
          if (lVar10 + uVar8 * 8 != 0) {
            local_20 = (long *)0x0;
            *(long **)(lVar10 + uVar8 * 8) = plVar7;
            lVar10 = *(long *)(param_1 + 0x28);
            uVar8 = (ulong)*(uint *)(param_1 + 0x30);
          }
          plVar7 = local_20;
          *(int *)(param_1 + 0x30) = (int)(uVar8 + 1);
          uVar15 = *(undefined8 *)(lVar10 + (uVar8 + 1 & 0xffffffff) * 8 + -8);
          if (local_20 == (long *)0x0) {
            return uVar15;
          }
          if (*(code **)(*local_20 + 8) != FUN_009dba54) {
            (**(code **)(*local_20 + 8))(local_20);
            return uVar15;
          }
          *local_20 = (long)&PTR_FUN_013851c0;
          paVar9 = (allocator *)(local_20[1] + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar14 = (int *)(local_20[1] + -8);
            do {
              iVar6 = *piVar14;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
              if (bVar3) {
                *piVar14 = iVar6 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy(paVar9);
            }
          }
          operator_delete(plVar7);
          return uVar15;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
  }
  lVar10 = FUN_009ddb58();
  if (lVar10 != 0) {
    std::string::string((string *)&local_20,"unsupported GC: ",(allocator *)&local_28);
    local_10 = &local_40;
    local_8 = 4;
    local_7 = 5;
    local_18 = (string *)&local_20;
                    /* WARNING: Subroutine does not return */
    FUN_00fec1d0(&local_18,1);
  }
  local_18 = (string *)0x1293258;
  local_10 = &local_40;
  local_8 = 3;
  local_7 = 5;
  FUN_01010fb4((string *)&local_20,&local_18);
  puVar16 = (undefined8 *)
            std::string::append((string *)&local_20,
                                " (did you remember to link and initialize the CodeGen library?)",
                                0x3f);
  local_28 = *puVar16;
  *puVar16 = &DAT_0140e830;
  if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    plVar7 = local_20 + -1;
    do {
      lVar10 = *plVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *(int *)plVar7 = (int)lVar10 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00fec364(&local_28,1);
}

