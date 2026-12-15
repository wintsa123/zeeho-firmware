// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_00f6c914
// address: 0xf6c914
// body: available
// range: 0xf6c914-0xf6ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf6ce0c to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f6cd10) */
/* WARNING: Removing unreachable block (ram,0x00f6cdc8) */
/* WARNING: Removing unreachable block (ram,0x00f6cd20) */

void FUN_00f6c914(long param_1)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  string *this;
  int *piVar6;
  size_t __n;
  ulong __n_00;
  size_t __n_01;
  undefined1 *__s1;
  _Rb_tree_node_base *p_Var7;
  void *pvVar8;
  _Rb_tree_node_base *local_60;
  undefined1 *local_48;
  long local_40;
  long local_38;
  string *local_30 [2];
  char local_20;
  char local_1f;
  string *local_18;
  string *local_10;
  char local_8;
  undefined1 local_7;
  
  if (*(char **)(param_1 + 0x348) == (char *)0x0) {
    local_48 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_48,*(char **)(param_1 + 0x348),
                        (ulong)*(uint *)(param_1 + 0x350),(allocator *)&local_18);
  }
  __n_01 = *(size_t *)(local_48 + -0x18);
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x3e0);
  p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x3f0);
  __s1 = local_48;
  if (p_Var7 != p_Var1) {
    do {
      while( true ) {
        pvVar8 = *(void **)(p_Var7 + 0x20);
        __n = *(size_t *)((long)pvVar8 + -0x18);
        if ((__n_01 < __n) || ((__n != 0 && (iVar5 = memcmp(__s1,pvVar8,__n), iVar5 != 0)))) break;
        local_20 = '\x04';
        local_30[0] = (string *)(p_Var7 + 0x28);
        local_1f = '\x01';
        if (*(ulong *)(__s1 + -0x18) < *(ulong *)((long)pvVar8 + -0x18)) {
LAB_00f6cdfc:
          local_1f = 1;
          local_20 = 4;
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                    );
        }
        std::string::string((string *)&local_38,(string *)&local_48,*(ulong *)((long)pvVar8 + -0x18)
                            ,0xffffffffffffffff);
        if (local_20 == '\0') {
          local_8 = '\0';
          local_7 = 1;
        }
        else if (local_20 == '\x01') {
          local_8 = '\x04';
          local_7 = 1;
          local_18 = (string *)&local_38;
        }
        else {
          if (local_1f == '\x01') {
            local_18 = local_30[0];
            local_8 = local_20;
          }
          else {
            local_8 = '\x02';
            local_18 = (string *)local_30;
          }
          local_7 = 4;
          local_10 = (string *)&local_38;
        }
        FUN_01010fb4((string *)&local_40,&local_18);
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f6b95c((undefined8 *)(local_38 + -0x18),&local_18);
        }
        std::string::swap((string *)&local_48,(string *)&local_40);
        if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar6 = (int *)(local_40 + -8);
          do {
            iVar5 = *piVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar4) {
              *piVar6 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
          }
        }
        __s1 = local_48;
        p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
        __n_01 = *(size_t *)(__s1 + -0x18);
        if (p_Var1 == p_Var7) goto LAB_00f6ca5c;
      }
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    } while (p_Var1 != p_Var7);
  }
LAB_00f6ca5c:
  *(undefined4 *)(param_1 + 0x350) = 0;
  if (*(uint *)(param_1 + 0x354) < __n_01) {
    FUN_00ffe354(param_1 + 0x348,param_1 + 0x358,__n_01,1);
    pvVar8 = (void *)(*(long *)(param_1 + 0x348) + (ulong)*(uint *)(param_1 + 0x350));
  }
  else {
    iVar5 = 0;
    pvVar8 = *(void **)(param_1 + 0x348);
    if (__n_01 == 0) goto LAB_00f6ca94;
  }
  memcpy(pvVar8,__s1,__n_01);
  iVar5 = *(int *)(param_1 + 0x350);
LAB_00f6ca94:
  local_60 = *(_Rb_tree_node_base **)(param_1 + 0x428);
  *(int *)(param_1 + 0x350) = iVar5 + (int)__n_01;
  if (local_60 != (_Rb_tree_node_base *)(param_1 + 0x418)) {
    do {
      this = *(string **)(local_60 + 0x30);
      psVar2 = this + (ulong)*(uint *)(local_60 + 0x38) * 8;
      for (; this != psVar2; this = this + 8) {
        p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x3f0);
joined_r0x00f6caf4:
        if (p_Var1 != p_Var7) {
          do {
            pvVar8 = *(void **)(p_Var7 + 0x20);
            __n_00 = *(ulong *)((long)pvVar8 + -0x18);
            if ((__n_00 <= *(ulong *)((long)*(void **)this + -0x18)) &&
               ((__n_00 == 0 || (iVar5 = memcmp(*(void **)this,pvVar8,__n_00), iVar5 == 0)))) {
              local_20 = '\x04';
              local_30[0] = (string *)(p_Var7 + 0x28);
              local_1f = '\x01';
              if (*(ulong *)(*(long *)this + -0x18) < *(ulong *)((long)pvVar8 + -0x18))
              goto LAB_00f6cdfc;
              std::string::string((string *)&local_38,this,*(ulong *)((long)pvVar8 + -0x18),
                                  0xffffffffffffffff);
              if (local_20 == '\0') {
                local_8 = '\0';
                local_7 = 1;
              }
              else if (local_20 == '\x01') {
                local_8 = '\x04';
                local_7 = 1;
                local_18 = (string *)&local_38;
              }
              else {
                if (local_1f == '\x01') {
                  local_18 = local_30[0];
                  local_8 = local_20;
                }
                else {
                  local_8 = '\x02';
                  local_18 = (string *)local_30;
                }
                local_7 = 4;
                local_10 = (string *)&local_38;
              }
              FUN_01010fb4((string *)&local_40,&local_18);
              if ((allocator *)(local_38 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar6 = (int *)(local_38 + -8);
                do {
                  iVar5 = *piVar6;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                  if (bVar4) {
                    *piVar6 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
                }
              }
              std::string::swap(this,(string *)&local_40);
              if ((allocator *)(local_40 + -0x18) !=
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                piVar6 = (int *)(local_40 + -8);
                do {
                  iVar5 = *piVar6;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                  if (bVar4) {
                    *piVar6 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 < 1) goto code_r0x00f6cbec;
              }
            }
            p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
            if (p_Var1 == p_Var7) break;
          } while( true );
        }
      }
      local_60 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_60);
    } while ((_Rb_tree_node_base *)(param_1 + 0x418) != local_60);
  }
  if ((undefined8 *)(local_48 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00f6b95c(local_48 + -0x18,&local_18);
  return;
code_r0x00f6cbec:
  std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
  p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
  goto joined_r0x00f6caf4;
}

