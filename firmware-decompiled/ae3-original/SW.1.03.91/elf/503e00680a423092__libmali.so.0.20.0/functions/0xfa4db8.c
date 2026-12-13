// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_00fa4db8
// address: 0xfa4db8
// body: available
// range: 0xfa4db8-0xfa53cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fa5174) */

ulong * FUN_00fa4db8(ulong *param_1,long *param_2,void *param_3,size_t param_4,undefined8 param_5,
                    long param_6,long param_7,long param_8)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  void *__dest;
  ulong uVar7;
  char *pcVar8;
  int *piVar9;
  string *this;
  ulong __n;
  string *psVar10;
  allocator *paVar11;
  char *__src;
  allocator aaStack_28 [8];
  undefined1 *local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if ((param_6 == 0) || (param_8 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_4 == 4) {
    iVar5 = memcmp(param_3,&LAB_0130a820,4);
    if (iVar5 == 0) {
      FUN_00fa46a4(param_5,param_6,param_7,param_8);
      goto LAB_00fa4e10;
    }
  }
  else if (param_4 == 0) goto LAB_00fa4e10;
  lVar6 = FUN_00fa455c(param_3,param_4,param_5,param_6);
  if (lVar6 == 0) {
    lVar6 = FUN_010210a8();
    if (*(char **)(lVar6 + 0x10) == *(char **)(lVar6 + 0x18)) {
      lVar6 = FUN_0101f278(lVar6,"\'",1);
      __dest = *(void **)(lVar6 + 0x18);
    }
    else {
      **(char **)(lVar6 + 0x18) = '\'';
      __dest = (void *)(*(long *)(lVar6 + 0x18) + 1);
      *(void **)(lVar6 + 0x18) = __dest;
    }
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)__dest) < param_4) {
      lVar6 = FUN_0101f278(lVar6,param_3,param_4);
      pcVar8 = *(char **)(lVar6 + 0x18);
    }
    else {
      memcpy(__dest,param_3,param_4);
      pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + param_4);
      *(char **)(lVar6 + 0x18) = pcVar8;
    }
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)pcVar8) < 0x2f) {
      lVar6 = FUN_0101f278(lVar6,"\' is not a recognized processor for this target",0x2f);
      pcVar8 = *(char **)(lVar6 + 0x18);
    }
    else {
      builtin_strncpy(pcVar8,"\' is not a recognized processor for this target",0x2f);
      pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + 0x2f);
      *(char **)(lVar6 + 0x18) = pcVar8;
    }
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)pcVar8) < 0x16) {
      FUN_0101f278(lVar6," (ignoring processor)\n",0x16);
    }
    else {
      builtin_strncpy(pcVar8," (ignoring processor)\n",0x16);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x16;
    }
  }
  else {
    local_8 = *(ulong *)(lVar6 + 0x20);
    local_18 = *(ulong *)(lVar6 + 0x10);
    local_10 = *(ulong *)(lVar6 + 0x18);
    for (lVar1 = param_7; lVar1 != param_7 + param_8 * 0x40; lVar1 = lVar1 + 0x40) {
      if ((((*(ulong *)(lVar1 + 0x10) & *(ulong *)(lVar6 + 0x10)) != 0) ||
          ((*(ulong *)(lVar1 + 0x18) & *(ulong *)(lVar6 + 0x18)) != 0)) ||
         ((*(ulong *)(lVar1 + 0x20) & *(ulong *)(lVar6 + 0x20)) != 0)) {
        FUN_00fa4968(&local_18,lVar1,param_7,param_8);
      }
    }
  }
