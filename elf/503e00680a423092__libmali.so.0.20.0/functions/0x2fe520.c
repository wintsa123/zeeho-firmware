// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_002fe520
// address: 0x2fe520
// body: available
// range: 0x2fe520-0x2fea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe520(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,undefined1 param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  long *plVar9;
  ulong *puVar10;
  int iVar11;
  long lVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  long local_200;
  long local_1f8 [63];
  
  memset(&local_200,0,0x200);
  uVar3 = *(uint *)(param_2 + 0x1c);
  *(uint *)(param_3 + 0x5bc) = uVar3;
  *(undefined4 *)(param_3 + 0x5c0) = param_4;
  if ((param_6 < 2) && (*(int *)(param_3 + 0x5b0) == 0)) {
    *(undefined4 *)(param_3 + 0x5c4) = 0;
    *(undefined1 *)(param_3 + 0x5b9) = 0;
    *(undefined1 *)(param_3 + 0x5c8) = 0x9f;
  }
  else {
    FUN_002fe0a0(param_3,param_5,param_6,param_7);
  }
  *(undefined1 *)(param_3 + 0x5c9) = 0;
  *(undefined1 *)(param_3 + 0x5ca) = 0xff;
  *(undefined8 *)(param_3 + 0x5cb) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x5d3) = 0xffffffffffffffff;
  *(undefined4 *)(param_3 + 0x5dc) = *(undefined4 *)(param_2 + 0x18c);
  iVar11 = *(int *)(param_2 + 0x188);
  *(undefined4 *)(param_3 + 0x5e4) = 0;
  *(undefined4 *)(param_3 + 0x5e8) = 0;
  *(int *)(param_3 + 0x5e0) = iVar11 + -1;
  if (uVar3 == 0) {
LAB_002fe5dc:
    if (*(int *)(param_3 + 0x5e4) != 0) {
      FUN_002e10a0(param_1);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_003615c0(param_3 + 0x848,*(undefined1 *)(param_3 + 0x5c9));
    }
    *(undefined1 *)(param_3 + 0x5b8) = 1;
    return;
  }
  uVar20 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
  uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
  uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
  uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
  uVar19 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
  lVar1 = param_3 + 0x848;
  if ((*(uint *)(param_3 + 0x5a8) >> (ulong)((uint)uVar19 & 0x1f) & 1) != 0) goto LAB_002fe69c;
  do {
    if (1 < (int)uVar19 - 0x10U) {
      cVar6 = *(char *)(param_3 + 0x5ca);
      if (cVar6 < '\0') {
        cVar6 = *(char *)(param_3 + 0x5c9);
        *(char *)(param_3 + 0x5c9) = cVar6 + '\x01';
        *(char *)(param_3 + 0x5ca) = cVar6;
        puVar10 = (ulong *)FUN_00361640(lVar1);
        uVar14 = *puVar10;
        uVar15 = puVar10[1];
        iVar11 = *(int *)((long)puVar10 + 0xc);
        *(undefined4 *)(puVar10 + 1) = 0;
        uVar17 = uVar14 & 0xffffffffffffffc0 | 1;
        *puVar10 = uVar17;
        *(undefined4 *)((long)puVar10 + 0xc) = 0x100;
        FUN_00361660(lVar1,(long)*(char *)(param_3 + 0x5ca),
                     ((int)uVar15 != 0 || iVar11 != 0x100) || uVar14 != uVar17);
        cVar6 = *(char *)(param_3 + 0x5ca);
      }
      uVar4 = (int)uVar19 * 0x10;
      iVar11 = *(int *)(param_2 + uVar19 * 4 + 0x130);
      puVar8 = (uint *)FUN_00361600(lVar1,uVar19);
      uVar20 = *puVar8;
      uVar18 = puVar8[1];
      puVar8[1] = uVar4;
      uVar5 = (int)cVar6 & 0x1ffU | uVar20 & 0xfffffe00;
      uVar7 = (int)cVar6 & 0x1ffU | uVar20 & 0x200 | iVar11 << 10;
      *puVar8 = uVar7 | 0x200;
      FUN_00361620(lVar1,uVar19,
                   uVar7 != (uVar7 | 0x200) ||
                   (uVar5 != uVar7 || (uVar4 != uVar18 || uVar20 != uVar5)));
    }
    while( true ) {
      uVar20 = uVar3 & (uVar3 - (1 << (ulong)((int)uVar19 + 1U & 0x1f)) ^ 0xffffffff);
      if (uVar20 == 0) goto LAB_002fe5dc;
      uVar20 = 0x1f - (int)LZCOUNT(uVar20);
      uVar19 = (ulong)uVar20;
      if ((*(uint *)(param_3 + 0x5a8) >> (ulong)(uVar20 & 0x1f) & 1) == 0) break;
LAB_002fe69c:
      uVar15 = (ulong)*(byte *)(param_3 + uVar19 * 0x28 + 0x331);
      cVar6 = *(char *)(param_3 + uVar15 + 0x5cb);
      uVar20 = (uint)cVar6;
      if (cVar6 < '\0') {
        lVar2 = param_3 + uVar15 * 0x30;
        lVar12 = *(long *)(lVar2 + 0x28);
        if (lVar12 == 0) {
          if ((*(int *)(param_3 + 0x10) != 0) ||
             (*(ulong *)(param_3 + (uVar15 + 1) * 0x30 + 0x10) < 0x1000)) goto LAB_002fe944;
          *(uint *)(param_3 + 0x5e4) =
               *(uint *)(param_3 + 0x5e4) | 1 << (ulong)((uint)uVar19 & 0x1f);
        }
        else {
          lVar16 = *(long *)(lVar12 + 0x38);
          *(undefined4 *)(param_3 + (uVar15 + 1) * 0x30 + 8) = *(undefined4 *)(lVar12 + 0x10);
          if (lVar16 != 0) {
            if (*(byte *)(param_3 + 0x5c9) != 0) {
              uVar20 = 0;
              plVar9 = &local_200;
              do {
                if (((lVar16 == *plVar9) && (*(int *)(lVar2 + 0x48) == (int)plVar9[1])) &&
                   (*(int *)(lVar2 + 0x4c) == *(int *)((long)plVar9 + 0xc))) {
                  uVar17 = uVar15;
                  goto LAB_002fe938;
                }
                uVar20 = uVar20 + 1;
                plVar9 = plVar9 + 2;
              } while (*(byte *)(param_3 + 0x5c9) != uVar20);
            }
            lVar12 = *(long *)(param_3 + uVar15 * 0x30 + 0x28);
            uVar13 = 0;
            if (*(long *)(lVar12 + 0x38) != 0) {
              uVar13 = *(undefined4 *)(lVar12 + 0x5e8);
            }
            uVar20 = FUN_002fe420(param_3,*(int *)(lVar2 + 0x48),*(int *)(lVar2 + 0x4c),
                                  *(undefined8 *)(lVar16 + 0x50),uVar13);
            lVar2 = param_3 + uVar15 * 0x30;
            local_1f8[(long)(int)uVar20 * 2 + -1] = lVar16;
            local_1f8[(long)(int)(uVar20 + 1) * 2 + -1] = 0;
            uVar17 = (ulong)*(byte *)(param_3 + uVar19 * 0x28 + 0x331);
            uVar13 = *(undefined4 *)(lVar2 + 0x4c);
            *(undefined4 *)(local_1f8 + (long)(int)uVar20 * 2) = *(undefined4 *)(lVar2 + 0x48);
            *(undefined4 *)((long)local_1f8 + ((long)(int)uVar20 * 4 + 1) * 4) = uVar13;
LAB_002fe938:
            *(char *)(param_3 + (int)uVar17 + 0x5cb) = (char)uVar20;
            if (-1 < (int)uVar20) goto LAB_002fe6b8;
          }
LAB_002fe944:
          puVar8 = (uint *)FUN_00361600(lVar1,uVar19);
          uVar20 = *puVar8;
          uVar18 = puVar8[1];
          *puVar8 = 0x17c39a00;
          uVar4 = uVar20 & 0x200 | 0x17c39800;
          puVar8[1] = 0;
          FUN_00361620(lVar1,uVar19,
                       uVar4 != 0x17c39a00 ||
                       ((uVar20 & 0xfffffe00) != uVar4 ||
                       (uVar18 != 0 || uVar20 != (uVar20 & 0xfffffe00))));
        }
      }
      else {
LAB_002fe6b8:
        lVar2 = param_3 + uVar15 * 0x30;
        if (*(long *)(lVar2 + 0x28) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(param_3 + (uVar15 + 1) * 0x30 + 0x10);
        }
        uVar18 = iVar11 + *(int *)(param_3 + uVar19 * 0x28 + 0x338);
        if (*(int *)(param_3 + uVar15 * 0x30 + 0x4c) != 0) {
          uVar18 = uVar18 - *(int *)(lVar2 + 0x48) * *(int *)(param_3 + 0x5c0);
        }
        iVar11 = *(int *)(param_3 + uVar19 * 0x28 + 0x340);
        puVar8 = (uint *)FUN_00361600(lVar1,uVar19);
        uVar4 = *puVar8;
        uVar5 = puVar8[1];
        puVar8[1] = uVar18;
        uVar7 = uVar20 & 0x1ff | uVar4 & 0xfffffe00;
        uVar20 = uVar20 & 0x1ff | uVar4 & 0x200 | iVar11 << 10;
        *puVar8 = uVar20 | 0x200;
        FUN_00361620(lVar1,uVar19,
                     uVar18 != uVar5 ||
                     (uVar20 != (uVar20 | 0x200) || (uVar7 != uVar20 || uVar4 != uVar7)));
      }
    }
  } while( true );
}

