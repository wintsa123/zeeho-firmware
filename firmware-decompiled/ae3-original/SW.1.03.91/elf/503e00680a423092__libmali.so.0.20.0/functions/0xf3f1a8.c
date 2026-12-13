// 功能：功能未能确认；可见对 operator_delete__、memcmp 的调用。
// rea decompile_all
// name: FUN_00f3f1a8
// address: 0xf3f1a8
// body: available
// range: 0xf3f1a8-0xf3f683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f3f1a8(long *param_1)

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
  ulong uVar9;
  size_t __n;
  long lVar10;
  void *__s1;
  int *local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  FUN_00f50040(*param_1);
  uVar4 = FUN_00f4ff4c();
  lVar10 = *param_1;
  iVar3 = **(int **)(lVar10 + 0x30);
  if (iVar3 == 0x1a || iVar3 == 0x2d) {
    lVar8 = lVar10 + 0x28;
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
        if (local_10 != (void *)0x0) goto LAB_00f3f348;
      }
LAB_00f3f330:
      lVar10 = *param_1;
LAB_00f3f204:
      local_28 = "unexpected token in \'.loc\' directive";
      local_18 = CONCAT62(local_18._2_6_,0x100);
      local_18 = CONCAT71(local_18._1_7_,3);
      cVar2 = FUN_00f50948(lVar10,&local_28,0,0);
      return cVar2;
    }
    FUN_00f31728(lVar8);
    FUN_00f50040(lVar10);
    FUN_00f2e258();
    __n = extraout_x1 + 1;
    FUN_00f31ad4(lVar10);
    if ((0x40 < local_8) && (bVar1 = false, local_10 != (void *)0x0)) {
LAB_00f3f348:
      operator_delete__(local_10);
      if (bVar1) goto LAB_00f3f330;
    }
    if (__n == 0xb) goto LAB_00f3f29c;
LAB_00f3f358:
    if (__n == 0xc) {
      iVar3 = memcmp(__s1,"prologue_end",0xc);
      if (iVar3 == 0) {
        *(uint *)param_1[1] = *(uint *)param_1[1] | 4;
        return '\0';
      }
    }
    else if (__n == 0xe) {
      iVar3 = memcmp(__s1,"epilogue_begin",0xe);
      if (iVar3 == 0) {
        *(uint *)param_1[1] = *(uint *)param_1[1] | 8;
        return '\0';
      }
    }
    else if (__n == 7) {
      iVar3 = memcmp(__s1,"is_stmt",7);
      if (iVar3 == 0) {
        FUN_00f50040(*param_1);
        uVar4 = FUN_00f4ff4c();
        local_28 = (char *)0x0;
        cVar2 = FUN_00f32208(*param_1,&local_30,&local_28);
        if (cVar2 != '\0') {
          return cVar2;
        }
        if (*local_30 == 1) {
          if ((int)*(undefined8 *)(local_30 + 4) == 0) {
            *(uint *)param_1[1] = *(uint *)param_1[1] & 0xfffffffe;
            return '\0';
          }
          if ((int)*(undefined8 *)(local_30 + 4) == 1) {
            *(uint *)param_1[1] = *(uint *)param_1[1] | 1;
            return '\0';
          }
          local_18 = CONCAT62(local_18._2_6_,0x100);
          local_28 = "is_stmt value not 0 or 1";
          local_18 = CONCAT71(local_18._1_7_,3);
          cVar2 = FUN_00f5035c(*param_1,uVar4,&local_28,0,0);
          return cVar2;
        }
        lVar10 = *param_1;
        local_28 = "is_stmt value not the constant value of 0 or 1";
        goto LAB_00f3f3a0;
      }
    }
    else if (__n == 3) {
      iVar3 = memcmp(__s1,&DAT_01304a30,3);
      if (iVar3 == 0) {
        FUN_00f50040(*param_1);
        uVar4 = FUN_00f4ff4c();
        local_28 = (char *)0x0;
        cVar2 = FUN_00f32208(*param_1,&local_30,&local_28);
        if (cVar2 != '\0') {
          return cVar2;
        }
        if (*local_30 != 1) {
          local_18 = CONCAT62(local_18._2_6_,0x100);
          local_28 = "isa number not a constant value";
          local_18 = CONCAT71(local_18._1_7_,3);
          cVar2 = FUN_00f5035c(*param_1,uVar4,&local_28,0,0);
          return cVar2;
        }
        if ((int)*(undefined8 *)(local_30 + 4) < 0) {
          local_18 = CONCAT62(local_18._2_6_,0x100);
          local_18 = CONCAT71(local_18._1_7_,3);
          local_28 = "isa number less than zero";
          cVar2 = FUN_00f5035c(*param_1,uVar4,&local_28,0,0);
          return cVar2;
        }
        *(int *)param_1[2] = (int)*(undefined8 *)(local_30 + 4);
        return '\0';
      }
    }
    else if ((__n == 0xd) && (iVar3 = memcmp(__s1,"discriminator",0xd), iVar3 == 0)) {
      cVar2 = FUN_00f324a8(*param_1,param_1[3]);
      return cVar2;
    }
  }
  else {
    if (1 < iVar3 - 2U) goto LAB_00f3f204;
    piVar5 = (int *)FUN_00f50040(lVar10);
    if (*piVar5 == 2) {
      __n = *(size_t *)(piVar5 + 4);
      __s1 = *(void **)(piVar5 + 2);
    }
    else {
      uVar7 = *(ulong *)(piVar5 + 4);
      if (uVar7 == 0) {
        lVar8 = 0;
LAB_00f3f3d0:
        uVar9 = uVar7 - 1;
      }
      else {
        lVar8 = 1;
        uVar9 = 1;
        if (1 < uVar7 - 1) goto LAB_00f3f3d0;
      }
      if (uVar7 < uVar9) {
        uVar9 = uVar7;
      }
      __n = uVar9 - lVar8;
      __s1 = (void *)(*(long *)(piVar5 + 2) + lVar8);
    }
    FUN_00f31ad4(lVar10);
    if (__n != 0xb) goto LAB_00f3f358;
LAB_00f3f29c:
    iVar3 = memcmp(__s1,"basic_block",__n);
    if (iVar3 == 0) {
      *(uint *)param_1[1] = *(uint *)param_1[1] | 2;
      return '\0';
    }
  }
  lVar10 = *param_1;
  local_28 = "unknown sub-directive in \'.loc\' directive";
LAB_00f3f3a0:
  local_18 = CONCAT62(local_18._2_6_,0x100);
  local_18 = CONCAT71(local_18._1_7_,3);
  cVar2 = FUN_00f5035c(lVar10,uVar4,&local_28,0,0);
  return cVar2;
}