LAB_00fa4e10:
  this = (string *)*param_2;
  psVar10 = (string *)param_2[1];
  if (psVar10 != this) {
    do {
      iVar5 = std::string::compare(this,"+help");
      if (iVar5 == 0) {
        FUN_00fa46a4(param_5,param_6,param_7,param_8);
        __src = *(char **)this;
        __n = *(ulong *)(__src + -0x18);
        uVar7 = __n;
        pcVar8 = __src;
        if ((*__src - 0x2bU & 0xfd) != 0) goto LAB_00fa4e7c;
LAB_00fa50a4:
        if (__n == 0) {
          uVar7 = 0;
          pcVar8 = __src;
        }
        else {
          uVar7 = __n - 1;
          pcVar8 = __src + 1;
        }
        if (pcVar8 != (char *)0x0) goto LAB_00fa4e84;
        local_20 = &DAT_0140e830;
      }
      else {
        __src = *(char **)this;
        __n = *(ulong *)(__src + -0x18);
        uVar7 = __n;
        pcVar8 = __src;
        if ((*__src - 0x2bU & 0xfd) == 0) goto LAB_00fa50a4;
LAB_00fa4e7c:
        __n = uVar7;
        __src = pcVar8;
LAB_00fa4e84:
        std::string::string((string *)&local_20,pcVar8,uVar7,aaStack_28);
      }
      puVar4 = local_20;
      paVar11 = (allocator *)(local_20 + -0x18);
      lVar6 = FUN_00fa455c(local_20,*(undefined8 *)(local_20 + -0x18),param_7,param_8);
      if (paVar11 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00fa4ebc:
        if (lVar6 == 0) goto LAB_00fa4fc4;
LAB_00fa4ec0:
        if (*__src == '+') {
          local_18 = local_18 | *(ulong *)(lVar6 + 0x10);
          local_10 = local_10 | *(ulong *)(lVar6 + 0x18);
          local_8 = local_8 | *(ulong *)(lVar6 + 0x20);
          FUN_00fa4968(&local_18,lVar6,param_7,param_8);
        }
        else {
          local_18 = local_18 & (*(ulong *)(lVar6 + 0x10) ^ 0xffffffffffffffff);
          local_10 = local_10 & (*(ulong *)(lVar6 + 0x18) ^ 0xffffffffffffffff);
          local_8 = local_8 & (*(ulong *)(lVar6 + 0x20) ^ 0xffffffffffffffff);
          FUN_00fa4450(&local_18,lVar6,param_7,param_8);
        }
      }
      else {
        piVar9 = (int *)(puVar4 + -8);
        do {
          iVar5 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar5) goto LAB_00fa4ebc;
        std::string::_Rep::_M_destroy(paVar11);
        if (lVar6 != 0) goto LAB_00fa4ec0;
LAB_00fa4fc4:
        lVar6 = FUN_010210a8();
        if (*(char **)(lVar6 + 0x10) == *(char **)(lVar6 + 0x18)) {
          lVar6 = FUN_0101f278(lVar6,"\'",1);
          pcVar8 = *(char **)(lVar6 + 0x18);
        }
        else {
          **(char **)(lVar6 + 0x18) = '\'';
          pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + 1);
          *(char **)(lVar6 + 0x18) = pcVar8;
        }
        uVar7 = *(long *)(lVar6 + 0x10) - (long)pcVar8;
        if (uVar7 < __n) {
          lVar6 = FUN_0101f278(lVar6,__src,__n);
          pcVar8 = *(char **)(lVar6 + 0x18);
          uVar7 = *(long *)(lVar6 + 0x10) - (long)pcVar8;
        }
        else if (__n != 0) {
          memcpy(pcVar8,__src,__n);
          pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + __n);
          *(char **)(lVar6 + 0x18) = pcVar8;
          uVar7 = *(long *)(lVar6 + 0x10) - (long)pcVar8;
        }
        if (uVar7 < 0x2d) {
          lVar6 = FUN_0101f278(lVar6,"\' is not a recognized feature for this target",0x2d);
          pcVar8 = *(char **)(lVar6 + 0x18);
        }
        else {
          builtin_strncpy(pcVar8,"\' is not a recognized feature for this target",0x2d);
          pcVar8 = (char *)(*(long *)(lVar6 + 0x18) + 0x2d);
          *(char **)(lVar6 + 0x18) = pcVar8;
        }
        if ((ulong)(*(long *)(lVar6 + 0x10) - (long)pcVar8) < 0x14) {
          FUN_0101f278(lVar6," (ignoring feature)\n",0x14);
        }
        else {
          builtin_strncpy(pcVar8," (ignoring feature)\n",0x14);
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x14;
        }
      }
      this = this + 8;
    } while (psVar10 != this);
  }
  *param_1 = local_18;
  param_1[1] = local_10;
  param_1[2] = local_8;
  return param_1;
}

