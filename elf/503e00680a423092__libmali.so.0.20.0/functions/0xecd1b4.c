// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ecd1b4
// address: 0xecd1b4
// body: available
// range: 0xecd1b4-0xecd8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ecd8a8) */
/* WARNING: Removing unreachable block (ram,0x00ecd8b8) */

void * FUN_00ecd1b4(undefined8 *param_1,char *param_2,ulong param_3,char *param_4,ulong param_5,
                   undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  ulong __n;
  char *__s1;
  ulong __n_00;
  undefined8 *puVar8;
  size_t __n_01;
  undefined8 uVar9;
  char cVar10;
  int iVar11;
  void *pvVar12;
  long *plVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  long *plVar22;
  allocator aaStack_c0 [8];
  undefined1 *local_b8;
  long *local_b0;
  char *local_a8;
  ulong local_a0;
  char *local_98;
  ulong local_90;
  undefined8 *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined2 uStack_7e;
  undefined4 local_7c;
  long local_78;
  char *local_70;
  ulong local_68;
  char *local_60;
  ulong local_58;
  undefined8 *local_50;
  undefined8 local_48;
  uint local_40 [2];
  long local_38;
  char *local_30;
  size_t local_28;
  char *local_20;
  size_t local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar21 = *(long *)*param_1;
  local_78 = FUN_00f09308(param_1,0);
  local_48 = CONCAT44(param_8,CONCAT22(uStack_7e,CONCAT11(param_7,param_6)));
  local_a8 = param_2;
  local_a0 = param_3;
  local_98 = param_4;
  local_90 = param_5;
  local_88 = param_1;
  local_80 = param_6;
  local_7f = param_7;
  local_7c = param_8;
  local_70 = param_2;
  local_68 = param_3;
  local_60 = param_4;
  local_58 = param_5;
  local_50 = param_1;
  local_40[0] = FUN_00ecb09c(&local_70,&local_60,&local_48,(long)&local_48 + 1,(long)&local_48 + 4,
                             &local_50);
  local_40[0] = FUN_00ecb820(&local_78,local_40);
  puVar8 = local_50;
  __n_00 = local_58;
  __s1 = local_60;
  __n = local_68;
  pcVar7 = local_70;
  lVar6 = local_78;
  local_8 = local_48;
  uVar9 = local_8;
  local_38 = local_78;
  local_30 = local_70;
  local_28 = local_68;
  local_20 = local_60;
  local_18 = local_58;
  local_10 = local_50;
  uVar2 = *(uint *)(lVar21 + 0x660);
  lVar15 = *(long *)(lVar21 + 0x650);
  if (uVar2 != 0) {
    local_8._0_1_ = (char)local_48;
    cVar3 = (char)local_8;
    local_8._1_1_ = (char)((ulong)local_48 >> 8);
    cVar10 = local_8._1_1_;
    iVar20 = 1;
    local_8._4_4_ = (int)((ulong)local_48 >> 0x20);
    iVar19 = local_8._4_4_;
    local_8 = uVar9;
    uVar16 = local_40[0];
    while( true ) {
      uVar16 = uVar2 - 1 & uVar16;
      plVar22 = *(long **)(lVar15 + (ulong)uVar16 * 8);
      puVar1 = (undefined8 *)(lVar15 + (ulong)uVar16 * 8);
      if (plVar22 == (long *)&DAT_fffffffffffffff8) break;
      if ((((((plVar22 != (long *)&DAT_fffffffffffffff0) && (lVar6 == *plVar22)) &&
            ((char)plVar22[6] == cVar3)) &&
           (((*(char *)((long)plVar22 + 0x31) == cVar10 &&
             (iVar19 == *(int *)((long)plVar22 + 0x34))) &&
            ((__n == *(size_t *)(plVar22[3] + -0x18) &&
             ((__n == 0 || (iVar11 = memcmp(pcVar7,(void *)plVar22[3],__n), iVar11 == 0)))))))) &&
          (__n_00 == *(size_t *)(plVar22[4] + -0x18))) &&
         (((__n_00 == 0 || (iVar11 = memcmp(__s1,(void *)plVar22[4],__n_00), iVar11 == 0)) &&
          (puVar8 == (undefined8 *)plVar22[5])))) {
        if (puVar1 != (undefined8 *)(lVar15 + (ulong)uVar2 * 8)) {
          return (void *)*puVar1;
        }
        break;
      }
      uVar16 = iVar20 + uVar16;
      iVar20 = iVar20 + 1;
    }
  }
  if (param_2 == (char *)0x0) {
    local_b8 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_b8,param_2,param_3,(allocator *)&local_b0);
  }
  if (param_4 == (char *)0x0) {
    local_b0 = (long *)&DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_b0,param_4,param_5,aaStack_c0);
  }
  pvVar12 = operator_new(0x38);
  FUN_00ecb010(pvVar12,param_1,&local_b8,(string *)&local_b0,param_6,param_7,param_8);
  if ((allocator *)(local_b0 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    plVar22 = local_b0 + -1;
    do {
      lVar6 = *plVar22;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar22,0x10);
      if (bVar4) {
        *(int *)plVar22 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b0 + -3));
    }
  }
  if ((allocator *)(local_b8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar14 = (int *)(local_b8 + -8);
    do {
      iVar20 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar20 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar20 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_b8 + -0x18));
    }
  }
  __n_01 = local_28;
  pcVar7 = local_30;
  lVar6 = local_38;
  uVar2 = *(uint *)(lVar21 + 0x660);
  lVar15 = *(long *)(lVar21 + 0x650);
  if (uVar2 == 0) {
LAB_00ecd874:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar5 = uVar2 - 1;
    uVar16 = uVar5 & local_40[0];
    uVar18 = (uint)local_8 & 0xff;
    cVar3 = local_8._1_1_;
    iVar20 = local_8._4_4_;
    if (local_28 == 0) {
      iVar19 = 1;
      plVar22 = (long *)0x0;
      while( true ) {
        plVar13 = *(long **)(lVar15 + (ulong)uVar16 * 8);
        plVar17 = (long *)(lVar15 + (ulong)uVar16 * 8);
        if (plVar13 == (long *)&DAT_fffffffffffffff8) break;
        if (plVar13 == (long *)&DAT_fffffffffffffff0) {
          if (plVar22 != (long *)0x0) goto LAB_00ecd43c;
        }
        else {
          if ((((lVar6 == *plVar13) && (*(byte *)(plVar13 + 6) == uVar18)) &&
              ((*(char *)((long)plVar13 + 0x31) == cVar3 &&
               ((iVar20 == *(int *)((long)plVar13 + 0x34) && (*(long *)(plVar13[3] + -0x18) == 0))))
              )) && (cVar10 = FUN_00ecaf90(&local_30), cVar10 != '\0')) {
            return pvVar12;
          }
LAB_00ecd43c:
          plVar17 = plVar22;
        }
        uVar16 = iVar19 + uVar16 & uVar5;
        iVar19 = iVar19 + 1;
        plVar22 = plVar17;
      }
    }
    else {
      iVar19 = 1;
      plVar22 = (long *)0x0;
      while( true ) {
        plVar13 = *(long **)(lVar15 + (ulong)uVar16 * 8);
        plVar17 = (long *)(lVar15 + (ulong)uVar16 * 8);
        if (plVar13 == (long *)&DAT_fffffffffffffff8) break;
        if (plVar13 == (long *)&DAT_fffffffffffffff0) {
          if (plVar22 != (long *)0x0) goto LAB_00ecd604;
        }
        else {
          if (((((lVar6 == *plVar13) && (*(byte *)(plVar13 + 6) == uVar18)) &&
               (*(char *)((long)plVar13 + 0x31) == cVar3)) &&
              ((iVar20 == *(int *)((long)plVar13 + 0x34) &&
               (__n_01 == *(size_t *)(plVar13[3] + -0x18))))) &&
             ((iVar11 = memcmp(pcVar7,(void *)plVar13[3],__n_01), iVar11 == 0 &&
              (cVar10 = FUN_00ecaf90(&local_30,plVar13), cVar10 != '\0')))) {
            return pvVar12;
          }
LAB_00ecd604:
          plVar17 = plVar22;
        }
        uVar16 = uVar16 + iVar19 & uVar5;
        iVar19 = iVar19 + 1;
        plVar22 = plVar17;
      }
    }
    iVar20 = *(int *)(lVar21 + 0x658) + 1;
    if (plVar22 == (long *)0x0) {
      plVar22 = plVar17;
    }
    if (uVar2 * 3 <= (uint)(iVar20 * 4)) goto LAB_00ecd874;
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar21 + 0x65c)) - iVar20) goto LAB_00ecd6f0;
  }
  FUN_00ecd018(lVar21 + 0x650,uVar2);
  FUN_00ecce48(lVar21 + 0x650,local_40,(string *)&local_b0);
  iVar20 = *(int *)(lVar21 + 0x658) + 1;
  plVar22 = local_b0;
LAB_00ecd6f0:
  *(int *)(lVar21 + 0x658) = iVar20;
  if (*plVar22 != -8) {
    *(int *)(lVar21 + 0x65c) = *(int *)(lVar21 + 0x65c) + -1;
  }
  *plVar22 = (long)pvVar12;
  return pvVar12;
}

