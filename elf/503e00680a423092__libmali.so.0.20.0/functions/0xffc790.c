// 功能：功能未能确认；可见对 std::string::assign、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ffc790
// address: 0xffc790
// body: available
// range: 0xffc790-0xffcd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffc884 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffcd38) */

string * FUN_00ffc790(string *param_1,undefined8 param_2,char *param_3,ulong param_4,char *param_5,
                     ulong param_6,string *param_7)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  ulong uVar7;
  ulong *puVar8;
  int *piVar9;
  undefined1 uVar10;
  ulong uVar11;
  ulong uVar12;
  char *local_100;
  ulong local_f8;
  undefined1 local_e1;
  ulong *local_e0;
  long local_d8;
  char *local_d0;
  ulong local_c8;
  char *local_c0;
  char **local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  char **local_a8;
  char *local_a0;
  undefined1 local_98;
  undefined1 local_97;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  local_100 = param_3;
  local_f8 = param_4;
  if ((param_7 != (string *)0x0) && (*(long *)(*(long *)param_7 + -0x18) != 0)) {
    std::string::assign(param_7,"",0);
  }
  cVar5 = FUN_00ffc568(param_2,param_5,param_6,&local_90);
  if (cVar5 == '\0') {
    if (param_5 == (char *)0x0) {
      *(undefined1 **)param_1 = &DAT_0140e830;
    }
    else {
      std::string::string(param_1,param_5,param_6,(allocator *)&local_a8);
    }
  }
  else {
    pcVar6 = (char *)*local_90;
    if (pcVar6 == param_5) {
      local_e0 = (ulong *)&DAT_0140e830;
    }
    else {
      if ((pcVar6 != (char *)0x0) && (param_5 == (char *)0x0)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_S_construct null not valid");
      }
      uVar11 = (long)pcVar6 - (long)param_5;
      puVar8 = (ulong *)std::string::_Rep::_S_create(uVar11,0,(allocator *)&local_a8);
      local_e0 = puVar8 + 3;
      if (uVar11 == 1) {
        *(char *)(puVar8 + 3) = *param_5;
      }
      else {
        local_e0 = memcpy(local_e0,param_5,uVar11);
      }
      if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) {
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = uVar11;
        *(undefined1 *)((long)puVar8 + uVar11 + 0x18) = 0;
      }
    }
    if (local_f8 != 0) {
LAB_00ffc908:
      do {
        local_e1 = 0x5c;
        uVar7 = FUN_01005e14(&local_100,&local_e1,1,0);
        uVar11 = local_f8;
        pcVar6 = local_100;
        if (uVar7 == 0xffffffffffffffff) {
          std::string::append((string *)&local_e0,local_100,local_f8);
LAB_00ffcaf4:
          if (((local_f8 != uVar11) && (param_7 != (string *)0x0)) &&
             (*(long *)(*(long *)param_7 + -0x18) == 0)) {
            std::string::assign(param_7,"replacement string contained trailing backslash",0x2f);
          }
          break;
        }
        if (uVar7 == 0) {
          if (local_f8 == 0) {
            uVar11 = 0;
            goto LAB_00ffcbe0;
          }
          uVar7 = local_f8 - 1;
          uVar11 = 0;
          uVar12 = 1;
        }
        else {
          uVar12 = uVar7 + 1;
          uVar11 = uVar7;
          if (local_f8 < uVar7) {
            uVar11 = local_f8;
          }
          if (local_f8 < uVar12) {
LAB_00ffcbe0:
            uVar7 = 0;
            uVar12 = local_f8;
          }
          else if (uVar7 == 0xfffffffffffffffe) {
            uVar7 = local_f8 + 1;
          }
          else {
            uVar7 = local_f8 - uVar12;
          }
        }
        pcVar1 = local_100 + uVar12;
        std::string::append((string *)&local_e0,local_100,uVar11);
        if (uVar7 == 0) goto LAB_00ffcaf4;
        bVar3 = pcVar6[uVar12];
        local_100 = pcVar1;
        local_f8 = uVar7;
        if (bVar3 == 0x6e) {
          uVar7 = local_e0[-3];
          uVar11 = uVar7 + 1;
          if ((local_e0[-2] < uVar11) || (0 < (int)local_e0[-1])) {
            std::string::reserve((string *)&local_e0,uVar11);
            uVar7 = local_e0[-3];
          }
          uVar10 = 10;
LAB_00ffcb6c:
          *(undefined1 *)((long)local_e0 + uVar7) = uVar10;
joined_r0x00ffcb80:
          if (local_e0 != (ulong *)&DAT_0140e830) {
            *(undefined4 *)(local_e0 + -1) = 0;
            local_e0[-3] = uVar11;
            *(undefined1 *)((long)local_e0 + uVar11) = 0;
          }
          if (local_f8 == 0) {
            local_f8 = 0;
          }
          else {
            local_f8 = local_f8 - 1;
            local_100 = local_100 + 1;
          }
          if (local_f8 == 0) break;
          goto LAB_00ffc908;
        }
        if (0x6e < bVar3) {
          if (bVar3 == 0x74) {
            uVar7 = local_e0[-3];
            uVar11 = uVar7 + 1;
            if ((local_e0[-2] < uVar11) || (0 < (int)local_e0[-1])) {
              std::string::reserve((string *)&local_e0,uVar11);
              uVar7 = local_e0[-3];
            }
            uVar10 = 9;
            goto LAB_00ffcb6c;
          }
LAB_00ffcc2c:
          uVar7 = local_e0[-3];
          uVar11 = uVar7 + 1;
          if ((local_e0[-2] < uVar11) || (0 < (int)local_e0[-1])) {
            std::string::reserve((string *)&local_e0,uVar11);
            uVar7 = local_e0[-3];
          }
          *(byte *)((long)local_e0 + uVar7) = bVar3;
          goto joined_r0x00ffcb80;
        }
        if (9 < bVar3 - 0x30) goto LAB_00ffcc2c;
        uVar11 = FUN_01006044(&local_100,"0123456789",10,0);
        pcVar6 = local_100;
        local_c8 = 0;
        if ((uVar11 != 0) && (local_c8 = uVar11, local_f8 < uVar11)) {
          local_c8 = local_f8;
        }
        local_f8 = local_f8 - local_c8;
        local_d0 = local_100;
        local_100 = local_100 + local_c8;
        cVar5 = FUN_01006800(pcVar6,local_c8,10,&local_a8);
        if (((cVar5 == '\0') && (local_a8 == (char **)((ulong)local_a8 & 0xffffffff))) &&
           ((uint)local_a8 < local_88)) {
          std::string::append((string *)&local_e0,(char *)local_90[(long)local_a8 * 2],
                              local_90[(long)local_a8 * 2 + 1]);
        }
        else if ((param_7 != (string *)0x0) && (*(long *)(*(long *)param_7 + -0x18) == 0)) {
          local_c0 = "invalid backreference string \'";
          local_a8 = &local_c0;
          local_a0 = "\'";
          local_98 = 2;
          local_b0 = 3;
          local_af = 5;
          local_97 = 3;
          local_b8 = &local_d0;
          FUN_01010fb4((string *)&local_d8,&local_a8);
          std::string::swap(param_7,(string *)&local_d8);
          if ((allocator *)(local_d8 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_d8 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_d8 + -0x18));
            }
          }
        }
      } while (local_f8 != 0);
    }
    std::string::append((string *)&local_e0,(char *)(*local_90 + local_90[1]),
                        (ulong)(param_5 + (param_6 - (*local_90 + local_90[1]))));
    *(ulong **)param_1 = local_e0;
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return param_1;
}

