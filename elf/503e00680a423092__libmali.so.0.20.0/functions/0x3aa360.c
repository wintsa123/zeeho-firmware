// 功能：功能未能确认；可见对 sem_post 的调用。
// rea decompile_all
// name: FUN_003aa360
// address: 0x3aa360
// body: available
// range: 0x3aa360-0x3aa5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003aa360(long param_1,uint *param_2,ulong *param_3)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  
  puVar5 = (undefined8 *)**(undefined8 **)(param_1 + 0x30);
  pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
  uVar6 = *(ulong *)(param_2 + 0x18);
  uVar3 = *param_3;
  if (*(ulong *)(param_2 + 8) < uVar3) {
    if (4 < *param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x3aa448);
      (*pcVar1)();
    }
    iVar2 = (**(code **)((&PTR_PTR_0139be10)[*param_2] + 8))(*puVar5,param_2);
    if (iVar2 != 0) {
      *param_3 = uVar6;
      goto LAB_003aa3f8;
    }
    uVar4 = *(ulong *)(param_2 + 8);
    if (uVar4 == uVar3) {
      *param_3 = uVar4;
      uVar3 = uVar4;
    }
    else {
      lVar7 = *(long *)(param_2 + -10);
      if (*param_2 < 3) {
        puVar5[0x1004a] = (uVar3 + puVar5[0x1004a]) - uVar4;
      }
      if ((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) {
        *(ulong *)(param_2 + 8) = uVar3;
      }
      else {
        FUN_0053b380(*(long *)(lVar7 + 0x18),*(undefined8 *)(param_2 + 8));
        FUN_0053b320(*(undefined8 *)(lVar7 + 0x18),uVar3);
        *(ulong *)(param_2 + 8) = uVar3;
      }
      *param_3 = uVar3;
    }
  }
  else {
    iVar2 = 0;
  }
  if (uVar6 == uVar3) goto LAB_003aa3f8;
  *(ulong *)(param_2 + 0x18) = uVar3;
  if (*param_2 < 4) {
    if (*(long *)(param_2 + -10) == 0) {
      uVar3 = *(ulong *)(param_2 + 8);
    }
    else {
      if (((*(long *)(param_2 + 0x16) != 0) ||
          (((uint)*(undefined8 *)(*(long *)(param_2 + -10) + 8) >> 9 & 1) != 0)) ||
         (*(ulong *)(param_2 + 8) <= uVar3)) goto LAB_003aa4c4;
      uVar3 = *(ulong *)(param_2 + 8) - uVar3;
    }
    if (uVar3 == *(ulong *)(param_2 + 0x1a)) goto LAB_003aa3f8;
    puVar5[0x10048] = (puVar5[0x10048] - *(ulong *)(param_2 + 0x1a)) + uVar3;
    if (*(ulong *)(param_2 + 0x1a) < uVar3) {
      if (*(ulong *)(param_2 + 0x1a) == 0) {
        FUN_0053b240(puVar5 + 0xb,param_2 + 0x12);
        *(ulong *)(param_2 + 0x1a) = uVar3;
        goto LAB_003aa3f8;
      }
    }
    else if (uVar3 == 0) goto LAB_003aa574;
    *(ulong *)(param_2 + 0x1a) = uVar3;
  }
  else {
LAB_003aa4c4:
    if (*(long *)(param_2 + 0x1a) == 0) goto LAB_003aa3f8;
    puVar5[0x10048] = puVar5[0x10048] - *(long *)(param_2 + 0x1a);
LAB_003aa574:
    FUN_0053b0e0(puVar5 + 0xb,param_2 + 0x12);
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
  }
LAB_003aa3f8:
  if (((puVar5[0x10048] != 0) || (puVar5[0x10049] != 0)) &&
     ((*(char *)((long)puVar5 + 0x80262) != '\0' && (*(char *)((long)puVar5 + 0x80261) == '\0')))) {
    sem_post((sem_t *)(puVar5 + 0x10043));
    *(undefined1 *)((long)puVar5 + 0x80261) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
  return iVar2;
}

