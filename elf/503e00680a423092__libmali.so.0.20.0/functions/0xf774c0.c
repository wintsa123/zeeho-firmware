// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_00f774c0
// address: 0xf774c0
// body: available
// range: 0xf774c0-0xf77cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f77c10) */
/* WARNING: Removing unreachable block (ram,0x00f77ca0) */
/* WARNING: Removing unreachable block (ram,0x00f77c6c) */
/* WARNING: Removing unreachable block (ram,0x00f77c80) */
/* WARNING: Removing unreachable block (ram,0x00f77c98) */
/* WARNING: Type propagation algorithm not settling */

ulong * FUN_00f774c0(ulong *param_1,long param_2,undefined1 (*param_3) [16],
                    undefined1 (*param_4) [16],long param_5,undefined8 *param_6,uint param_7)

{
  undefined8 *puVar1;
  string *this;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  ulong *puVar8;
  ulong *__dest;
  long *plVar9;
  allocator *paVar10;
  int *piVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  char *pcVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint7 uStack_16f;
  undefined1 (*local_158) [16];
  long local_150;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 (**local_140) [16];
  undefined1 (*local_138) [16];
  undefined1 local_130;
  undefined1 local_12f;
  char *local_128;
  ulong local_120;
  char *local_110;
  uint local_108;
  undefined4 local_104;
  char local_100 [256];
  
  sVar12 = *(size_t *)(*param_3 + 8);
  if ((sVar12 == *(size_t *)((long)*(void **)(param_2 + 0xf0) + -0x18)) &&
     ((sVar12 == 0 ||
      (iVar6 = memcmp(*(void **)*param_3,*(void **)(param_2 + 0xf0),sVar12), iVar6 == 0)))) {
    *(undefined8 *)(*param_3 + 8) = 0;
    *(char **)*param_3 = "";
  }
  if (*(long *)(*param_4 + 8) == 0) {
    *(undefined8 *)(*param_4 + 8) = 7;
    *(undefined4 **)*param_4 = &DAT_01308148;
    *(undefined8 *)(*param_3 + 8) = 0;
    *(char **)*param_3 = "";
  }
  uVar15 = *(uint *)(param_2 + 0x38);
  if (uVar15 == 0) {
    *(byte *)(param_2 + 0x129) = param_5 != 0 & *(byte *)(param_2 + 0x129);
    *(byte *)(param_2 + 0x12a) = param_5 != 0 | *(byte *)(param_2 + 0x12a);
    *(undefined1 *)(param_2 + 0x128) = *(undefined1 *)(param_6 + 2);
    if (param_7 == 0) {
      uVar15 = 1;
      goto LAB_00f776dc;
    }
    uVar20 = (ulong)(param_7 + 1);
    uVar14 = 0;
LAB_00f7757c:
    if (uVar14 < uVar20) {
      uVar15 = (uint)uVar20;
      if (*(uint *)(param_2 + 0x3c) < uVar20) {
        FUN_00f77250(param_2 + 0x30,uVar20);
        uVar14 = (ulong)*(uint *)(param_2 + 0x38);
      }
      lVar13 = *(long *)(param_2 + 0x30);
      puVar18 = (undefined8 *)(lVar13 + uVar14 * 0x30);
      puVar1 = (undefined8 *)(lVar13 + uVar20 * 0x30);
      if (puVar18 != puVar1) {
        do {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[4] = 0;
            puVar18[5] = 0;
            puVar18[2] = 0;
            puVar18[3] = 0;
            *(undefined1 *)(puVar18 + 5) = 0;
            *puVar18 = &DAT_0140e830;
          }
          puVar18 = puVar18 + 6;
        } while (puVar1 != puVar18);
LAB_00f775e4:
        lVar13 = *(long *)(param_2 + 0x30);
      }
      goto LAB_00f775e8;
    }
LAB_00f77634:
    this = (string *)(*(long *)(param_2 + 0x30) + (ulong)param_7 * 0x30);
    lVar13 = *(long *)(*(long *)(*(long *)(param_2 + 0x30) + (ulong)param_7 * 0x30) + -0x18);
  }
  else {
    if (param_7 == 0) {
LAB_00f776dc:
      param_7 = uVar15;
      local_150 = (ulong)uStack_16f << 8;
      local_140 = &local_158;
      local_104 = 0x100;
      local_147 = 8;
      local_148 = 5;
      local_12f = 5;
      local_130 = 2;
      local_108 = 0;
      local_158 = param_3;
      local_138 = param_4;
      local_110 = local_100;
      FUN_010111f4(&local_140,&local_110);
      pcVar16 = local_110;
      uVar20 = (ulong)local_108;
      local_128 = local_110;
      local_120 = uVar20;
      uVar14 = FUN_010054c4(param_2 + 0xd0,local_110,uVar20);
      lVar17 = *(long *)(param_2 + 0xd0);
      lVar13 = *(long *)(lVar17 + (uVar14 & 0xffffffff) * 8);
      if ((lVar13 != 0) && (lVar13 != -8)) {
        *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xfe;
        *(undefined4 *)param_1 = *(undefined4 *)(lVar13 + 8);
        if (local_110 == local_100) {
          return param_1;
        }
        free(local_110);
        return param_1;
      }
      if (lVar13 == -8) {
        *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + -1;
      }
      puVar8 = malloc(uVar20 + 0x11);
      if (puVar8 == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = uVar14 & 0xffffffff;
      }
      else {
        *puVar8 = uVar20;
        *(uint *)(puVar8 + 1) = param_7;
      }
      __dest = puVar8 + 2;
      if (uVar20 != 0) {
        __dest = memcpy(__dest,pcVar16,uVar20);
      }
      *(undefined1 *)((long)__dest + uVar20) = 0;
      *(ulong **)(lVar17 + (uVar14 & 0xffffffff) * 8) = puVar8;
      *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
      uVar14 = FUN_01005994(param_2 + 0xd0,uVar14 & 0xffffffff);
      lVar13 = *(long *)(*(long *)(param_2 + 0xd0) + (uVar14 & 0xffffffff) * 8);
      if ((lVar13 == 0) || (lVar13 == -8)) {
        plVar9 = (long *)(*(long *)(param_2 + 0xd0) + (uVar14 & 0xffffffff) * 8 + 8);
        do {
          do {
            plVar21 = plVar9 + 1;
            lVar13 = *plVar9;
            plVar9 = plVar21;
          } while (lVar13 == 0);
        } while (lVar13 == -8);
      }
      if (local_110 != local_100) {
        free(local_110);
      }
      uVar15 = *(uint *)(param_2 + 0x38);
    }
    uVar14 = (ulong)uVar15;
    if (param_7 < uVar15) goto LAB_00f77634;
    uVar15 = param_7 + 1;
    uVar20 = (ulong)uVar15;
    if (uVar14 <= uVar20) goto LAB_00f7757c;
    lVar13 = *(long *)(param_2 + 0x30);
    plVar9 = (long *)(lVar13 + uVar20 * 0x30);
    plVar21 = (long *)(lVar13 + uVar14 * 0x30);
    if (plVar9 != plVar21) {
      do {
        plVar21 = plVar21 + -6;
        paVar10 = (allocator *)(*plVar21 + -0x18);
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(*plVar21 + -8);
          do {
            iVar6 = *piVar11;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
      } while (plVar9 != plVar21);
      goto LAB_00f775e4;
    }
LAB_00f775e8:
    *(uint *)(param_2 + 0x38) = uVar15;
    this = (string *)(lVar13 + (ulong)param_7 * 0x30);
    lVar13 = *(long *)(*(long *)(lVar13 + (ulong)param_7 * 0x30) + -0x18);
  }
  if (lVar13 != 0) {
    auVar22 = FUN_00fec0d4();
    local_110 = "file number already allocated";
LAB_00f77678:
    local_100[1] = 1;
    local_100[0] = '\x03';
    pvVar7 = operator_new(0x28);
    FUN_00fec124(pvVar7,&local_110,auVar22._0_8_,auVar22._8_8_);
    *param_1 = (ulong)pvVar7 & 0xfffffffffffffffe;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 1;
    return param_1;
  }
  if (*(char *)(param_6 + 2) != *(char *)(param_2 + 0x128)) {
    auVar22 = FUN_00fec0d4();
    local_110 = "inconsistent use of embedded source";
    goto LAB_00f77678;
  }
  sVar12 = *(size_t *)(*param_3 + 8);
  if (sVar12 == 0) {
    auVar22 = FUN_00ff6bd4(*(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),2);
    if (auVar22._8_8_ == 0) {
LAB_00f7787c:
      sVar12 = *(size_t *)(*param_3 + 8);
      iVar6 = 0;
      if (sVar12 != 0) goto LAB_00f777e8;
    }
    else {
      auVar23 = FUN_00ff6b88(*(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),2);
      *param_3 = auVar23;
      if (*(long *)(*param_3 + 8) != 0) {
        *param_4 = auVar22;
        goto LAB_00f7787c;
      }
      iVar6 = 0;
    }
  }
  else {
LAB_00f777e8:
    uVar15 = *(uint *)(param_2 + 0x10);
    pcVar16 = *(char **)*param_3;
    if (uVar15 == 0) {
      iVar6 = 1;
    }
    else {
      puVar18 = *(undefined8 **)(param_2 + 8);
      uVar19 = 0;
      do {
        pvVar7 = (void *)*puVar18;
        puVar18 = puVar18 + 1;
        if ((sVar12 == *(size_t *)((long)pvVar7 + -0x18)) &&
           (iVar6 = memcmp(pcVar16,pvVar7,sVar12), iVar6 == 0)) {
          iVar6 = uVar19 + 1;
          if (uVar15 <= uVar19) goto LAB_00f77a54;
          goto LAB_00f7788c;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar15);
      iVar6 = uVar15 + 1;
    }
    if (pcVar16 == (char *)0x0) {
      local_110 = &DAT_0140e830;
    }
    else {
LAB_00f77a54:
      std::string::string((string *)&local_110,pcVar16,sVar12,(allocator *)&local_140);
      uVar15 = *(uint *)(param_2 + 0x10);
    }
    if (*(uint *)(param_2 + 0x14) <= uVar15) {
      FUN_00a81798(param_2 + 8,0);
      uVar15 = *(uint *)(param_2 + 0x10);
    }
    if (*(long *)(param_2 + 8) + (ulong)uVar15 * 8 != 0) {
      *(char **)(*(long *)(param_2 + 8) + (ulong)uVar15 * 8) = local_110;
      uVar15 = *(uint *)(param_2 + 0x10);
      local_110 = &DAT_0140e830;
    }
    *(uint *)(param_2 + 0x10) = uVar15 + 1;
    if (local_110 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f75020(local_110 + -0x18,&local_140);
    }
  }
LAB_00f7788c:
  if (*(char **)*param_4 == (char *)0x0) {
    local_110 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_110,*(char **)*param_4,*(ulong *)(*param_4 + 8),
                        (allocator *)&local_140);
  }
  std::string::swap(this,(string *)&local_110);
  if (local_110 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f75020(local_110 + -0x18,&local_140);
  }
  *(int *)(this + 8) = iVar6;
  *(long *)(this + 0x10) = param_5;
  *(byte *)(param_2 + 0x129) = param_5 != 0 & *(byte *)(param_2 + 0x129);
  *(byte *)(param_2 + 0x12a) = param_5 != 0 | *(byte *)(param_2 + 0x12a);
  if (*(char *)(param_6 + 2) == '\0') {
    if (this[0x28] == (string)0x0) goto LAB_00f77920;
    this[0x28] = (string)0x0;
    cVar5 = *(char *)(param_6 + 2);
  }
  else if (this[0x28] == (string)0x0) {
    uVar2 = *param_6;
    uVar3 = param_6[1];
    this[0x28] = (string)0x1;
    *(undefined8 *)(this + 0x18) = uVar2;
    *(undefined8 *)(this + 0x20) = uVar3;
    cVar5 = *(char *)(param_6 + 2);
  }
  else {
    uVar2 = param_6[1];
    *(undefined8 *)(this + 0x18) = *param_6;
    *(undefined8 *)(this + 0x20) = uVar2;
    cVar5 = *(char *)(param_6 + 2);
  }
  if (cVar5 != '\0') {
    *(undefined1 *)(param_2 + 0x128) = 1;
  }
LAB_00f77920:
  *(uint *)param_1 = param_7;
  *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xfe;
  return param_1;
}

