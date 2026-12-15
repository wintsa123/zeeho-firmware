// 功能：功能未能确认；可见对 std::string::string、memcmp 的调用。
// rea decompile_all
// name: FUN_007dd64c
// address: 0x7dd64c
// body: available
// range: 0x7dd64c-0x7dda03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007dd9f4) */
/* WARNING: Removing unreachable block (ram,0x007dd988) */

undefined1  [16]
FUN_007dd64c(long param_1,char *param_2,undefined1 param_3,undefined8 param_4,
            _Rb_tree_node_base param_5)

{
  _Rb_tree_node_base *p_Var1;
  size_t __n;
  int iVar2;
  char cVar3;
  undefined1 *__s2;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  _Rb_tree_node_base *p_Var7;
  allocator *paVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  _Rb_tree_node_base *p_Var14;
  void *__s1;
  ulong uVar15;
  undefined1 auVar16 [16];
  allocator aaStack_18 [8];
  undefined1 *local_10;
  _Rb_tree_node_base local_8;
  
  std::string::string((string *)&local_10,param_2,aaStack_18);
  __s2 = local_10;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x328);
  local_8 = param_5;
  if (*(_Rb_tree_node_base **)(param_1 + 0x330) == (_Rb_tree_node_base *)0x0) {
    p_Var14 = p_Var1;
  }
  else {
    uVar11 = *(ulong *)(local_10 + -0x18);
    p_Var14 = p_Var1;
    p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x330);
    do {
      while( true ) {
        __s1 = *(void **)(p_Var7 + 0x20);
        uVar15 = *(ulong *)((long)__s1 + -0x18);
        __n = uVar15;
        if (uVar11 < uVar15) {
          __n = uVar11;
        }
        uVar5 = memcmp(__s1,__s2,__n);
        uVar6 = (ulong)uVar5;
        if (uVar5 != 0) break;
        uVar6 = uVar15 - uVar11;
        if (0x7fffffff < (long)uVar6) goto LAB_007dd700;
        if (-0x80000001 < (long)uVar6) break;
LAB_007dd7a4:
        p_Var7 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
        if (p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_007dd738;
      }
      if ((int)uVar6 < 0) goto LAB_007dd7a4;
LAB_007dd700:
      uVar5 = memcmp(__s2,__s1,__n);
      uVar6 = (ulong)uVar5;
      if (uVar5 == 0) {
        uVar6 = uVar11 - uVar15;
        if (0x7fffffff < (long)uVar6) goto LAB_007dd798;
        if (-0x80000001 < (long)uVar6) goto LAB_007dd794;
      }
      else {
LAB_007dd794:
        if (-1 < (int)uVar6) {
LAB_007dd798:
          if ((byte)p_Var7[0x28] < (byte)param_5) goto LAB_007dd7a4;
        }
      }
      auVar16._8_8_ = p_Var7 + 0x10;
      p_Var14 = p_Var7;
      p_Var7 = *(_Rb_tree_node_base **)auVar16._8_8_;
    } while (*(_Rb_tree_node_base **)auVar16._8_8_ != (_Rb_tree_node_base *)0x0);
LAB_007dd738:
    if ((p_Var1 != p_Var14) && (bVar4 = std::operator<((string *)&local_10,p_Var14 + 0x20), !bVar4))
    goto joined_r0x007dd860;
  }
  p_Var7 = operator_new(0x38);
  *(undefined1 **)(p_Var7 + 0x20) = local_10;
  local_10 = &DAT_0140e830;
  p_Var7[0x28] = local_8;
  *(undefined8 *)(p_Var7 + 0x30) = 0;
  auVar16 = FUN_007dd318(param_1 + 800,p_Var14,p_Var7 + 0x20);
  auVar16._8_8_ = auVar16._8_8_;
  p_Var14 = auVar16._0_8_;
  if (auVar16._8_8_ == (_Rb_tree_node_base *)0x0) {
    paVar8 = (allocator *)(*(long *)(p_Var7 + 0x20) + -0x18);
    if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar13 = (int *)(*(long *)(p_Var7 + 0x20) + -8);
      do {
        iVar2 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
      }
    }
    operator_delete(p_Var7);
    __s2 = local_10;
  }
  else {
    if ((p_Var14 == (_Rb_tree_node_base *)0x0) && (p_Var1 != auVar16._8_8_)) {
      bVar4 = std::operator<(p_Var7 + 0x20,auVar16._8_8_ + 0x20);
    }
    else {
      bVar4 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar4,p_Var7,auVar16._8_8_,p_Var1);
    *(long *)(param_1 + 0x348) = *(long *)(param_1 + 0x348) + 1;
    p_Var14 = p_Var7;
    __s2 = local_10;
  }
joined_r0x007dd860:
  if ((allocator *)(__s2 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(__s2 + -8);
    do {
      iVar2 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(__s2 + -0x18));
    }
  }
  uVar11 = *(ulong *)(p_Var14 + 0x30);
  if (uVar11 == 0) {
    puVar12 = *(undefined8 **)(param_1 + 200);
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar12;
    }
    local_10 = (undefined1 *)0x0;
    uVar9 = FUN_007d7150(param_3,param_4);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *(undefined2 *)(puVar12 + 3) = 0x28;
    puVar12[5] = uVar9;
    *(undefined4 *)((long)puVar12 + 0x1c) = 0xffffffff;
    puVar12[4] = 0;
    puVar12[6] = 0;
    *(undefined2 *)(puVar12 + 7) = 0;
    *(undefined4 *)((long)puVar12 + 0x3c) = 0;
    *(undefined2 *)((long)puVar12 + 0x3a) = 1;
    puVar12[8] = local_10;
    if (local_10 != (undefined1 *)0x0) {
      FUN_00ef4ba0((string *)&local_10,local_10,puVar12 + 8);
    }
    puVar12[10] = param_2;
    *(byte *)((long)puVar12 + 0x49) = *(byte *)((long)puVar12 + 0x49) & 0xf0;
    *(undefined1 *)(puVar12 + 9) = 0;
    *(undefined2 *)((long)puVar12 + 0x1a) = 0;
    *(_Rb_tree_node_base *)(puVar12 + 0xb) = param_5;
    *(undefined8 **)(p_Var14 + 0x30) = puVar12;
    lVar10 = *(long *)(param_1 + 0xb8);
    puVar12[2] = (long *)(param_1 + 0xb8);
    puVar12[1] = lVar10;
    *(undefined8 **)(lVar10 + 8) = puVar12 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar12 + 1;
    uVar11 = *(ulong *)(p_Var14 + 0x30);
  }
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar11;
  return auVar16;
}

