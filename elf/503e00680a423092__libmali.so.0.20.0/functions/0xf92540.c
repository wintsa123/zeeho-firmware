// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f92540
// address: 0xf92540
// body: available
// range: 0xf92540-0xf92a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf92754 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f92540(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  void *__dest;
  undefined1 *puVar3;
  long lVar4;
  undefined2 *__dest_00;
  long lVar5;
  undefined1 uVar6;
  undefined4 *__dest_01;
  undefined4 *puVar7;
  undefined **ppuVar8;
  size_t sVar9;
  ulong __n;
  undefined *puVar10;
  undefined *__n_00;
  uint uVar11;
  
  if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 10) {
    lVar5 = FUN_0101f278(param_4,"\t.section\t",10);
    puVar3 = *(undefined1 **)(lVar5 + 0x18);
    if (*(char *)(param_1 + 0xa7) == '\0') goto LAB_00f928a0;
LAB_00f925a0:
    sVar9 = 0x10;
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)puVar3) < 0x10) {
LAB_00f9292c:
      lVar5 = FUN_0101f278(lVar5,param_1 + 0x98,sVar9);
      puVar3 = *(undefined1 **)(lVar5 + 0x18);
      puVar2 = *(undefined1 **)(lVar5 + 0x10);
    }
    else {
LAB_00f925b8:
      memcpy(puVar3,(void *)(param_1 + 0x98),sVar9);
      puVar2 = *(undefined1 **)(lVar5 + 0x10);
      puVar3 = (undefined1 *)(*(long *)(lVar5 + 0x18) + sVar9);
      *(undefined1 **)(lVar5 + 0x18) = puVar3;
    }
  }
  else {
    builtin_strncpy(*(char **)(param_4 + 0x18),"\t.section\t",10);
    puVar3 = (undefined1 *)(*(long *)(param_4 + 0x18) + 10);
    *(undefined1 **)(param_4 + 0x18) = puVar3;
    lVar5 = param_4;
    if (*(char *)(param_1 + 0xa7) != '\0') goto LAB_00f925a0;
LAB_00f928a0:
    sVar9 = strlen((char *)(param_1 + 0x98));
    puVar2 = *(undefined1 **)(lVar5 + 0x10);
    if ((ulong)((long)puVar2 - (long)puVar3) < sVar9) goto LAB_00f9292c;
    if (sVar9 != 0) goto LAB_00f925b8;
  }
  if (puVar3 < puVar2) {
    *(undefined1 **)(lVar5 + 0x18) = puVar3 + 1;
    *puVar3 = 0x2c;
    if (*(char *)(param_1 + 0xb7) != '\0') goto LAB_00f925f4;
LAB_00f928f8:
    sVar9 = strlen((char *)(param_1 + 0xa8));
    __dest = *(void **)(lVar5 + 0x18);
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)__dest) < sVar9) goto LAB_00f928d0;
    if (sVar9 != 0) goto LAB_00f92610;
  }
  else {
    lVar5 = FUN_0101f140(lVar5,0x2c);
    if (*(char *)(param_1 + 0xb7) == '\0') goto LAB_00f928f8;
LAB_00f925f4:
    __dest = *(void **)(lVar5 + 0x18);
    sVar9 = 0x10;
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)__dest) < 0x10) {
LAB_00f928d0:
      FUN_0101f278(lVar5,param_1 + 0xa8,sVar9);
    }
    else {
LAB_00f92610:
      memcpy(__dest,(void *)(param_1 + 0xa8),sVar9);
      *(size_t *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + sVar9;
    }
  }
  uVar11 = *(uint *)(param_1 + 0xb8);
  if ((uVar11 == 0) ||
     (lVar5 = ((ulong)uVar11 & 0xff) * 0x20, *(long *)(&DAT_01395b90 + lVar5) == 0)) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 10;
      return;
    }
    goto LAB_00f92738;
  }
  puVar3 = *(undefined1 **)(param_4 + 0x18);
  if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
    *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
    *puVar3 = 0x2c;
  }
  else {
    FUN_0101f140(param_4,0x2c);
  }
  puVar7 = *(undefined4 **)(param_4 + 0x10);
  __dest_01 = *(undefined4 **)(param_4 + 0x18);
  __n = *(ulong *)(&DAT_01395b90 + lVar5);
  if ((ulong)((long)puVar7 - (long)__dest_01) < __n) {
    FUN_0101f278(param_4,(&PTR_s_regular_01395b88)[((ulong)uVar11 & 0xff) * 4],__n);
    puVar7 = *(undefined4 **)(param_4 + 0x10);
    __dest_01 = *(undefined4 **)(param_4 + 0x18);
  }
  else if (__n != 0) {
    memcpy(__dest_01,(&PTR_s_regular_01395b88)[((ulong)uVar11 & 0xff) * 4],__n);
    puVar7 = *(undefined4 **)(param_4 + 0x10);
    __dest_01 = (undefined4 *)(*(long *)(param_4 + 0x18) + __n);
    *(undefined4 **)(param_4 + 0x18) = __dest_01;
  }
  uVar11 = uVar11 & 0xffffff00;
  lVar5 = param_4;
  if (uVar11 == 0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      if ((ulong)((long)puVar7 - (long)__dest_01) < 6) {
        lVar5 = FUN_0101f278(param_4,&DAT_01309b68,6);
      }
      else {
        *__dest_01 = 0x6e6f6e2c;
        *(undefined4 *)((long)__dest_01 + 2) = 0x2c656e6f;
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 6;
      }
      goto LAB_00f92964;
    }
  }
  else {
    ppuVar8 = &PTR_s_pure_instructions_013959d8;
    uVar6 = 0x2c;
    do {
      while( true ) {
        uVar1 = *(uint *)(ppuVar8 + -1);
        while( true ) {
          if (uVar1 == 0) {
            if (*(int *)(param_1 + 0xbc) == 0) goto LAB_00f926d0;
            goto LAB_00f92948;
          }
          if ((uVar1 & uVar11) != 0) break;
          uVar1 = *(uint *)(ppuVar8 + 4);
          ppuVar8 = ppuVar8 + 5;
        }
        uVar11 = uVar11 & (uVar1 ^ 0xffffffff);
        if (__dest_01 < puVar7) {
          *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)__dest_01 + 1);
          *(undefined1 *)__dest_01 = uVar6;
        }
        else {
          FUN_0101f140(param_4);
        }
        puVar10 = ppuVar8[1];
        if (puVar10 != (undefined *)0x0) break;
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(undefined2 **)(param_4 + 0x18)) < 2) {
          lVar4 = FUN_0101f278(param_4,&DAT_011b5c58,2);
          __dest_00 = *(undefined2 **)(lVar4 + 0x18);
        }
        else {
          **(undefined2 **)(param_4 + 0x18) = 0x3c3c;
          __dest_00 = (undefined2 *)(*(long *)(param_4 + 0x18) + 2);
          *(undefined2 **)(param_4 + 0x18) = __dest_00;
          lVar4 = param_4;
        }
        __n_00 = ppuVar8[3];
        puVar10 = (undefined *)(*(long *)(lVar4 + 0x10) - (long)__dest_00);
        if (puVar10 < __n_00) {
          lVar4 = FUN_0101f278(lVar4,ppuVar8[2],__n_00);
          __dest_00 = *(undefined2 **)(lVar4 + 0x18);
          puVar10 = (undefined *)(*(long *)(lVar4 + 0x10) - (long)__dest_00);
        }
        else if (__n_00 != (undefined *)0x0) {
          memcpy(__dest_00,ppuVar8[2],(size_t)__n_00);
          __dest_00 = (undefined2 *)(__n_00 + *(long *)(lVar4 + 0x18));
          *(undefined2 **)(lVar4 + 0x18) = __dest_00;
          puVar10 = (undefined *)(*(long *)(lVar4 + 0x10) - (long)__dest_00);
        }
        if (puVar10 < (undefined *)0x2) {
          FUN_0101f278(lVar4,FUN_011b5c50,2);
        }
        else {
          *__dest_00 = _FUN_011b5c50;
          *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
        }
        __dest_01 = *(undefined4 **)(param_4 + 0x18);
        uVar6 = 0x2b;
        puVar7 = *(undefined4 **)(param_4 + 0x10);
        ppuVar8 = ppuVar8 + 5;
        if (uVar11 == 0) goto LAB_00f927b4;
      }
      if ((undefined *)(*(long *)(param_4 + 0x10) - (long)*(void **)(param_4 + 0x18)) < puVar10) {
        FUN_0101f278(param_4);
        __dest_01 = *(undefined4 **)(param_4 + 0x18);
        puVar7 = *(undefined4 **)(param_4 + 0x10);
      }
      else {
        memcpy(*(void **)(param_4 + 0x18),*ppuVar8,(size_t)puVar10);
        puVar7 = *(undefined4 **)(param_4 + 0x10);
        __dest_01 = (undefined4 *)(puVar10 + *(long *)(param_4 + 0x18));
        *(undefined4 **)(param_4 + 0x18) = __dest_01;
      }
      uVar6 = 0x2b;
      ppuVar8 = ppuVar8 + 5;
    } while (uVar11 != 0);
LAB_00f927b4:
    if (*(int *)(param_1 + 0xbc) != 0) {
LAB_00f92948:
      if (__dest_01 < puVar7) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)__dest_01 + 1);
        *(undefined1 *)__dest_01 = 0x2c;
      }
      else {
        lVar5 = FUN_0101f140(param_4,0x2c);
      }
LAB_00f92964:
      FUN_0101f034(lVar5,*(undefined4 *)(param_1 + 0xbc));
      __dest_01 = *(undefined4 **)(param_4 + 0x18);
      puVar7 = *(undefined4 **)(param_4 + 0x10);
    }
  }
LAB_00f926d0:
  if (__dest_01 < puVar7) {
    *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)__dest_01 + 1);
    *(undefined1 *)__dest_01 = 10;
    return;
  }
LAB_00f92738:
  FUN_0101f140(param_4,10);
  return;
}

