// 功能：功能未能确认；可见对 memcpy、strlen 的调用。
// rea decompile_all
// name: FUN_0101ccc0
// address: 0x101ccc0
// body: available
// range: 0x101ccc0-0x101d17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101d170) */

void FUN_0101ccc0(long param_1,long *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined2 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  size_t __n;
  char *__src;
  uint uVar11;
  size_t sVar12;
  ulong __n_00;
  long lVar13;
  char *__s;
  void *local_8;
  
  if (*(char *)(param_1 + 0x5f) == '\0') {
    sVar12 = param_2[1];
  }
  else {
    FUN_0101c11c();
    sVar12 = param_2[1];
  }
  if (sVar12 == 0) {
    lVar4 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
      FUN_0101f278(lVar4,&DAT_0130ed58,2);
    }
    else {
      **(undefined2 **)(lVar4 + 0x18) = 0x2727;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
    }
    goto LAB_0101ce64;
  }
  uVar11 = (uint)sVar12;
  if (param_3 == 0) {
    lVar4 = *(long *)(param_1 + 0x10);
    __src = (char *)*param_2;
    *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar11;
    if (sVar12 <= (ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18))) {
      memcpy(*(void **)(lVar4 + 0x18),__src,sVar12);
      *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar12;
      goto LAB_0101ce64;
    }
  }
  else {
    __s = (char *)*param_2;
    if (param_3 == 1) {
      lVar4 = *(long *)(param_1 + 0x10);
      __src = "\'";
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      pcVar5 = *(char **)(lVar4 + 0x18);
      if (*(char **)(lVar4 + 0x10) != pcVar5) goto LAB_0101cd2c;
LAB_0101cf24:
      FUN_0101f278(lVar4,__src,1);
    }
    else {
      lVar4 = *(long *)(param_1 + 0x10);
      __src = "\"";
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      pcVar5 = *(char **)(lVar4 + 0x18);
      if (*(char **)(lVar4 + 0x10) == pcVar5) goto LAB_0101cf24;
LAB_0101cd2c:
      *pcVar5 = *__src;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
    }
    if (param_3 == 2) {
      if (__s == (char *)0x0) {
        sVar12 = 0;
      }
      else {
        sVar12 = strlen(__s);
      }
      FUN_01013fe0(&local_8,__s,sVar12,0);
      lVar4 = *(long *)(param_1 + 0x10);
      sVar12 = *(size_t *)((long)local_8 + -0x18);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + (int)sVar12;
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < sVar12) {
        FUN_0101f278(lVar4,local_8,sVar12);
      }
      else if (sVar12 != 0) {
        memcpy(*(void **)(lVar4 + 0x18),local_8,sVar12);
        *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar12;
      }
      if ((allocator *)((long)local_8 + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)((long)local_8 + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar1) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_8 + -0x18));
        }
      }
      lVar4 = *(long *)(param_1 + 0x10);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
        FUN_0101f278(lVar4,__src,1);
      }
      else {
        **(char **)(lVar4 + 0x18) = *__src;
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      goto LAB_0101ce64;
    }
    __n = 0;
    uVar6 = 0;
    if (uVar11 != 0) {
      lVar4 = 0;
      uVar6 = 0;
      uVar10 = 1;
      do {
        while (*(char *)(*param_2 + lVar4) != '\'') {
          lVar4 = lVar4 + 1;
          bVar1 = uVar11 <= uVar10;
          uVar10 = uVar10 + 1;
          if (bVar1) goto LAB_0101ce04;
        }
        uVar3 = (int)lVar4 - (int)uVar6;
        __n_00 = (ulong)uVar3;
        lVar13 = *(long *)(param_1 + 0x10);
        iVar9 = uVar3 + *(int *)(param_1 + 0x50);
        *(int *)(param_1 + 0x50) = iVar9;
        if ((ulong)(*(long *)(lVar13 + 0x10) - (long)*(void **)(lVar13 + 0x18)) < __n_00) {
          FUN_0101f278(lVar13,__s + uVar6,__n_00);
          lVar13 = *(long *)(param_1 + 0x10);
          iVar9 = *(int *)(param_1 + 0x50);
LAB_0101cdc0:
          *(int *)(param_1 + 0x50) = iVar9 + 2;
          puVar7 = *(undefined2 **)(lVar13 + 0x18);
          if (1 < (ulong)(*(long *)(lVar13 + 0x10) - (long)puVar7)) goto LAB_0101cddc;
LAB_0101d054:
          FUN_0101f278(lVar13,&DAT_0130ed58,2);
        }
        else {
          if (__n_00 == 0) goto LAB_0101cdc0;
          memcpy(*(void **)(lVar13 + 0x18),__s + uVar6,__n_00);
          *(ulong *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + __n_00;
          lVar13 = *(long *)(param_1 + 0x10);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
          puVar7 = *(undefined2 **)(lVar13 + 0x18);
          if ((ulong)(*(long *)(lVar13 + 0x10) - (long)puVar7) < 2) goto LAB_0101d054;
LAB_0101cddc:
          *puVar7 = 0x2727;
          *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 2;
        }
        uVar6 = (ulong)uVar10;
        lVar4 = lVar4 + 1;
        bVar1 = uVar10 < uVar11;
        uVar10 = uVar10 + 1;
      } while (bVar1);
LAB_0101ce04:
      __n = (size_t)(uVar11 - (int)uVar6);
      sVar12 = __n;
    }
    lVar4 = *(long *)(param_1 + 0x10);
    iVar9 = (int)sVar12 + *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar9;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < __n) {
      FUN_0101f278(lVar4,__s + uVar6,__n);
      iVar9 = *(int *)(param_1 + 0x50);
      lVar4 = *(long *)(param_1 + 0x10);
    }
    else if (__n != 0) {
      memcpy(*(void **)(lVar4 + 0x18),__s + uVar6,__n);
      *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + __n;
      iVar9 = *(int *)(param_1 + 0x50);
      lVar4 = *(long *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x50) = iVar9 + 1;
    if (*(char **)(lVar4 + 0x10) != *(char **)(lVar4 + 0x18)) {
      **(char **)(lVar4 + 0x18) = *__src;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      goto LAB_0101ce64;
    }
    sVar12 = 1;
  }
  FUN_0101f278(lVar4,__src,sVar12);
LAB_0101ce64:
  if ((*(uint *)(param_1 + 0x28) == 0) ||
     (1 < (*(uint *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 4 + -4) &
          0xfffffffb) - 2)) {
    *(undefined1 *)(param_1 + 0x5f) = 1;
  }
  return;
}

