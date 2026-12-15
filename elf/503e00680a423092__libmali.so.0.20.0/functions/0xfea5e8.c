// 功能：功能未能确认；可见对 memcpy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00fea5e8
// address: 0xfea5e8
// body: available
// range: 0xfea5e8-0xfeaafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00feaa78) */
/* WARNING: Removing unreachable block (ram,0x00feaa68) */
/* WARNING: Removing unreachable block (ram,0x00feaa88) */

void FUN_00fea5e8(long param_1,long param_2)

{
  int iVar1;
  _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
  *this;
  long *plVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  allocator *paVar11;
  long *plVar12;
  void *__dest;
  int *piVar13;
  undefined2 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  long lVar20;
  string *psVar21;
  ulong __n;
  string *psVar22;
  long local_40;
  long local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 *local_8;
  
  lVar9 = FUN_01020fc4();
  puVar14 = *(undefined2 **)(lVar9 + 0x18);
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar14) < 3) {
    lVar9 = FUN_0101f278(lVar9,&DAT_0130bbb0,3);
    __dest = *(void **)(lVar9 + 0x18);
  }
  else {
    *puVar14 = 0x2020;
    *(undefined1 *)(puVar14 + 1) = 0x2d;
    __dest = (void *)(*(long *)(lVar9 + 0x18) + 3);
    *(void **)(lVar9 + 0x18) = __dest;
  }
  __n = *(ulong *)(param_1 + 0x20);
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)__dest) < __n) {
    FUN_0101f278(lVar9,*(void **)(param_1 + 0x18),__n);
    lVar17 = *(long *)(param_1 + 0x20);
  }
  else {
    lVar17 = 0;
    if (__n != 0) {
      memcpy(__dest,*(void **)(param_1 + 0x18),__n);
      *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + __n;
      lVar17 = *(long *)(param_1 + 0x20);
    }
  }
  FUN_00fe5158(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),param_2,lVar17 + 6);
  if (DAT_013fac00 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013fac00,FUN_00fe9bd8,FUN_00fea4a8);
  }
  plVar8 = DAT_013fac00;
  psVar21 = (string *)DAT_013fac00[9];
  psVar22 = (string *)DAT_013fac00[10];
  if (psVar21 == psVar22) {
    return;
  }
  this = (_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
          *)(DAT_013fac00 + 3);
  plVar2 = DAT_013fac00 + 4;
LAB_00fea864:
  do {
    std::string::string((string *)&local_40,psVar21);
    plVar12 = (long *)std::
                      _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                      ::find(this,(string *)&local_40);
    if (plVar2 == plVar12) {
      lVar9 = 0x7fffffff8;
      iVar16 = 0;
    }
    else {
      iVar16 = (int)plVar12[5];
      lVar9 = (ulong)(iVar16 - 1) << 3;
    }
    lVar20 = plVar8[9];
    lVar17 = *plVar8;
    if ((int)plVar8[2] == 0) {
LAB_00fea8a4:
      local_28 = 0;
      local_20 = 0;
      local_10 = 0;
      local_18 = 0xffffffffffffffff;
      local_8 = &DAT_0140e830;
    }
    else {
      uVar7 = (int)plVar8[2] - 1;
      uVar3 = iVar16 * 0x25 & uVar7;
      lVar19 = (ulong)uVar3 * 0x30;
      if (iVar16 != *(int *)(lVar17 + lVar19)) {
        if (*(int *)(lVar17 + lVar19) == -1) goto LAB_00fea8a4;
        iVar1 = 2;
        uVar3 = uVar3 + 1 & uVar7;
        lVar19 = (ulong)uVar3 * 0x30;
        iVar4 = *(int *)(lVar17 + lVar19);
        while (iVar16 != iVar4) {
          if (iVar4 == -1) goto LAB_00fea8a4;
          uVar3 = uVar3 + iVar1;
          iVar1 = iVar1 + 1;
          uVar3 = uVar3 & uVar7;
          lVar19 = (ulong)uVar3 * 0x30;
          iVar4 = *(int *)(lVar17 + lVar19);
        }
      }
      lVar17 = lVar17 + lVar19;
      local_28 = *(undefined8 *)(lVar17 + 8);
      local_20 = *(undefined8 *)(lVar17 + 0x10);
      local_18 = *(undefined8 *)(lVar17 + 0x18);
      local_10 = *(undefined1 *)(lVar17 + 0x20);
      std::string::string((string *)&local_8,(string *)(lVar17 + 0x28));
    }
    std::string::string((string *)&local_38,(string *)(lVar20 + lVar9));
    local_30 = local_8;
    lVar17 = *(long *)(local_38 + -0x18);
    lVar9 = FUN_01020fc4();
    puVar18 = *(undefined4 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar18) < 5) {
      lVar9 = FUN_0101f278(lVar9,&DAT_0130bbb8,5);
    }
    else {
      *puVar18 = 0x20202020;
      *(undefined4 *)((long)puVar18 + 1) = 0x3d202020;
      *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 5;
    }
    FUN_0101f278(lVar9,local_38,*(undefined8 *)(local_38 + -0x18));
    uVar10 = FUN_01020fc4();
    lVar9 = FUN_010208bc(uVar10,(param_2 - lVar17) - 8U & 0xffffffff);
    puVar18 = *(undefined4 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar18) < 5) {
      lVar9 = FUN_0101f278(lVar9,&DAT_0130bbc0,5);
    }
    else {
      *puVar18 = 0x20202d20;
      *(undefined4 *)((long)puVar18 + 1) = 0x2020202d;
      *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 5;
    }
    lVar9 = FUN_0101f278(lVar9,local_30,*(undefined8 *)(local_30 + -0x18));
    puVar15 = *(undefined1 **)(lVar9 + 0x18);
    if (puVar15 < *(undefined1 **)(lVar9 + 0x10)) {
      *(undefined1 **)(lVar9 + 0x18) = puVar15 + 1;
      *puVar15 = 10;
      paVar11 = (allocator *)(local_30 + -0x18);
      if (paVar11 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00fea830;
LAB_00fea8e4:
      piVar13 = (int *)(local_30 + -8);
      do {
        iVar16 = *piVar13;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar6) {
          *piVar13 = iVar16 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (0 < iVar16) goto LAB_00fea830;
      std::string::_Rep::_M_destroy(paVar11);
      paVar11 = (allocator *)(local_38 + -0x18);
      if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00fea92c;
    }
    else {
      FUN_0101f140(lVar9,10);
      paVar11 = (allocator *)(local_30 + -0x18);
      if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00fea8e4;
LAB_00fea830:
      paVar11 = (allocator *)(local_38 + -0x18);
      if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00fea92c:
        piVar13 = (int *)(local_38 + -8);
        do {
          iVar16 = *piVar13;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = iVar16 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar16 < 1) {
          std::string::_Rep::_M_destroy(paVar11);
        }
      }
    }
    if ((allocator *)(local_40 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00fea858:
      psVar21 = psVar21 + 8;
      if (psVar22 == psVar21) {
        return;
      }
      goto LAB_00fea864;
    }
    piVar13 = (int *)(local_40 + -8);
    do {
      iVar16 = *piVar13;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar6) {
        *piVar13 = iVar16 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (0 < iVar16) goto LAB_00fea858;
    psVar21 = psVar21 + 8;
    std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    if (psVar22 == psVar21) {
      return;
    }
  } while( true );
}

