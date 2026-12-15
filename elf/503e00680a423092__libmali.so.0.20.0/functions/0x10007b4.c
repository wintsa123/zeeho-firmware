// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_010007b4
// address: 0x10007b4
// body: available
// range: 0x10007b4-0x1000b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01000b70) */

void FUN_010007b4(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  size_t sVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  void *__s2;
  long lVar14;
  string *psVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  string *this;
  ulong local_18;
  ulong local_10;
  void *local_8;
  
  lVar18 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar18) {
    lVar14 = param_2;
    psVar15 = (string *)(param_1 + param_2 * 0x18 + 0x10);
    do {
      lVar1 = lVar14 + 1;
      lVar17 = lVar1 * 2;
      uVar12 = *(ulong *)(param_1 + lVar1 * 0x30);
      lVar9 = lVar1 * 0x30 + -0x18;
      lVar2 = param_1 + lVar9;
      puVar16 = (ulong *)(param_1 + lVar1 * 0x30);
      uVar10 = *(ulong *)(param_1 + lVar9);
      bVar7 = uVar10 <= uVar12;
      if ((uVar12 == uVar10) &&
         (uVar10 = *(ulong *)(lVar2 + 8), bVar7 = uVar10 <= puVar16[1], puVar16[1] == uVar10)) {
        __s2 = *(void **)(lVar2 + 0x10);
        this = (string *)(puVar16 + 2);
        uVar12 = *(ulong *)((long)__s2 + -0x18);
        uVar10 = *(ulong *)((long)puVar16[2] + -0x18);
        sVar4 = uVar12;
        if (uVar10 < uVar12) {
          sVar4 = uVar10;
        }
        uVar8 = memcmp((void *)puVar16[2],__s2,sVar4);
        if (uVar8 != 0) {
          uVar8 = uVar8 >> 0x1f;
          goto LAB_0100083c;
        }
        uVar10 = uVar10 - uVar12;
        if ((long)uVar10 < 0x80000000) {
          if (-0x80000001 < (long)uVar10) {
            uVar8 = (uint)(uVar10 >> 0x1f) & 1;
            goto LAB_0100083c;
          }
          goto LAB_01000844;
        }
      }
      else {
        uVar8 = (uint)!bVar7;
LAB_0100083c:
        this = (string *)(puVar16 + 2);
        if (uVar8 != 0) {
LAB_01000844:
          lVar17 = lVar17 + -1;
          puVar16 = (ulong *)(param_1 + lVar17 * 0x18);
          this = (string *)(puVar16 + 2);
        }
      }
      uVar10 = puVar16[1];
      puVar3 = (ulong *)(param_1 + lVar14 * 0x18);
      *puVar3 = *puVar16;
      puVar3[1] = uVar10;
      std::string::swap(psVar15,this);
      if (lVar18 <= lVar17) goto LAB_01000904;
      lVar14 = lVar17;
      psVar15 = this;
    } while( true );
  }
  if ((param_3 & 1) != 0) {
    local_8 = (void *)param_4[2];
    puVar16 = (ulong *)(param_1 + param_2 * 0x18);
    local_18 = *param_4;
    local_10 = param_4[1];
    this = (string *)(puVar16 + 2);
    param_4[2] = (ulong)&DAT_0140e830;
    goto LAB_01000a4c;
  }
  puVar16 = (ulong *)(param_1 + param_2 * 0x18);
  this = (string *)(puVar16 + 2);
  lVar17 = param_2;
LAB_01000aac:
  if (lVar17 == (long)(param_3 - 2) / 2) {
    lVar18 = lVar17 + 1;
    lVar17 = lVar18 * 2 + -1;
    lVar18 = param_1 + lVar18 * 0x30;
    uVar10 = *(ulong *)(lVar18 + -0x10);
    *puVar16 = *(ulong *)(lVar18 + -0x18);
    puVar16[1] = uVar10;
    std::string::swap(this,(string *)(lVar18 + -8));
    puVar16 = (ulong *)(param_1 + lVar17 * 0x18);
    this = (string *)(puVar16 + 2);
  }
LAB_01000908:
  local_8 = (void *)param_4[2];
  local_18 = *param_4;
  local_10 = param_4[1];
  param_4[2] = (ulong)&DAT_0140e830;
  if (param_2 < lVar17) {
    lVar18 = (lVar17 + -1) / 2;
    uVar10 = *(ulong *)(param_1 + lVar18 * 0x18);
    while( true ) {
      lVar14 = lVar18;
      bVar7 = local_18 <= uVar10;
      puVar16 = (ulong *)(param_1 + lVar14 * 0x18);
      if ((uVar10 == local_18) && (bVar7 = local_10 <= puVar16[1], puVar16[1] == local_10)) break;
      if (bVar7) goto LAB_01000a40;
LAB_01000974:
      psVar15 = (string *)(puVar16 + 2);
      uVar10 = puVar16[1];
      puVar3 = (ulong *)(param_1 + lVar17 * 0x18);
      *puVar3 = *puVar16;
      puVar3[1] = uVar10;
      std::string::swap(this,psVar15);
      lVar18 = (lVar14 + -1) / 2;
      this = psVar15;
      if (lVar14 <= param_2) goto LAB_01000a4c;
      uVar10 = *(ulong *)(param_1 + lVar18 * 0x18);
      lVar17 = lVar14;
    }
    uVar12 = *(ulong *)((long)puVar16[2] + -0x18);
    uVar10 = *(ulong *)((long)local_8 + -0x18);
    sVar4 = uVar10;
    if (uVar12 < uVar10) {
      sVar4 = uVar12;
    }
    uVar8 = memcmp((void *)puVar16[2],local_8,sVar4);
    uVar11 = (ulong)uVar8;
    if (uVar8 == 0) {
      uVar11 = uVar12 - uVar10;
      if (0x7fffffff < (long)uVar11) goto LAB_01000a40;
      if ((long)uVar11 < -0x80000000) goto LAB_01000974;
    }
    if ((uVar11 >> 0x1f & 1) != 0) goto LAB_01000974;
LAB_01000a40:
    puVar16 = (ulong *)(param_1 + lVar17 * 0x18);
  }
LAB_01000a4c:
  *puVar16 = local_18;
  puVar16[1] = local_10;
  std::string::swap(this,(string *)&local_8);
  if ((allocator *)((long)local_8 - 0x18U) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
  {
    piVar13 = (int *)((long)local_8 - 8);
    do {
      iVar5 = *piVar13;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar7) {
        *piVar13 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_8 - 0x18U));
    }
  }
  return;
LAB_01000904:
  if ((param_3 & 1) == 0) goto LAB_01000aac;
  goto LAB_01000908;
}

