// 功能：功能未能确认；可见对 LZCOUNT、stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a1b00
// address: 0x2a1b00
// body: available
// range: 0x2a1b00-0x2a2067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1b00(long param_1)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  float *pfVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_40;
  undefined2 local_28 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  puVar11 = *(uint **)(param_1 + 0x30);
  uVar7 = *puVar11;
  if (((uVar7 >> 5 | uVar7 >> 0xe | uVar7 >> 7) & 1) == 0) {
    uVar6 = puVar11[0x222] & 0xffe0ffff ^ 0x90000;
    puVar11[0x222] = uVar6;
  }
  else {
    uVar6 = puVar11[0x222] & 0xffe0ffff ^ 0xa0000;
    puVar11[0x222] = uVar6;
  }
  if ((uVar7 >> 5 & 1) == 0) {
    puVar11[0x222] = uVar6 & 0xdfffffff;
    puVar11[0x220] = puVar11[0x220] & 0xfffff8fd;
  }
  else {
    uVar14 = puVar11[0x134];
    uVar8 = 0;
    uVar6 = 0;
    uVar15 = 0;
    if (uVar14 != 0) {
      uVar6 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      bVar4 = false;
      local_40 = (int)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar7 = uVar7 >> 7 & 1;
      bVar3 = false;
      uVar14 = 0;
      iVar16 = 0;
      pfVar1 = (float *)(puVar11 + 0x1f);
      lVar13 = (long)local_40;
      if (uVar7 == 0) goto LAB_002a1f88;
      do {
        pfVar12 = pfVar1 + lVar13 * 0x20 + 0x19;
        pfVar17 = pfVar1 + lVar13 * 0x20 + 0x15;
        fVar18 = pfVar1[lVar13 * 0x20 + 0x15];
        while( true ) {
          iVar2 = uVar14 * 8;
          fVar21 = (float)puVar11[0x27];
          lVar10 = 0;
          fVar20 = (float)puVar11[0x28];
          fVar19 = (float)puVar11[0x29];
          fVar22 = pfVar1[lVar13 * 0x20 + 0x1d];
          fVar24 = pfVar1[lVar13 * 0x20 + 0x1e];
          fVar23 = pfVar1[lVar13 * 0x20 + 0x1f];
          local_28[0] = stdlibp_neon_hard_f32_to_f16(fVar18);
          local_28[1] = stdlibp_neon_hard_f32_to_f16(pfVar17[1]);
          local_28[2] = stdlibp_neon_hard_f32_to_f16(pfVar17[2]);
          lVar9 = *(long *)(puVar11 + 0x236);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x150)) = CONCAT22(local_28[1],local_28[0]);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x150) + 2) = CONCAT22(local_28[2],local_28[1]);
          local_28[0] = stdlibp_neon_hard_f32_to_f16(*pfVar12);
          local_28[1] = stdlibp_neon_hard_f32_to_f16(pfVar12[1]);
          local_28[2] = stdlibp_neon_hard_f32_to_f16(pfVar12[2]);
          lVar9 = *(long *)(puVar11 + 0x236);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x230)) = CONCAT22(local_28[1],local_28[0]);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x230) + 2) = CONCAT22(local_28[2],local_28[1]);
          local_28[0] = stdlibp_neon_hard_f32_to_f16(fVar22 * fVar21);
          local_28[1] = stdlibp_neon_hard_f32_to_f16(fVar24 * fVar20);
          local_28[2] = stdlibp_neon_hard_f32_to_f16(fVar23 * fVar19);
          lVar9 = *(long *)(puVar11 + 0x236);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x270)) = CONCAT22(local_28[1],local_28[0]);
          *(uint *)(lVar9 + (ulong)(iVar2 + 0x270) + 2) = CONCAT22(local_28[2],local_28[1]);
          do {
            uVar5 = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + lVar10 + 0x25]);
            local_28[lVar10] = uVar5;
            lVar10 = lVar10 + 1;
          } while (lVar10 != 4);
          *(ulong *)(*(long *)(puVar11 + 0x236) + (ulong)(iVar2 + 0x1b0)) =
               CONCAT26(local_28[3],CONCAT24(local_28[2],CONCAT22(local_28[1],local_28[0])));
          if (pfVar1[lVar13 * 0x20 + 0x28] == 0.0) {
            local_28[0] = stdlibp_neon_hard_f32_to_f16(0x3f800000);
            local_28[1] = stdlibp_neon_hard_f32_to_f16(0);
            fVar18 = 0.0;
          }
          else {
            local_28[0] = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x32]);
            local_28[1] = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x33]);
            fVar18 = pfVar1[lVar13 * 0x20 + 0x34];
          }
          local_28[2] = stdlibp_neon_hard_f32_to_f16(fVar18);
          lVar10 = *(long *)(puVar11 + 0x236);
          *(uint *)(lVar10 + (ulong)(iVar2 + 0x1f0)) = CONCAT22(local_28[1],local_28[0]);
          *(uint *)(lVar10 + (ulong)(iVar2 + 0x1f0) + 2) = CONCAT22(local_28[2],local_28[1]);
          uVar5 = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x31]);
          *(undefined2 *)(*(long *)(puVar11 + 0x236) + (ulong)(uVar14 * 2 + 400)) = uVar5;
          uVar5 = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x2f]);
          *(undefined2 *)(*(long *)(puVar11 + 0x236) + (ulong)(uVar14 * 2 + 0x1a0)) = uVar5;
          local_28[0] = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x2c]);
          local_28[1] = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x2d]);
          local_28[2] = stdlibp_neon_hard_f32_to_f16(pfVar1[lVar13 * 0x20 + 0x2e]);
          lVar10 = *(long *)(puVar11 + 0x236);
          uVar6 = 0x20;
          *(uint *)(lVar10 + (ulong)(iVar2 + 0x2b0)) = CONCAT22(local_28[1],local_28[0]);
          *(uint *)(lVar10 + (ulong)(iVar2 + 0x2b0) + 2) = CONCAT22(local_28[2],local_28[1]);
          if ((!bVar3) && (uVar6 = 0, pfVar1[lVar13 * 0x20 + 0x28] != 0.0)) {
            if ((pfVar1[lVar13 * 0x20 + 0x32] == 1.0) && (pfVar1[lVar13 * 0x20 + 0x33] == 0.0)) {
              bVar3 = pfVar1[lVar13 * 0x20 + 0x34] != 0.0;
              uVar6 = 0;
              if (bVar3) {
                uVar6 = 0x20;
              }
            }
            else {
              uVar6 = 0x20;
              bVar3 = true;
            }
          }
          uVar8 = 0x40;
          if (pfVar1[lVar13 * 0x20 + 0x30] < 180.0) {
            iVar16 = 1;
          }
          if (((!bVar4) && (bVar4 = true, fVar22 * fVar21 == 0.0)) && (fVar24 * fVar20 == 0.0)) {
            bVar4 = fVar23 * fVar19 != 0.0;
            uVar8 = 0x40;
            if (!bVar4) {
              uVar8 = 0;
            }
          }
          uVar14 = uVar14 + 1 & 0xffff;
          uVar15 = puVar11[0x134] &
                   (puVar11[0x134] - (1 << (ulong)(local_40 + 1U & 0x1f)) ^ 0xffffffff);
          if (uVar15 == 0) {
            uVar15 = iVar16 << 7;
            if (uVar14 == 0) goto LAB_002a1b68;
            if (uVar14 == 1) {
              puVar11[0x220] = puVar11[0x220] & 0xfffff9ff ^ 0x400;
            }
            else {
              puVar11[0x220] = puVar11[0x220] | 0x600;
            }
            goto LAB_002a1b7c;
          }
          local_40 = 0x1f - (int)LZCOUNT(uVar15);
          lVar13 = (long)local_40;
          if (uVar7 != 0) break;
