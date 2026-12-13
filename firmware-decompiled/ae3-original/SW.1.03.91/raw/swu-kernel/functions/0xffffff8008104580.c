// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008104580
// address: 0xffffff8008104580
// body: available
// range: 0xffffff8008104580-0xffffff80081046ab inclusive
// range: 0xffffff80081046b0-0xffffff80081047f3 inclusive
// range: 0xffffff80081047f8-0xffffff800810485b inclusive
// range: 0xffffff8008104860-0xffffff80081048f3 inclusive
// range: 0xffffff80081048f8-0xffffff8008104903 inclusive
// range: 0xffffff8008104908-0xffffff8008104947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80081048b4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008104938 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ffffff8008104580(long param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  char cVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  if (DAT_ffffff80089be7f0 != '\0') {
    return false;
  }
  if ((*(long *)(param_1 + 0x10) == 0) &&
     (FUN_ffffff8008045050(&DAT_ffffff80089dd0f0,0,&local_8), local_8 != 0)) {
    return true;
  }
  uVar5 = sp_el0;
  cVar6 = FUN_ffffff8008103558(uVar5);
  if (cVar6 != '\0') {
    FUN_ffffff8008103a60(uVar5);
    FUN_ffffff8008103b30(uVar5);
    return (bool)cVar6;
  }
  if ((*(uint *)(param_1 + 0x18) != 0) && ((*(uint *)(param_1 + 0x18) & 0x880) == 0)) {
    return true;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    iVar2 = _DAT_ffffff8008ab101c;
    *(long *)(param_1 + 0x20) = DAT_ffffff80089be7f8 + _DAT_ffffff8008ab2d90;
    if (iVar2 != 0) {
LAB_ffffff80081046f0:
      if (*(int *)(param_1 + 0x1c) != -1) {
        FUN_ffffff8008157278(param_1);
        if (_DAT_ffffff8008ab101c == 2) {
          pcVar8 = s_compulsory_ffffff8008792778;
        }
        else {
          pcVar8 = s_system_wide_ffffff8008792788;
        }
                    /* WARNING: Subroutine does not return */
        FUN_ffffff80080fcb70(s_Out_of_memory___s_panic_on_oom_i_ffffff80087927c8,pcVar8);
      }
      if (*(long *)(param_1 + 0x10) != 0) goto LAB_ffffff8008104798;
    }
    if ((((_DAT_ffffff8008ab1020 != 0) && (lVar10 = sp_el0, *(long *)(lVar10 + 0x358) != 0)) &&
        (*(int *)(lVar10 + 0x40c) != 1)) &&
       (((*(uint *)(lVar10 + 0x2c) >> 0x15 & 1) == 0 &&
        (*(short *)(*(long *)(lVar10 + 0x610) + 0x392) != -1000)))) {
      piVar1 = (int *)(lVar10 + 0x28);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      *(long *)(param_1 + 0x28) = lVar10;
      FUN_ffffff8008103df8(param_1,s_Out_of_memory__oom_kill_allocati_ffffff80087927f8);
      return true;
    }
    FUN_ffffff8008086b80();
    puVar11 = &DAT_ffffff80089c4f80;
LAB_ffffff800810471c:
    do {
      do {
        lVar10 = *(long *)(puVar11 + 0x308);
        puVar11 = (undefined *)(lVar10 + -0x308);
        if (puVar11 == &DAT_ffffff80089c4f80) goto LAB_ffffff8008104794;
      } while ((*(int *)(lVar10 + 0x104) == 1) || ((*(uint *)(lVar10 + -0x2dc) >> 0x15 & 1) != 0));
      if ((*(int *)(param_1 + 0x1c) == -1) ||
         (lVar9 = *(long *)(*(long *)(lVar10 + 0x308) + 0x398), lVar9 == 0)) {
        if (*(char *)(*(long *)(lVar10 + 0x308) + 0x390) == '\0') {
          uVar7 = FUN_ffffff8008103c78(puVar11,*(undefined8 *)(param_1 + 0x20));
          if (((uVar7 == 0) || (uVar7 < *(ulong *)(param_1 + 0x30))) ||
             ((lVar9 = *(long *)(param_1 + 0x28), uVar7 == *(ulong *)(param_1 + 0x30) &&
              (-1 < *(int *)(lVar9 + 0x3ac))))) goto LAB_ffffff800810471c;
        }
        else {
          lVar9 = *(long *)(param_1 + 0x28);
          uVar7 = 0xffffffffffffffff;
        }
        if (lVar9 != 0) {
          piVar1 = (int *)(lVar9 + 0x28);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar2 = *piVar1;
            cVar6 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar2 + -1 == 0) {
            FUN_ffffff800801d080();
          }
        }
        piVar1 = (int *)(lVar10 + -0x2e0);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        *(undefined **)(param_1 + 0x28) = puVar11;
        *(ulong *)(param_1 + 0x30) = uVar7;
        goto LAB_ffffff800810471c;
      }
    } while (((uint)*(undefined8 *)(lVar9 + 0x2e0) >> 0x15 & 1) != 0);
    if (*(long *)(param_1 + 0x28) != 0) {
      piVar1 = (int *)(*(long *)(param_1 + 0x28) + 0x28);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        FUN_ffffff800801d080();
      }
    }
    *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
LAB_ffffff8008104794:
    FUN_ffffff8008086d88();
  }
  else {
    uVar7 = 1;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined8 *)(param_1 + 8) = 0;
    if (_DAT_ffffff8008ab101c == 0) goto LAB_ffffff8008104604;
    if (_DAT_ffffff8008ab101c == 2) goto LAB_ffffff80081046f0;
  }
LAB_ffffff8008104798:
  uVar7 = *(ulong *)(param_1 + 0x20);
LAB_ffffff8008104604:
  lVar10 = *(long *)(param_1 + 0x28);
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar4 = (ulong)(*(long *)(param_1 + 0x30) * 1000) / uVar7;
  }
  *(ulong *)(param_1 + 0x30) = uVar4;
  if (lVar10 == 0) {
    if ((*(int *)(param_1 + 0x1c) != -1) && (*(long *)(param_1 + 0x10) == 0)) {
      FUN_ffffff8008157278(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_ffffff80080fcb70(s_Out_of_memory_and_no_killable_pr_ffffff8008792828);
    }
  }
  else if (lVar10 - 1U < 0xfffffffffffffffd || lVar10 == -2) {
    if (*(long *)(param_1 + 0x10) == 0) {
      pcVar8 = s_Out_of_memory_ffffff8008792798;
    }
    else {
      pcVar8 = s_Memory_cgroup_out_of_memory_ffffff80087927a8;
    }
    FUN_ffffff8008103df8(param_1,pcVar8);
    FUN_ffffff8008683008(1);
    lVar10 = *(long *)(param_1 + 0x28);
  }
  return lVar10 != 0;
}

