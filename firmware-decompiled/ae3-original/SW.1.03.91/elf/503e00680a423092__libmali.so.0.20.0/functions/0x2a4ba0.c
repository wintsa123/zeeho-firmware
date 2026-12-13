// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a4ba0
// address: 0x2a4ba0
// body: available
// range: 0x2a4ba0-0x2a4fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a4ba0(long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint *puVar8;
  uint uVar9;
  float fVar10;
  undefined1 auStack_10 [16];
  
  uVar9 = param_3 & 0xff;
  puVar8 = *(uint **)(param_1 + 0x30);
  if (param_2 == 0x3000) {
    puVar8[0x220] = puVar8[0x220] & 0xffffbfff ^ uVar9 << 0xe;
    puVar8[0x222] = puVar8[0x222] & 0xbfffffff ^ param_3 << 0x1e;
    return 1;
  }
  if (param_2 < 0x3001) {
    if (param_2 == 0xb57) {
      uVar9 = *puVar8;
      if ((param_3 & 0xff) != 0) {
        *puVar8 = uVar9 | 0x80;
        if (uVar9 == (uVar9 | 0x80)) {
          return 1;
        }
        *puVar8 = uVar9 | 0x84;
        puVar8[0x220] = puVar8[0x220] | 0x10;
        return 1;
      }
      uVar4 = uVar9 & 0xffffff7f;
      *puVar8 = uVar4;
      if (uVar9 == uVar4) {
        return 1;
      }
      puVar8[0x220] = puVar8[0x220] & 0xffffffef;
      *puVar8 = uVar4 | 4;
      FUN_002e3680(param_1,0xb00,auStack_10);
      FUN_002a21e0(param_1,0x408,0x1602,auStack_10);
      return 1;
    }
    if (param_2 < 0xb58) {
      if (param_2 == 0xb20) {
        if ((param_3 & 0xff) == 0) {
          *puVar8 = *puVar8 & 0xffffdfff;
        }
        else {
          *puVar8 = *puVar8 | 0x2000;
        }
        FUN_002ba300(param_1);
        return 1;
      }
      if (param_2 == 0xb50) {
        uVar9 = *puVar8;
        if ((param_3 & 0xff) == 0) {
          uVar4 = uVar9 & 0xffffffdf;
          *puVar8 = uVar4;
        }
        else {
          uVar4 = uVar9 | 0x20;
          *puVar8 = uVar4;
        }
        if (uVar4 == uVar9) {
          return 1;
        }
        *puVar8 = uVar4 | 4;
        return 1;
      }
      if (param_2 == 0xb10) {
        param_1 = param_1 + 0x13b40;
        lVar5 = FUN_00360940(param_1);
        bVar1 = *(byte *)(lVar5 + 0x27);
        fVar10 = (float)puVar8[0x137];
        if (fVar10 < 1.0) {
          fVar10 = 1.0;
        }
        if ((param_3 & 0xff) == 0) {
          *(byte *)(lVar5 + 0x27) = bVar1 & 0x7f;
          uVar3 = stdlibp_neon_hard_f32_to_f16(fVar10);
          *(undefined2 *)(*(long *)(puVar8 + 0x236) + 0x40) = uVar3;
          FUN_00360960(param_1,bVar1 != (bVar1 & 0x7f));
          *puVar8 = *puVar8 & 0xffffefff;
          return 1;
        }
        bVar2 = bVar1 & 0x7f | 0x80;
        *(byte *)(lVar5 + 0x27) = bVar2;
        uVar3 = stdlibp_neon_hard_f32_to_f16(fVar10 + 0.5);
        *(undefined2 *)(*(long *)(puVar8 + 0x236) + 0x40) = uVar3;
        FUN_00360960(param_1,bVar1 != bVar2);
        *puVar8 = *puVar8 | 0x1000;
        return 1;
      }
    }
    else {
      if (param_2 == 0xba1) {
        puVar8[0x220] = uVar9 ^ puVar8[0x220] & 0xfffffffe;
        return 1;
      }
      if (param_2 == 0xde1) {
        uVar6 = FUN_002ce900();
        puVar8 = puVar8 + 0x205;
        uVar7 = uVar6 >> 5 & 0x7ffffff;
        uVar4 = (uint)uVar6;
        uVar9 = puVar8[uVar7];
        goto joined_r0x002a4e34;
      }
      if (param_2 == 0xb60) {
        uVar9 = *puVar8;
        if ((param_3 & 0xff) == 0) {
          uVar4 = uVar9 & 0xffffffef;
          *puVar8 = uVar4;
        }
        else {
          uVar4 = uVar9 | 0x10;
          *puVar8 = uVar4;
        }
        if (uVar4 == uVar9) {
          return 1;
        }
        FUN_002a5f20(param_1);
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x8513) {
      uVar6 = FUN_002ce900();
      puVar8 = puVar8 + 0x208;
      uVar7 = uVar6 >> 5 & 0x7ffffff;
      uVar4 = (uint)uVar6;
      uVar9 = puVar8[uVar7];
joined_r0x002a4e34:
      uVar4 = 1 << (ulong)(uVar4 & 0x1f);
      if ((param_3 & 0xff) == 0) {
        puVar8[uVar7] = uVar9 & (uVar4 ^ 0xffffffff);
        return 1;
      }
      puVar8[uVar7] = uVar9 | uVar4;
      return 1;
    }
    if (param_2 < 0x8514) {
      if (0x3fff < param_2) {
        if (param_2 < 0x4008) {
          uVar4 = puVar8[0x134];
          uVar9 = 1 << (ulong)(param_2 & 0x1f);
          if ((param_3 & 0xff) == 0) {
            uVar9 = uVar4 & (uVar9 ^ 0xffffffff);
            puVar8[0x134] = uVar9;
          }
          else {
            uVar9 = uVar9 | uVar4;
            puVar8[0x134] = uVar9;
          }
          if (uVar9 == uVar4) {
            return 1;
          }
          *puVar8 = *puVar8 | 4;
          return 1;
        }
        if (param_2 == 0x803a) {
          uVar9 = *puVar8;
          if ((param_3 & 0xff) == 0) {
            uVar4 = uVar9 & 0xfffffeff;
            *puVar8 = uVar4;
          }
          else {
            uVar4 = uVar9 | 0x100;
            *puVar8 = uVar4;
          }
          if (uVar9 == uVar4) {
            return 1;
          }
          *puVar8 = uVar4 | 8;
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x8861) {
        if ((param_3 & 0xff) == 0) {
          *puVar8 = *puVar8 & 0xfffff7ff;
          return 1;
        }
        *puVar8 = *puVar8 | 0x800;
        return 1;
      }
      if (param_2 < 0x8862) {
        if (param_2 == 0x8840) {
          puVar8[0x220] = puVar8[0x220] & 0xfffffff7 ^ uVar9 << 3;
          return 1;
        }
      }
      else {
        if (param_2 == 0x8d60) {
          uVar7 = FUN_002ce900();
          *(char *)((long)puVar8 + (uVar7 & 0xffffffff) * 100 + 0x4f5) = (char)param_3;
          return 1;
        }
        if (param_2 == 0x8d65) {
          uVar6 = FUN_002ce900();
          puVar8 = puVar8 + 0x20b;
          uVar7 = uVar6 >> 5 & 0x7ffffff;
          uVar4 = (uint)uVar6;
          uVar9 = puVar8[uVar7];
          goto joined_r0x002a4e34;
        }
      }
    }
  }
  return 0;
}

