// 功能：功能未能确认；可见对 operator_delete__、memcmp 的调用。
// rea decompile_all
// name: FUN_00f3f684
// address: 0xf3f684
// body: available
// range: 0xf3f684-0xf3f993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f3f684(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long extraout_x1;
  long lVar8;
  long lVar9;
  ulong uVar10;
  size_t __n;
  void *__s1;
  int *local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  FUN_00f50040(*param_1);
  uVar4 = FUN_00f4ff4c();
  lVar9 = *param_1;
  iVar3 = **(int **)(lVar9 + 0x30);
  if (iVar3 == 0x1a || iVar3 == 0x2d) {
    lVar8 = lVar9 + 0x28;
    __s1 = (void *)FUN_00f4ff44(lVar8);
    local_20 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_8 = 1;
    FUN_00f526a8(lVar8,&local_28,1,0);
    if (((int)local_28 != 2) || (lVar6 = FUN_00f4ff4c(&local_28), (long)__s1 + 1 != lVar6)) {
      if (0x40 < local_8) {
        __s1 = (void *)0x0;
        __n = 0;
        bVar1 = true;
        if (local_10 != (void *)0x0) goto LAB_00f3f820;
      }
LAB_00f3f808:
      lVar9 = *param_1;
LAB_00f3f6e0:
      local_28 = "unexpected token in \'.cv_loc\' directive";
      local_18 = CONCAT62(local_18._2_6_,0x100);
      local_18 = CONCAT71(local_18._1_7_,3);
      cVar2 = FUN_00f50948(lVar9,&local_28,0,0);
      return cVar2;
    }
    FUN_00f31728(lVar8);
    FUN_00f50040(lVar9);
    FUN_00f2e258();
    __n = extraout_x1 + 1;
    FUN_00f31ad4(lVar9);
    if ((0x40 < local_8) && (bVar1 = false, local_10 != (void *)0x0)) {
LAB_00f3f820:
      operator_delete__(local_10);
      if (bVar1) goto LAB_00f3f808;
    }
    if (__n == 0xc) goto LAB_00f3f778;
LAB_00f3f830:
    if ((__n == 7) && (iVar3 = memcmp(__s1,"is_stmt",7), iVar3 == 0)) {
      FUN_00f50040(*param_1);
      uVar4 = FUN_00f4ff4c();
      local_28 = (char *)0x0;
      cVar2 = FUN_00f32208(*param_1,&local_30,&local_28);
      if (cVar2 != '\0') {
        return cVar2;
      }
      *(undefined8 *)param_1[2] = 0xffffffffffffffff;
      if (*local_30 == 1) {
        *(undefined8 *)param_1[2] = *(undefined8 *)(local_30 + 4);
      }
      if (*(ulong *)param_1[2] < 2) {
        return '\0';
      }
      lVar9 = *param_1;
      local_28 = "is_stmt value not 0 or 1";
      goto LAB_00f3f858;
    }
  }
  else {
    if (1 < iVar3 - 2U) goto LAB_00f3f6e0;
    piVar5 = (int *)FUN_00f50040(lVar9);
    if (*piVar5 == 2) {
      __n = *(size_t *)(piVar5 + 4);
      __s1 = *(void **)(piVar5 + 2);
    }
    else {
      uVar10 = *(ulong *)(piVar5 + 4);
      if (uVar10 == 0) {
        lVar8 = 0;
LAB_00f3f888:
        uVar7 = uVar10 - 1;
      }
      else {
        lVar8 = 1;
        uVar7 = 1;
        if (1 < uVar10 - 1) goto LAB_00f3f888;
      }
      if (uVar10 < uVar7) {
        uVar7 = uVar10;
      }
      __n = uVar7 - lVar8;
      __s1 = (void *)(*(long *)(piVar5 + 2) + lVar8);
    }
    FUN_00f31ad4(lVar9);
    if (__n != 0xc) goto LAB_00f3f830;
LAB_00f3f778:
    iVar3 = memcmp(__s1,"prologue_end",__n);
    if (iVar3 == 0) {
      *(undefined1 *)param_1[1] = 1;
      return '\0';
    }
  }
  lVar9 = *param_1;
  local_28 = "unknown sub-directive in \'.cv_loc\' directive";
LAB_00f3f858:
  local_18 = CONCAT62(local_18._2_6_,0x100);
  local_18 = CONCAT71(local_18._1_7_,3);
  cVar2 = FUN_00f5035c(lVar9,uVar4,&local_28,0,0);
  return cVar2;
}

