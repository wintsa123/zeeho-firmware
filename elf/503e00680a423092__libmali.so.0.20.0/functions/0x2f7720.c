// 功能：功能未能确认；函数体调用了 FUN_0027f2e0、FUN_0027f3a0。
// rea decompile_all
// name: FUN_002f7720
// address: 0x2f7720
// body: available
// range: 0x2f7720-0x2f7b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f7720(long param_1)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  byte bVar12;
  undefined1 uVar14;
  uint uVar13;
  uint uVar15;
  uint uVar16;
  long lVar17;
  bool bVar18;
  int iVar19;
  ulong uVar20;
  int local_8;
  int local_4;
  
  local_8 = -1;
  local_4 = -1;
  cVar8 = FUN_0027f2e0(param_1,&local_8);
  bVar3 = cVar8 != '\0';
  bVar1 = 0 < local_8;
  cVar8 = FUN_0027f3a0(param_1,&local_8);
  bVar18 = cVar8 != '\0' && 0 < local_8;
  cVar8 = FUN_0027f460(param_1,&local_4);
  if ((cVar8 == '\0') || (local_4 < 1)) {
    *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xff7fffff;
LAB_002f7810:
    iVar19 = 0;
    lVar11 = FUN_00360940(param_1 + 0x13b40);
    bVar12 = 0;
    bVar9 = 0x40;
  }
  else {
    *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) | 0x800000;
    FUN_002ba540(param_1);
    if (((*(int *)(param_1 + 0x10) == 0) && ((*(uint *)(param_1 + 0xc30) >> 0xb & 1) == 0)) ||
       (local_4 == 1)) goto LAB_002f7810;
    lVar11 = FUN_00360940(param_1 + 0x13b40);
    bVar12 = 1;
    bVar9 = 0;
    iVar19 = 1;
  }
  bVar9 = bVar9 | *(byte *)(lVar11 + 0x27) & 0xbf;
  bVar7 = *(byte *)(lVar11 + 0x27) != bVar9;
  if ((bool)bVar7) {
    *(byte *)(lVar11 + 0x27) = bVar9;
  }
  bVar9 = bVar12 | *(byte *)(lVar11 + 0x22) & 0xfe;
  if (*(byte *)(lVar11 + 0x22) == bVar9) {
    uVar10 = *(uint *)(param_1 + 0xc30);
  }
  else {
    *(byte *)(lVar11 + 0x22) = bVar9;
    if ((*(uint *)(param_1 + 0xc30) >> 6 & 1) != 0) {
      *(byte *)(lVar11 + 0x26) = *(byte *)(lVar11 + 0x26) & 0xfd | bVar12 * '\x02';
    }
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0xc30);
      bVar7 = true;
      if ((uVar10 >> 0xc & 1) == 0) goto LAB_002f789c;
      lVar17 = param_1 + 0x40;
      do {
        lVar2 = lVar17 + 0x158;
        FUN_0038e020(lVar17,iVar19);
        lVar17 = lVar2;
      } while (lVar2 != param_1 + 0x5a0);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 == 1) {
      if ((iVar19 == 0) ||
         (uVar10 = *(uint *)(param_1 + 0xc30),
         ((uVar10 >> 0x14 | uVar10 >> 0x16 | uVar10 >> 0x11) & 1) == 0)) {
        bVar7 = true;
        *(byte *)(lVar11 + 0x22) = *(byte *)(lVar11 + 0x22) & 0xfb;
        uVar10 = *(uint *)(param_1 + 0xc30);
      }
      else {
        *(byte *)(lVar11 + 0x22) = *(byte *)(lVar11 + 0x22) | 4;
        uVar10 = *(uint *)(param_1 + 0xc30);
        bVar7 = true;
      }
    }
    else {
      uVar10 = *(uint *)(param_1 + 0xc30);
      bVar7 = true;
    }
  }
