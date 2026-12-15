// 功能：功能未能确认；可见对 memcpy、std::string::string 的调用。
// rea decompile_all
// name: FUN_01016100
// address: 0x1016100
// body: available
// range: 0x1016100-0x10166bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_01016100(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  uint uVar11;
  undefined8 uVar12;
  size_t sVar13;
  char *__src;
  allocator aaStack_148 [6];
  char local_142;
  byte local_141;
  uint local_140;
  uint local_13c;
  undefined1 *local_138;
  char *local_130;
  char *local_128;
  long local_120;
  undefined1 *local_118;
  char *local_110;
  uint local_108;
  uint local_104;
  char acStack_100 [256];
  
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  local_141 = 0;
  cVar3 = FUN_01015de0(param_1,&local_142,&local_140,&local_141);
  if (cVar3 == '\0') {
    return '\0';
  }
  if (local_141 != 0) {
    return local_141;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  pcVar6 = *(char **)(param_1 + 0x28);
  local_13c = 0;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  if (local_140 == 0) {
    cVar4 = FUN_01013de0(param_1,&local_140,uVar1,&local_13c,&local_141);
    if (cVar4 == '\0') {
      return '\0';
    }
    local_110 = acStack_100;
    local_104 = 0x100;
    local_108 = 0;
    __src = *(char **)(param_1 + 0x28);
    if (local_141 == 0) goto LAB_0101619c;
    pcVar7 = *(char **)(param_1 + 0x30);
  }
  else {
    __src = pcVar6;
LAB_0101619c:
    local_104 = 0x100;
    local_108 = 0;
    uVar11 = *(uint *)(param_1 + 0x3c);
    local_110 = acStack_100;
    do {
      uVar2 = local_140;
      if ((uVar11 < local_140) && (*(char **)(param_1 + 0x30) != __src)) {
        cVar4 = *__src;
        while (cVar4 == ' ') {
          __src = __src + 1;
          uVar11 = uVar11 + 1;
          *(char **)(param_1 + 0x28) = __src;
          *(uint *)(param_1 + 0x3c) = uVar11;
          if ((local_140 <= uVar11) || (__src == *(char **)(param_1 + 0x30))) break;
          cVar4 = *__src;
        }
      }
      pcVar7 = (char *)FUN_0101361c(param_1,__src);
      __src = *(char **)(param_1 + 0x28);
      if (__src != pcVar7) {
        if (uVar1 < *(uint *)(param_1 + 0x3c)) {
          if (uVar2 <= *(uint *)(param_1 + 0x3c)) goto LAB_01016398;
          pcVar7 = *(char **)(param_1 + 0x30);
          if ((__src == pcVar7) || (*__src != '#')) {
            local_120 = CONCAT62(local_120._2_6_,0x100);
            local_130 = "A text line is less indented than the block scalar";
            local_120 = CONCAT71(local_120._1_7_,3);
            FUN_01013774(param_1,&local_130);
            cVar3 = '\0';
            goto LAB_01016234;
          }
        }
        else {
          pcVar7 = *(char **)(param_1 + 0x30);
        }
        local_141 = 1;
        break;
      }
LAB_01016398:
      if (local_141 != 0) {
        pcVar7 = *(char **)(param_1 + 0x30);
        break;
      }
      pcVar7 = __src;
      while (pcVar7 != *(char **)(param_1 + 0x30)) {
        cVar4 = *pcVar7;
        if (((byte)(cVar4 - 0x20U) < 0x5f) || (cVar4 == '\t')) {
          pcVar10 = pcVar7 + 1;
        }
        else {
          if (-1 < cVar4) break;
          uVar12 = FUN_010134a4(pcVar7,(long)*(char **)(param_1 + 0x30) - (long)pcVar7);
          uVar11 = (uint)((ulong)uVar12 >> 0x20);
          if (((uVar11 == 0) || (iVar5 = (int)uVar12, iVar5 == 0xfeff)) ||
             ((iVar5 != 0x85 &&
              (((0xd75f < iVar5 - 0xa0U && (0x1ffd < iVar5 - 0xe000U)) &&
               (0xfffff < iVar5 - 0x10000U)))))) break;
          pcVar10 = pcVar7 + uVar11;
        }
        if (pcVar7 == pcVar10) break;
        pcVar7 = pcVar10;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x28);
      *(char **)(param_1 + 0x28) = pcVar7;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + ((int)pcVar7 - (int)uVar12);
      if (__src == pcVar7) {
        pcVar10 = __src;
      }
      else {
        uVar9 = (ulong)local_108;
        uVar8 = (ulong)local_13c;
        if (local_104 - uVar9 < uVar8) {
          FUN_00ffe354(&local_110,acStack_100,uVar9 + uVar8,1);
          uVar9 = (ulong)local_108;
        }
        memset(local_110 + uVar9,10,uVar8);
        pcVar7 = *(char **)(param_1 + 0x28);
        uVar8 = local_108 + uVar8;
        sVar13 = (long)pcVar7 - (long)__src;
        local_108 = (uint)uVar8;
        if ((ulong)local_104 - (uVar8 & 0xffffffff) < sVar13) {
          FUN_00ffe354(&local_110,acStack_100,(uVar8 & 0xffffffff) + sVar13,1);
          uVar8 = (ulong)local_108;
        }
        uVar8 = uVar8 & 0xffffffff;
        if (pcVar7 != __src) {
          memcpy(local_110 + uVar8,__src,sVar13);
          uVar8 = (ulong)local_108;
        }
        local_108 = (int)uVar8 + (int)sVar13;
        local_13c = 0;
        pcVar10 = *(char **)(param_1 + 0x28);
      }
      pcVar7 = *(char **)(param_1 + 0x30);
      if (pcVar7 == pcVar10) goto LAB_01016694;
      if (*pcVar10 == '\r') {
        __src = pcVar10 + 1;
        if (pcVar7 != __src) {
          if (pcVar10[1] == '\n') {
            __src = pcVar10 + 2;
          }
          goto LAB_010164b8;
        }
      }
      else {
        if (*pcVar10 != '\n') goto LAB_01016284;
        __src = pcVar10 + 1;
LAB_010164b8:
        if (__src == pcVar10) goto LAB_01016284;
      }
      local_13c = local_13c + 1;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      uVar11 = 0;
      *(char **)(param_1 + 0x28) = __src;
    } while (local_141 == 0);
  }
  if (__src == pcVar7) {
LAB_01016694:
    if (local_13c == 0) {
      local_13c = 1;
    }
  }
LAB_01016284:
  if (local_142 == '-') {
    uVar8 = (ulong)local_108;
    sVar13 = 0;
  }
  else {
    sVar13 = (size_t)local_13c;
    if (local_142 != '+') {
      if (local_108 == 0) {
        uVar8 = 0;
        sVar13 = 0;
        goto LAB_010162d4;
      }
      sVar13 = 1;
    }
    uVar8 = (ulong)local_108;
    if (local_104 - uVar8 < sVar13) {
      FUN_00ffe354(&local_110,acStack_100,sVar13 + uVar8,1);
      uVar8 = (ulong)local_108;
    }
  }
LAB_010162d4:
  memset(local_110 + uVar8,10,sVar13);
  uVar8 = (ulong)local_108;
  local_108 = (uint)(sVar13 + uVar8);
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  local_130 = (char *)CONCAT44(local_130._4_4_,0x13);
  local_120 = *(long *)(param_1 + 0x28) - (long)pcVar6;
  local_118 = &DAT_0140e830;
  local_128 = pcVar6;
  if (local_110 == (char *)0x0) {
    local_138 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_138,local_110,sVar13 + uVar8 & 0xffffffff,aaStack_148);
  }
  std::string::swap((string *)&local_118,(string *)&local_138);
  if ((undefined8 *)(local_138 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101372c(local_138 + -0x18,aaStack_148);
  }
  FUN_010158d0(param_1 + 0x50,&local_130);
  if ((undefined8 *)(local_118 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101372c(local_118 + -0x18,(string *)&local_138);
  }
LAB_01016234:
  if (local_110 != acStack_100) {
    free(local_110);
  }
  return cVar3;
}