LAB_002a1f88:
          pfVar12 = &local_10;
          pfVar17 = &local_20;
          fVar18 = pfVar1[lVar13 * 0x20 + 0x15] * *pfVar1;
          local_8 = pfVar1[lVar13 * 0x20 + 0x1b] * (float)puVar11[0x25];
          local_1c = pfVar1[lVar13 * 0x20 + 0x16] * (float)puVar11[0x20];
          local_18 = pfVar1[lVar13 * 0x20 + 0x17] * (float)puVar11[0x21];
          local_10 = pfVar1[lVar13 * 0x20 + 0x19] * (float)puVar11[0x23];
          local_c = pfVar1[lVar13 * 0x20 + 0x1a] * (float)puVar11[0x24];
          local_20 = fVar18;
        }
      } while( true );
    }
LAB_002a1b68:
    uVar14 = 0;
    puVar11[0x220] = puVar11[0x220] & 0xfffff9ff ^ 0x200;
LAB_002a1b7c:
    *(short *)(*(long *)(puVar11 + 0x236) + 0x3c) = (short)uVar14;
    puVar11[0x220] =
         ((uVar6 ^ (puVar11[0x220] & 0xffffffdf | 2)) & 0xffffff7f ^ uVar15) & 0xffffffbf ^ uVar8;
    uVar5 = stdlibp_neon_hard_f32_to_f16(puVar11[0x26]);
    *(undefined2 *)(*(long *)(puVar11 + 0x236) + 0xc) = uVar5;
    uVar7 = *puVar11 >> 10 & 1;
    *puVar11 = *puVar11 & 0xfffffffb;
    puVar11[0x220] = puVar11[0x220] & 0xfffffeff | uVar7 << 8;
    puVar11[0x222] = puVar11[0x222] & 0xdfffffff | uVar7 << 0x1d;
  }
  return;
}