LAB_002f789c:
  if (((uVar10 >> 7 | uVar10 >> 0x12) & 1) != 0) {
    bVar9 = FUN_002f80c0(param_1,lVar11,1);
    uVar10 = *(uint *)(param_1 + 0xc30);
    bVar7 = bVar7 | bVar9;
  }
  if (bVar3 && bVar1) {
    uVar16 = uVar10 | 0x1000000;
    *(uint *)(param_1 + 0xc30) = uVar16;
  }
  else {
    uVar16 = uVar10 & 0xfeffffff;
    *(uint *)(param_1 + 0xc30) = uVar16;
  }
  if (uVar10 != uVar16) {
    uVar13 = uVar16 >> 0x1a & 1;
    uVar10 = uVar13 << 0x18;
    if ((uVar16 >> 3 & 1) == 0) {
      if (!bVar3 || !bVar1) {
        uVar10 = 0;
      }
    }
    else {
      if (bVar3 && bVar1) {
        uVar15 = (uint)*(byte *)(lVar11 + 0x23);
        uVar16 = *(uint *)(param_1 + 0xc58) & 7;
        uVar6 = uVar15 & 0xfffffff8 | uVar16;
        uVar16 = uVar15 & 0xf0 | uVar16 | uVar13 << 3;
        *(char *)(lVar11 + 0x23) = (char)uVar16;
        bVar7 = bVar7 | uVar15 != uVar6 | uVar6 != uVar16;
        if ((*(int *)(param_1 + 0xc58) == 0) || (*(int *)(param_1 + 0xc58) == 7)) {
          uVar16 = 0;
        }
        else {
          uVar16 = 0x1000000;
        }
      }
      else {
        bVar12 = *(byte *)(lVar11 + 0x23);
        uVar16 = 0;
        uVar10 = 0;
        bVar5 = bVar12 & 0xf8 | 7;
        bVar9 = bVar12 & 0xf0 | 7;
        *(byte *)(lVar11 + 0x23) = bVar9;
        bVar7 = bVar7 | (bVar5 != bVar9 || bVar12 != bVar5);
      }
      *(uint *)(param_1 + 0xc34) = uVar10 | *(uint *)(param_1 + 0xc34) & 0xfeffffff;
      *(uint *)(param_1 + 0xc38) = uVar16 | *(uint *)(param_1 + 0xc38) & 0xfeffffff;
      uVar16 = *(uint *)(param_1 + 0xc30);
    }
    *(uint *)(param_1 + 0xc3c) = uVar10 | *(uint *)(param_1 + 0xc3c) & 0xfeffffff;
  }
  if (bVar18) {
    uVar10 = uVar16 | 0x2000000;
    *(uint *)(param_1 + 0xc30) = uVar10;
  }
  else {
    uVar10 = uVar16 & 0xfdffffff;
    *(uint *)(param_1 + 0xc30) = uVar10;
  }
  if (uVar16 != uVar10) {
    if ((uVar10 >> 9 & 1) != 0) {
      bVar9 = *(byte *)(lVar11 + 0x26);
      bVar12 = bVar18 | bVar9 & 0xfe;
      *(byte *)(lVar11 + 0x26) = bVar12;
      bVar7 = bVar7 | bVar9 != bVar12;
      if (bVar18) {
        bVar9 = (byte)*(undefined4 *)(param_1 + 0xc4c) | (byte)*(undefined4 *)(param_1 + 0xc48);
        cVar8 = FUN_002f81a0(lVar11);
        uVar14 = 0;
        if (cVar8 != '\0') {
          uVar14 = 0xff;
        }
      }
      else {
        uVar14 = 0;
        bVar9 = 0;
      }
      uVar20 = *(ulong *)(param_1 + 0xc34) & 0xff00ffffff00ffff;
      *(ulong *)(param_1 + 0xc34) =
           CONCAT17((char)(uVar20 >> 0x38),
                    CONCAT16(uVar14,CONCAT15((char)(uVar20 >> 0x28),
                                             CONCAT14((char)(uVar20 >> 0x20),
                                                      CONCAT13((char)(uVar20 >> 0x18),
                                                               CONCAT12(bVar9,(short)uVar20))))));
    }
    uVar10 = 0;
    if (bVar18) {
      uVar10 = (uint)*(byte *)(param_1 + 0xc48) << 0x10;
    }
    *(uint *)(param_1 + 0xc3c) = uVar10 | *(uint *)(param_1 + 0xc3c) & 0xff00ffff;
  }
  FUN_00360960(param_1 + 0x13b40,bVar7);
  *(byte *)(param_1 + 0x13ba0) =
       *(byte *)(param_1 + 0x13ba0) & 0xdf |
       (*(byte *)(*(long *)(param_1 + 0xcc8) + 0x270) ^ *(int *)(param_1 + 0xcb4) != 0) << 5;
  FUN_00360fc0(param_1 + 0x667d0,param_1 + 0x13ba0);
  FUN_002f85c0(param_1);
  *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x80;
  return;
}

