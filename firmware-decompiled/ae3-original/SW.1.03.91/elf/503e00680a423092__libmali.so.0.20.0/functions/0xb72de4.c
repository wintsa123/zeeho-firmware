// 功能：功能未能确认；可见对 strlen、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00b72de4
// address: 0xb72de4
// body: available
// range: 0xb72de4-0xb7323f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7323c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b72de4(long *param_1,long param_2,uint param_3,long *param_4,char param_5,
                 undefined8 param_6,undefined1 param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined1 auStack_30 [8];
  long local_28;
  char *local_20;
  size_t local_18;
  code *local_10;
  code *local_8;
  
  uVar17 = 0;
  pcVar11 = *(code **)(**(long **)(*(long *)(*(long *)(param_2 + 0x20) + 0x38) + 0x10) + 0x28);
  if (pcVar11 != (code *)&LAB_005bb2fc) {
    uVar17 = (*pcVar11)();
  }
  lVar13 = *(long *)(param_2 + 0x28) + (ulong)param_3 * 0x20;
  cVar4 = *(char *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x20);
  switch(cVar4) {
  case '\0':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
    if ((param_5 != '\0') && (cVar4 == '\0')) {
      uVar6 = 0;
      if (((*(byte *)(lVar13 + 2) & 0xf0) != 0) && ((*(byte *)(lVar13 + 3) & 1) == 0)) {
        uVar6 = FUN_00a5a980(*(undefined8 *)(lVar13 + 8),param_3);
      }
      goto LAB_00b73038;
    }
    break;
  case '\x01':
    sVar5 = **(short **)(param_2 + 0x18);
    if ((((param_3 == 2) && (sVar5 == 7)) || ((param_3 == 3 && (sVar5 == 8)))) ||
       ((((1 < param_3 && (sVar5 == 0xe)) && ((param_3 & 1) == 0)) ||
        ((param_3 == 3 && (sVar5 == 10)))))) {
      FUN_00a78dcc(*param_1,lVar13);
      FUN_00a78ce0(*param_1,*(undefined8 *)(lVar13 + 0x10),param_4);
      return;
    }
    break;
  case '\x05':
    FUN_00b72d20(param_1,*(undefined4 *)(lVar13 + 0x10));
    return;
  case '\f':
    uVar18 = *(ulong *)(lVar13 + 0x10);
    uVar3 = *(uint *)((long *)param_1[2] + 2);
    lVar13 = *(long *)param_1[2];
    if (uVar3 != 0) {
      uVar12 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar3 - 1);
      lVar8 = uVar12 * 0x10;
      if (uVar18 == *(ulong *)(lVar13 + lVar8)) {
LAB_00b730e4:
        if (lVar13 + lVar8 != lVar13 + (ulong)uVar3 * 0x10) {
          lVar16 = *param_1;
          lVar10 = (**(code **)(*param_4 + 0x38))(param_4);
          local_20 = *(char **)(lVar10 + (ulong)*(uint *)(lVar13 + lVar8 + 8) * 8);
          if (local_20 == (char *)0x0) {
            local_18 = 0;
          }
          else {
            local_18 = strlen(local_20);
          }
          FUN_01005d80(&local_28,&local_20);
          FUN_0101f278(lVar16,local_28,*(undefined8 *)(local_28 + -0x18));
          if ((undefined8 *)(local_28 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
            return;
          }
          FUN_00b72028((undefined8 *)(local_28 + -0x18),auStack_30);
          return;
        }
      }
      else if (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffffc) {
        iVar15 = 1;
        do {
          uVar1 = (int)uVar12 + iVar15;
          iVar15 = iVar15 + 1;
          uVar12 = (ulong)(uVar1 & uVar3 - 1);
          lVar8 = uVar12 * 0x10;
          if (uVar18 == *(ulong *)(lVar13 + lVar8)) goto LAB_00b730e4;
        } while (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffffc);
      }
    }
    lVar13 = *param_1;
    if ((ulong)(*(long *)(lVar13 + 0x10) - (long)*(char **)(lVar13 + 0x18)) < 0xe) {
      FUN_0101f278(lVar13,"CustomRegMask(",0xe);
    }
    else {
      builtin_strncpy(*(char **)(lVar13 + 0x18),"CustomRegMask(",0xe);
      *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 0xe;
    }
    lVar8 = param_4[2];
    bVar14 = false;
    iVar15 = 0;
    if (0 < (int)lVar8) {
      do {
        iVar2 = iVar15 + 0x1f;
        if (-1 < iVar15) {
          iVar2 = iVar15;
        }
        if ((*(uint *)(uVar18 + (long)(iVar2 >> 5) * 4) >> (ulong)(iVar15 % 0x20 & 0x1f) & 1) != 0)
        {
          if (bVar14) {
            puVar7 = *(undefined1 **)(lVar13 + 0x18);
            if (puVar7 < *(undefined1 **)(lVar13 + 0x10)) {
              *(undefined1 **)(lVar13 + 0x18) = puVar7 + 1;
              *puVar7 = 0x2c;
            }
            else {
              FUN_0101f140(lVar13,0x2c);
            }
          }
          FUN_00b36ef8(&local_20,iVar15,param_4,0,0);
          if (local_10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_8)(&local_20,lVar13);
          if (local_10 != (code *)0x0) {
            (*local_10)(&local_20,&local_20,3);
          }
          bVar14 = true;
        }
        iVar15 = iVar15 + 1;
      } while ((int)lVar8 != iVar15);
    }
    puVar7 = *(undefined1 **)(lVar13 + 0x18);
    if (puVar7 < *(undefined1 **)(lVar13 + 0x10)) {
      *(undefined1 **)(lVar13 + 0x18) = puVar7 + 1;
      *puVar7 = 0x29;
    }
    else {
      FUN_0101f140(lVar13,0x29);
    }
  default:
    return;
  }
  uVar6 = 0;
LAB_00b73038:
  lVar8 = FUN_00a5a00c(param_2);
  uVar9 = 0;
  pcVar11 = *(code **)(**(long **)(lVar8 + 8) + 0x20);
  if (pcVar11 != (code *)&LAB_005c5238) {
    uVar9 = (*pcVar11)(*(long **)(lVar8 + 8));
  }
  FUN_00a7943c(lVar13,*param_1,param_1[1],param_6,param_7,0,param_5,uVar6,param_4,uVar9,uVar17);
  return;
}

