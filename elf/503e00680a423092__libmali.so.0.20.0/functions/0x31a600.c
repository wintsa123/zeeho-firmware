// 功能：功能未能确认；根据 uVar5 & 0xf 分派处理分支。
// rea decompile_all
// name: egl_cobj_surface_format_create
// address: 0x31a600
// body: available
// range: 0x31a600-0x31aa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong egl_cobj_surface_format_create(uint param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong local_8;
  
  puVar8 = &DAT_011447d0;
  uVar6 = 0;
  do {
    if (*puVar8 == param_1) {
      puVar7 = &DAT_011447d0 + uVar6 * 3;
      if (param_2 == 0) {
        uVar6 = 0x1000000;
        goto LAB_0031a670;
      }
      uVar12 = 0;
      puVar10 = (undefined *)0x0;
      goto LAB_0031a650;
    }
    uVar12 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar12;
    puVar8 = puVar8 + 3;
  } while (uVar12 != 0x17);
  if (param_1 == 0x56555941) {
    lVar9 = 0;
  }
  else if (param_1 == 0x56595559) {
    lVar9 = 1;
  }
  else if (param_1 == 0x3231564e) {
    lVar9 = 2;
  }
  else if (param_1 == 0x3132564e) {
    lVar9 = 3;
  }
  else if (param_1 == 0x3631564e) {
    lVar9 = 4;
  }
  else if (param_1 == 0x30313259) {
    lVar9 = 5;
  }
  else if (param_1 == 0x30313050) {
    lVar9 = 6;
  }
  else if (param_1 == 0x30313250) {
    lVar9 = 7;
  }
  else if (param_1 == 0x32315659) {
    lVar9 = 8;
  }
  else if (param_1 == 0x38305559) {
    lVar9 = 9;
  }
  else if (param_1 == 0x30315559) {
    lVar9 = 10;
  }
  else if (param_1 == 0x324c3059) {
    lVar9 = 0xb;
  }
  else {
    if (param_1 != 0x30313459) {
      return 0;
    }
    lVar9 = 0xc;
  }
  puVar10 = &UNK_011448e8 + lVar9 * 0x14;
  if (param_2 == 0) {
    puVar7 = (undefined4 *)0x0;
    uVar6 = 0x1000000;
    uVar12 = (uint)(byte)(&DAT_011448ec)[lVar9 * 0x14] << 0xc;
    goto LAB_0031a7b0;
  }
  uVar12 = 1;
  puVar7 = (undefined4 *)0x0;
LAB_0031a650:
  if (param_2 >> 0x38 != 8) {
    return 0;
  }
  if ((param_2 & 0xf7fffffffffff080) != 0) {
    return 0;
  }
  uVar5 = (uint)param_2;
  switch(uVar5 & 0xf) {
  case 1:
    uVar11 = 0x86000000;
    uVar6 = 0x6000000;
    break;
  case 2:
    uVar6 = 0x106000000;
    uVar11 = 0x186000000;
    break;
  case 3:
    uVar6 = 0x206000000;
    uVar11 = 0x286000000;
    break;
  case 4:
    uVar6 = 0x306000000;
    uVar11 = 0x386000000;
    break;
  default:
    goto switchD_0031a878_default;
  }
  if ((uVar5 >> 9 & 1) == 0) {
    if ((param_2 & 0x100) != 0) goto LAB_0031a8a8;
  }
  else {
    if (((uint)(param_2 >> 8) & 1) <= uVar12) {
      return 0;
    }
LAB_0031a8a8:
    uVar6 = uVar11;
  }
  if ((uVar5 >> 5 & 1) != 0) {
    uVar6 = uVar6 | 0x40000000;
  }
  if ((uVar5 >> 4 & 1) != 0) {
    if (puVar10 != (undefined *)0x0) {
      return 0;
    }
    uVar6 = uVar6 | 0x20000000;
  }
  if ((uVar5 >> 6 & 1) != 0) {
    uVar6 = uVar6 | 0x10000000;
  }
  if ((uVar5 >> 10 & 1) != 0) {
    uVar6 = uVar6 | 0x800000000;
  }
  if ((uVar5 >> 0xb & 1) != 0) {
    uVar6 = uVar6 | 0x400000;
  }
  if (puVar10 == (undefined *)0x0) {
LAB_0031a670:
    local_8 = uVar6 | ((uint)*(byte *)(puVar7 + 2) | (uint)*(byte *)(puVar7 + 1) << 0xc);
    if (((uint)(uVar6 >> 0x17) & 0xf) == 0xc) {
LAB_0031a87c:
      uVar2 = puVar7[2] & 0xffffffef;
      goto joined_r0x0031a888;
    }
  }
  else {
    if (param_1 == 0x30315559) {
LAB_0031aa84:
      uVar12 = (*(uint *)(puVar10 + 4) & 0xff) << 0xc;
    }
    else {
      if (0x30315559 < param_1) {
        if (param_1 != 0x3631564e) {
          if (param_1 < 0x3631564f) {
            if (param_1 != 0x3231564e) {
              return 0;
            }
            uVar12 = 0x26000;
            goto LAB_0031a7b0;
          }
          if ((param_1 != 0x38305559) && (param_1 != 0x56595559)) {
            return 0;
          }
        }
        goto LAB_0031aa84;
      }
      if (param_1 == 0x30313250) {
        uVar12 = 0x2e000;
      }
      else if (param_1 == 0x30313259) {
        uVar12 = 0x2c000;
      }
      else {
        if (param_1 != 0x30313050) {
          return 0;
        }
        uVar12 = 0x2f000;
      }
    }
LAB_0031a7b0:
    uVar2 = *(uint *)(puVar10 + 0xc);
    uVar1 = (param_3 & 0xff) - 1;
    uVar5 = 0x10;
    if ((param_3 & 0xf0000) != 0x10000) {
      uVar5 = 0;
    }
    uVar4 = 0;
    if (uVar1 < 3) {
      uVar4 = (*(uint *)(&DAT_011449f0 + (ulong)uVar1 * 4) & 0xf) << 5;
    }
    local_8 = (uVar4 | uVar5 | uVar12 | uVar2 & 7 | (*(uint *)(puVar10 + 8) & 1) << 3 |
                               (*(uint *)(puVar10 + 0x10) & 7) << 9) | uVar6;
    if (((uint)(uVar6 >> 0x17) & 0xf) == 0xc) {
      if (puVar7 != (undefined4 *)0x0) goto LAB_0031a87c;
joined_r0x0031a888:
      if (uVar2 != 0) {
        return 0;
      }
    }
  }
  cVar3 = FUN_00394aa0(&local_8);
  if (cVar3 != '\0') {
    return local_8;
  }
switchD_0031a878_default:
  return 0;
}

