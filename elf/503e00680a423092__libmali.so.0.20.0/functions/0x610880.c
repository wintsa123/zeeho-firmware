// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00610880
// address: 0x610880
// body: available
// range: 0x610880-0x610e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00610880(long param_1,undefined8 param_2)

{
  uint *puVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  size_t sVar13;
  uint *puVar14;
  uint uVar15;
  char *__s;
  long *plVar16;
  long lVar17;
  long *plVar18;
  uint *puVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  undefined4 local_1c0;
  undefined1 auStack_1bc [4];
  int local_1b8;
  int local_1b4;
  undefined8 *local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined1 auStack_198 [8];
  undefined4 local_190 [2];
  undefined8 local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined8 local_170;
  long *local_168;
  undefined4 local_160;
  undefined4 local_15c;
  uint local_158;
  undefined8 *local_150;
  undefined8 local_148;
  uint local_140;
  undefined1 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [108];
  undefined1 local_b4;
  uint *local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0 [40];
  
  local_1b0 = (undefined8 *)0x0;
  local_1a8 = 0;
  local_1a0 = 0x40;
  puVar11 = malloc(8);
  if (puVar11 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  local_180 = local_190;
  *puVar11 = 0;
  local_1a8 = 1;
  local_158 = 0x100;
  local_190[0] = 0;
  local_188 = 0;
  local_170 = 0;
  local_1b0 = puVar11;
  local_178 = local_180;
  local_168 = operator_new(0x2800);
  local_160 = 0;
  local_15c = 0;
  for (plVar16 = local_168; plVar16 != local_168 + (ulong)local_158 * 5; plVar16 = plVar16 + 5) {
    if (plVar16 != (long *)0x0) {
      *plVar16 = 0;
      plVar16[1] = 0;
    }
  }
  local_150 = (undefined8 *)0x0;
  local_148 = 0;
  local_140 = 0x40;
  puVar11 = malloc(8);
  if (puVar11 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    local_150 = (undefined8 *)0x0;
    uRam0000000000000000 = 0xffffffffffffffff;
    uVar15 = local_140 + 0x3f >> 6;
    if (uVar15 == 0) {
      uRam0000000000000000 = 0;
    }
    if ((local_140 & 0x3f) != 0) {
      uVar15 = uVar15 - 1;
      *(ulong *)((ulong)uVar15 * 8) =
           *(ulong *)((ulong)uVar15 * 8) & (-1L << (local_140 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  else {
    *puVar11 = 0xffffffffffffffff;
    local_150 = puVar11;
  }
  local_148 = 1;
  local_138 = 0;
  FUN_00725304(&local_1b0,param_2);
  plVar16 = *(long **)(param_1 + 0x370);
  plVar18 = plVar16 + (ulong)*(uint *)(param_1 + 0x378) * 0x12;
  if (plVar16 == plVar18) {
    iVar20 = 0;
  }
  else {
    iVar20 = 0;
    do {
      while( true ) {
        uVar22 = 0;
        lVar17 = *plVar16;
        local_a8 = 0;
        local_a4 = 4;
        uVar15 = *(uint *)(plVar16 + 0xd);
        lVar21 = *plVar16;
        lVar4 = plVar16[0xd];
        lVar5 = plVar16[0x11];
        local_b0 = local_a0;
        uVar7 = FUN_006cd268((int)plVar16[6]);
        if ((char)plVar16[2] != '\0') {
          uVar22 = *(uint *)(plVar16 + 2) >> 8 & 1;
        }
        uVar15 = uVar15 >> 8 & 1;
        uVar8 = FUN_006cd268((int)lVar5);
        if ((char)lVar4 == '\0') {
          uVar15 = 0;
        }
        local_128 = 0;
        local_124 = 4;
        local_b4 = 0;
        local_130 = auStack_120;
        cVar6 = FUN_00722f8c(&local_1b0,uVar7,uVar22,uVar8,uVar15,&local_130);
        if (cVar6 == '\0') break;
        FUN_00723ea8(&local_1b0,&local_130,&local_1c0,auStack_1bc,&local_1b8);
        iVar20 = local_1b8;
        uVar12 = FUN_006ccf8c(local_1c0);
        bVar2 = *(byte *)(*(long *)(lVar21 + 0x18) + 4);
        uVar23 = (ulong)bVar2;
        iVar9 = FUN_00a5a250(lVar21);
        uVar15 = iVar9 - 1;
        if (iVar9 == 0) {
          uVar15 = 0;
        }
        uVar22 = (uint)bVar2;
joined_r0x00610b08:
        if (uVar22 != uVar15) {
          do {
            uVar22 = (uint)uVar23;
            if (*(char *)(*(long *)(lVar21 + 0x28) + uVar23 * 0x20) == '\t') {
              __s = *(char **)(*(long *)(lVar21 + 0x28) + uVar23 * 0x20 + 0x10);
              if (__s == (char *)0x0) {
                sVar13 = 0;
              }
              else {
                sVar13 = strlen(__s);
              }
              cVar6 = FUN_006ccf18(__s,sVar13,&local_1b4);
              if (cVar6 != '\0') goto code_r0x00610b64;
            }
            uVar23 = (ulong)(uVar22 + 2);
            if (uVar22 + 2 == uVar15) break;
          } while( true );
        }
        iVar10 = FUN_006cd268((int)plVar16[6]);
        uVar15 = *(uint *)(plVar16 + 8);
        puVar14 = (uint *)plVar16[7];
        iVar9 = 2;
        if (iVar20 != iVar10) {
          iVar9 = 1;
        }
        if (puVar14 != puVar14 + uVar15) {
          puVar19 = puVar14;
          do {
            puVar1 = puVar19 + 1;
            uVar22 = *puVar19;
            if (local_a4 <= local_a8) {
              FUN_00610750(&local_b0,0);
            }
            puVar19 = local_b0 + (ulong)local_a8 * 10;
            if (puVar19 != (uint *)0x0) {
              local_b0[(ulong)local_a8 * 10] = uVar22;
              *(undefined1 *)(puVar19 + 2) = 9;
              puVar19[3] = 0;
              puVar19[4] = 0;
              puVar19[5] = 0;
              puVar19[2] = puVar19[2] & 0xfff00000 | puVar19[2] & 0xff | iVar9 << 8;
              *(undefined8 *)(puVar19 + 6) = uVar12;
              puVar19[8] = 0;
            }
            local_a8 = local_a8 + 1;
            puVar19 = puVar1;
          } while (puVar14 + uVar15 != puVar1);
        }
        if (local_130 != auStack_120) {
          free(local_130);
        }
        puVar19 = local_b0 + (ulong)local_a8 * 10;
        for (puVar14 = local_b0; puVar14 != puVar19; puVar14 = puVar14 + 10) {
          uVar3 = 0;
          if ((char)puVar14[2] != '\0') {
            uVar3 = *(undefined1 *)((long)puVar14 + 9);
          }
          FUN_00a787ec(*(long *)(lVar17 + 0x28) + (ulong)*puVar14 * 0x20,
                       *(undefined8 *)(puVar14 + 6),uVar3);
        }
        if (local_b0 != local_a0) {
          free(local_b0);
        }
        plVar16 = plVar16 + 0x12;
        iVar20 = 1;
        if (plVar18 == plVar16) goto LAB_00610d18;
      }
      if (local_130 != auStack_120) {
        free(local_130);
      }
      if (local_b0 != local_a0) {
        free(local_b0);
      }
      plVar16 = plVar16 + 0x12;
    } while (plVar18 != plVar16);
LAB_00610d18:
    if (iVar20 != 0) {
      FUN_00726d70(auStack_198,param_2);
    }
  }
  free(local_150);
  if (local_158 != 0) {
    plVar18 = local_168 + (ulong)local_158 * 5;
    plVar16 = local_168;
    if (local_168 == plVar18) goto LAB_00610dcc;
    do {
      if ((((*(char *)((long)plVar16 + 0xc) != '\0') || (*plVar16 != 0)) ||
          (((int)plVar16[1] != 0 && ((int)plVar16[1] != -0x10000)))) &&
         ((long *)plVar16[2] != plVar16 + 4)) {
        free((long *)plVar16[2]);
      }
      plVar16 = plVar16 + 5;
    } while (plVar18 != plVar16);
  }
  plVar18 = local_168;
LAB_00610dcc:
  operator_delete(plVar18);
  FUN_005e3334(auStack_198,local_188);
  free(local_1b0);
  return iVar20;
code_r0x00610b64:
  iVar9 = 2;
  if (iVar20 != local_1b4) {
    iVar9 = 1;
  }
  if (local_a4 <= local_a8) {
    FUN_00610750(&local_b0,0);
  }
  puVar14 = local_b0 + (ulong)local_a8 * 10;
  if (puVar14 != (uint *)0x0) {
    local_b0[(ulong)local_a8 * 10] = uVar22;
    *(undefined1 *)(puVar14 + 2) = 9;
    puVar14[3] = 0;
    puVar14[4] = 0;
    puVar14[5] = 0;
    puVar14[2] = puVar14[2] & 0xfff00000 | puVar14[2] & 0xff | iVar9 << 8;
    *(undefined8 *)(puVar14 + 6) = uVar12;
    puVar14[8] = 0;
  }
  uVar22 = uVar22 + 2;
  uVar23 = (ulong)uVar22;
  local_a8 = local_a8 + 1;
  goto joined_r0x00610b08;
}

