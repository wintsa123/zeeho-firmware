// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f2c9c4
// address: 0xf2c9c4
// body: available
// range: 0xf2c9c4-0xf2d167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf2d164 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f2d148) */
/* WARNING: Removing unreachable block (ram,0x00f2d128) */
/* WARNING: Removing unreachable block (ram,0x00f2cb84) */
/* WARNING: Removing unreachable block (ram,0x00f2cc60) */
/* WARNING: Removing unreachable block (ram,0x00f2cc38) */
/* WARNING: Removing unreachable block (ram,0x00f2cc4c) */
/* WARNING: Removing unreachable block (ram,0x00f2cc54) */
/* WARNING: Removing unreachable block (ram,0x00f2d118) */
/* WARNING: Removing unreachable block (ram,0x00f2ce0c) */
/* WARNING: Removing unreachable block (ram,0x00f2ce94) */
/* WARNING: Removing unreachable block (ram,0x00f2ce64) */
/* WARNING: Removing unreachable block (ram,0x00f2ce78) */
/* WARNING: Removing unreachable block (ram,0x00f2ce88) */
/* WARNING: Removing unreachable block (ram,0x00f2cea8) */
/* WARNING: Removing unreachable block (ram,0x00f2d138) */

undefined1
FUN_00f2c9c4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  allocator *paVar6;
  int *piVar7;
  string *psVar8;
  undefined8 *puVar9;
  string *psVar10;
  ulong uVar11;
  undefined8 *puVar12;
  string *psVar13;
  byte bVar14;
  long lVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  string *local_48;
  string *local_40;
  string *local_38;
  undefined8 local_30;
  long local_28;
  string local_20;
  undefined1 uStack_1f;
  undefined6 uStack_1e;
  string *local_18;
  string *local_10;
  string *local_8;
  
  lVar15 = *(long *)(param_1 + 8);
  psVar8 = (string *)0x0;
  uVar11 = (ulong)local_60 >> 0x10;
  local_60._0_2_ =
       CONCAT11(local_60._1_1_ & 0xc0 |
                *(byte *)(lVar15 + 0x31) & 1 | (*(byte *)(lVar15 + 0x31) >> 1 & 1) << 1 |
                (*(byte *)(lVar15 + 0x31) >> 2 & 1) << 2 | (*(byte *)(lVar15 + 0x31) >> 3 & 1) << 3
                | (*(byte *)(lVar15 + 0x31) >> 4 & 1) << 4 |
                (*(byte *)(lVar15 + 0x31) >> 5 & 1) << 5,
                *(byte *)(lVar15 + 0x30) & 1 | (*(byte *)(lVar15 + 0x30) >> 1 & 1) << 1 |
                (*(byte *)(lVar15 + 0x30) >> 2 & 1) << 2 | (*(byte *)(lVar15 + 0x30) >> 3 & 1) << 3
                | (*(byte *)(lVar15 + 0x30) >> 4 & 1) << 4 |
                (*(byte *)(lVar15 + 0x30) >> 5 & 1) << 5 | (*(byte *)(lVar15 + 0x30) >> 6 & 1) << 6
                | *(byte *)(lVar15 + 0x30) & 0x80);
  uVar4 = CONCAT62((int6)uVar11,(undefined2)local_60);
  local_60 = CONCAT44(*(undefined4 *)(lVar15 + 0x34),(int)uVar4);
  std::string::string((string *)&local_58,(string *)(lVar15 + 0x38));
  std::string::string((string *)&local_50,(string *)(lVar15 + 0x40));
  psVar10 = *(string **)(lVar15 + 0x48);
  psVar13 = *(string **)(lVar15 + 0x50);
  local_48 = (string *)0x0;
  uVar11 = (long)psVar13 - (long)psVar10;
  local_40 = (string *)0x0;
  local_38 = (string *)0x0;
  if ((long)uVar11 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) goto LAB_00f2d164;
    psVar8 = operator_new(uVar11);
    psVar10 = *(string **)(lVar15 + 0x48);
    psVar13 = *(string **)(lVar15 + 0x50);
  }
  local_38 = psVar8 + uVar11;
  local_48 = psVar8;
  local_40 = psVar8;
  if (psVar10 == psVar13) {
    bVar14 = (byte)local_60 >> 4 & 1;
  }
  else {
    do {
      if (psVar8 != (string *)0x0) {
        std::string::string(psVar8,psVar10);
      }
      psVar10 = psVar10 + 8;
      psVar8 = psVar8 + 8;
    } while (psVar13 != psVar10);
    bVar14 = (byte)local_60 >> 4 & 1;
    psVar10 = local_48;
    local_40 = psVar8;
    if (psVar8 == local_48) {
    }
    else {
      do {
        while( true ) {
          paVar6 = (allocator *)(*(long *)psVar10 + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f2cb88:
          psVar10 = psVar10 + 8;
          if (psVar8 == psVar10) goto LAB_00f2cbdc;
        }
        piVar7 = (int *)(*(long *)psVar10 + -8);
        do {
          iVar1 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar1) goto LAB_00f2cb88;
        psVar10 = psVar10 + 8;
        std::string::_Rep::_M_destroy(paVar6);
      } while (psVar8 != psVar10);
LAB_00f2cbdc:
      psVar8 = local_48;
    }
  }
  if (psVar8 != (string *)0x0) {
    operator_delete(psVar8);
  }
  if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    }
  }
  uVar4 = local_30;
  if ((allocator *)(local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_58 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0x18));
      uVar4 = local_30;
    }
  }
  if (bVar14 == 0) {
    lVar15 = *(long *)(param_1 + 8);
    local_30._1_1_ = (byte)((ulong)uVar4 >> 8);
    psVar8 = (string *)0x0;
    local_30._0_2_ =
         CONCAT11(local_30._1_1_ & 0xc0 |
                  *(byte *)(lVar15 + 0x31) & 1 | (*(byte *)(lVar15 + 0x31) >> 1 & 1) << 1 |
                  (*(byte *)(lVar15 + 0x31) >> 2 & 1) << 2 |
                  (*(byte *)(lVar15 + 0x31) >> 3 & 1) << 3 |
                  (*(byte *)(lVar15 + 0x31) >> 4 & 1) << 4 |
                  (*(byte *)(lVar15 + 0x31) >> 5 & 1) << 5,
                  *(byte *)(lVar15 + 0x30) & 1 | (*(byte *)(lVar15 + 0x30) >> 1 & 1) << 1 |
                  (*(byte *)(lVar15 + 0x30) >> 2 & 1) << 2 |
                  (*(byte *)(lVar15 + 0x30) >> 3 & 1) << 3 |
                  (*(byte *)(lVar15 + 0x30) >> 4 & 1) << 4 |
                  (*(byte *)(lVar15 + 0x30) >> 5 & 1) << 5 |
                  (*(byte *)(lVar15 + 0x30) >> 6 & 1) << 6 | *(byte *)(lVar15 + 0x30) & 0x80);
    uVar4 = CONCAT62((int6)((ulong)uVar4 >> 0x10),(undefined2)local_30);
    local_30 = (char *)CONCAT44(*(undefined4 *)(lVar15 + 0x34),(int)uVar4);
    std::string::string((string *)&local_28,(string *)(lVar15 + 0x38));
    std::string::string(&local_20,(string *)(lVar15 + 0x40));
    psVar13 = *(string **)(lVar15 + 0x50);
    psVar10 = *(string **)(lVar15 + 0x48);
    local_18 = (string *)0x0;
    uVar11 = (long)psVar13 - (long)psVar10;
    local_10 = (string *)0x0;
    local_8 = (string *)0x0;
    if ((long)uVar11 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) {
LAB_00f2d164:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      psVar8 = operator_new(uVar11);
      psVar13 = *(string **)(lVar15 + 0x50);
      psVar10 = *(string **)(lVar15 + 0x48);
    }
    local_8 = psVar8 + uVar11;
    local_18 = psVar8;
    local_10 = psVar8;
    if (psVar10 == psVar13) {
      bVar14 = (byte)local_30 >> 3 & 1;
    }
    else {
      do {
        if (psVar8 != (string *)0x0) {
          std::string::string(psVar8,psVar10);
        }
        psVar10 = psVar10 + 8;
        psVar8 = psVar8 + 8;
      } while (psVar13 != psVar10);
      bVar14 = (byte)local_30 >> 3 & 1;
      psVar10 = local_18;
      local_10 = psVar8;
      if (psVar8 != local_18) {
        do {
          paVar6 = (allocator *)(*(long *)psVar10 + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar7 = (int *)(*(long *)psVar10 + -8);
            do {
              iVar1 = *piVar7;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar6);
            }
          }
          psVar10 = psVar10 + 8;
        } while (psVar8 != psVar10);
        psVar8 = local_18;
      }
    }
    if (psVar8 != (string *)0x0) {
      operator_delete(psVar8);
    }
    lVar15 = CONCAT62(uStack_1e,CONCAT11(uStack_1f,local_20));
    paVar6 = (allocator *)(lVar15 + -0x18);
    if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(lVar15 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar6);
      }
    }
    if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_28 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
      }
    }
    if (bVar14 != 0) {
      uVar5 = FUN_00f5035c(param_1,param_2,param_3,param_4,param_5);
      return uVar5;
    }
    local_70 = param_4;
    uStack_68 = param_5;
    FUN_01002488(*(undefined8 *)(param_1 + 0xd0),param_2,1,param_3,&local_70,1,0,0,1);
    puVar9 = *(undefined8 **)(param_1 + 0x140);
    puVar12 = *(undefined8 **)(param_1 + 0x138);
    while (puVar9 != puVar12) {
      puVar9 = puVar9 + -1;
      uStack_1f = 1;
      local_30 = "while in macro instantiation";
      local_20 = (string)0x3;
      local_60 = 0;
      local_58 = 0;
      FUN_01002488(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)*puVar9,3,&local_30,&local_60,1,0,
                   0,1);
    }
  }
  return 0;
}

