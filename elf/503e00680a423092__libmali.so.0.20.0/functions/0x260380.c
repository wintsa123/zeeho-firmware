// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00260380
// address: 0x260380
// body: available
// range: 0x260380-0x260977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00260380(code *param_1,undefined8 param_2,uint param_3,byte param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  char *pcVar8;
  size_t sVar9;
  uint *puVar10;
  undefined1 *__dest;
  ulong __n;
  uint uVar11;
  int iVar12;
  int local_28;
  undefined **local_20;
  undefined1 *local_10;
  
  uVar1 = param_3 & 0xffff0000;
  if (uVar1 == 0x130000) {
    uVar11 = 0x8000;
    goto LAB_00260690;
  }
  if (uVar1 < 0x130001) {
    if (uVar1 == 0xe0000) {
      uVar11 = 0x200;
      goto LAB_00260690;
    }
    if (0xe0000 < uVar1) {
      if (uVar1 == 0x110000) {
        uVar11 = 0x2000;
      }
      else {
        uVar11 = 0x4000;
        if ((uVar1 != 0x120000) && (uVar11 = 0x800, uVar1 != 0xf0000)) {
          uVar11 = 0;
        }
      }
      goto LAB_00260690;
    }
    uVar11 = 0x100;
    if ((uVar1 == 0xc0000) || (uVar11 = 0x400, uVar1 == 0xd0000)) goto LAB_00260690;
  }
  else {
    if (uVar1 == 0x190000) {
      uVar11 = 0x200000;
      goto LAB_00260690;
    }
    if (0x190000 < uVar1) {
      if (uVar1 == 0x1b0000) {
        uVar11 = 0x800000;
      }
      else {
        uVar11 = 0x1000000;
        if ((uVar1 != 0x1c0000) && (uVar11 = 0x400000, uVar1 != 0x1a0000)) {
          uVar11 = 0;
        }
      }
      goto LAB_00260690;
    }
    if (uVar1 == 0x170000) {
      uVar11 = 0x80000;
      goto LAB_00260690;
    }
    uVar11 = 0x100000;
    if ((uVar1 == 0x180000) || (uVar11 = 0x40000, uVar1 == 0x160000)) goto LAB_00260690;
  }
  uVar11 = 0;
LAB_00260690:
  bVar2 = param_3 == 0xd0101 || param_3 == 0xe0003;
  if (bVar2) {
    puVar10 = &DAT_013b6a30;
    local_28 = 0;
    do {
      if ((((uVar11 & *puVar10) == 0) ||
          (iVar4 = strcmp(*(char **)(puVar10 + -2),"GL_EXT_texture_filter_anisotropic"), iVar4 == 0)
          ) && ((byte)puVar10[1] <= param_4)) {
        local_28 = local_28 + 1;
      }
      puVar10 = puVar10 + 4;
    } while (puVar10 != &DAT_013b6d70);
  }
  else {
    local_28 = 0;
    puVar10 = &DAT_013b6a30;
    do {
      if (((uVar11 & *puVar10) == 0) && ((byte)puVar10[1] <= param_4)) {
        local_28 = local_28 + 1;
      }
      puVar10 = puVar10 + 4;
    } while (puVar10 != &DAT_013b6d70);
  }
  if (local_28 != 0) {
    iVar12 = 0;
    iVar4 = 0;
    local_20 = &PTR_s_GL_OES_byte_coordinates_013b6a28;
LAB_002604a0:
    if (uVar1 == 0x130000) {
      uVar11 = 0x8000;
    }
    else if (uVar1 < 0x130001) {
      if (uVar1 == 0xe0000) {
        uVar11 = 0x200;
      }
      else if (uVar1 < 0xe0001) {
        uVar11 = 0x100;
        if ((uVar1 != 0xc0000) && (uVar11 = 0x400, uVar1 != 0xd0000)) {
LAB_002604d8:
          uVar11 = 0;
        }
      }
      else if (uVar1 == 0x110000) {
        uVar11 = 0x2000;
      }
      else {
        uVar11 = 0x4000;
        if ((uVar1 != 0x120000) && (uVar11 = 0x800, uVar1 != 0xf0000)) {
          uVar11 = 0;
        }
      }
    }
    else if (uVar1 == 0x190000) {
      uVar11 = 0x200000;
    }
    else if (uVar1 < 0x190001) {
      if (uVar1 == 0x170000) {
        uVar11 = 0x80000;
      }
      else {
        uVar11 = 0x100000;
        if ((uVar1 != 0x180000) && (uVar11 = 0x40000, uVar1 != 0x160000)) goto LAB_002604d8;
      }
    }
    else if (uVar1 == 0x1b0000) {
      uVar11 = 0x800000;
    }
    else {
      uVar11 = 0x1000000;
      if ((uVar1 != 0x1c0000) && (uVar11 = 0x400000, uVar1 != 0x1a0000)) {
        uVar11 = 0;
      }
    }
    ppuVar7 = local_20;
    if (bVar2) {
      iVar6 = 0;
      do {
        if ((uVar11 & *(uint *)(ppuVar7 + 1)) == 0) {
LAB_0026076c:
          if ((*(byte *)((long)ppuVar7 + 0xc) <= param_4) &&
             (bVar3 = iVar4 == iVar6, iVar6 = iVar6 + 1, bVar3)) goto LAB_00260854;
        }
        else {
          iVar5 = strcmp(*ppuVar7,"GL_EXT_texture_filter_anisotropic");
          if (iVar5 == 0) goto LAB_0026076c;
        }
        ppuVar7 = ppuVar7 + 2;
      } while (ppuVar7 != &PTR_s_GL_ARM_rgba8_013b6d68);
    }
    else {
      iVar6 = 0;
      do {
        if ((uVar11 & *(uint *)(ppuVar7 + 1)) == 0) {
          if ((*(byte *)((long)ppuVar7 + 0xc) <= param_4) &&
             (bVar3 = iVar4 == iVar6, iVar6 = iVar6 + 1, bVar3)) goto LAB_00260854;
        }
        ppuVar7 = ppuVar7 + 2;
      } while (ppuVar7 != &PTR_s_GL_ARM_rgba8_013b6d68);
    }
    pcVar8 = (char *)0x0;
    goto LAB_00260528;
  }
  __dest = (undefined1 *)(*param_1)(param_2,1);
  local_10 = __dest;
  if (__dest == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
LAB_00260640:
  *__dest = 0;
  return local_10;
LAB_00260854:
  pcVar8 = *ppuVar7;
LAB_00260528:
  sVar9 = strlen(pcVar8);
  iVar4 = iVar4 + 1;
  iVar12 = iVar12 + (int)sVar9 + 1;
  if (iVar4 == local_28) goto code_r0x00260544;
  goto LAB_002604a0;
code_r0x00260544:
  local_10 = (undefined1 *)(*param_1)(param_2,iVar12 + 1);
  if (local_10 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar4 = 0;
  __dest = local_10;
LAB_0026057c:
  if (uVar1 == 0x130000) {
    uVar11 = 0x8000;
  }
  else if (uVar1 < 0x130001) {
    if (uVar1 == 0xe0000) {
      uVar11 = 0x200;
    }
    else if (uVar1 < 0xe0001) {
      uVar11 = 0x100;
      if ((uVar1 != 0xc0000) && (uVar11 = 0x400, uVar1 != 0xd0000)) {
LAB_002605b4:
        uVar11 = 0;
      }
    }
    else if (uVar1 == 0x110000) {
      uVar11 = 0x2000;
    }
    else {
      uVar11 = 0x4000;
      if ((uVar1 != 0x120000) && (uVar11 = 0x800, uVar1 != 0xf0000)) {
        uVar11 = 0;
      }
    }
  }
  else if (uVar1 == 0x190000) {
    uVar11 = 0x200000;
  }
  else if (uVar1 < 0x190001) {
    if (uVar1 == 0x170000) {
      uVar11 = 0x80000;
    }
    else {
      uVar11 = 0x100000;
      if ((uVar1 != 0x180000) && (uVar11 = 0x40000, uVar1 != 0x160000)) goto LAB_002605b4;
    }
  }
  else if (uVar1 == 0x1b0000) {
    uVar11 = 0x800000;
  }
  else {
    uVar11 = 0x1000000;
    if ((uVar1 != 0x1c0000) && (uVar11 = 0x400000, uVar1 != 0x1a0000)) {
      uVar11 = 0;
    }
  }
  ppuVar7 = &PTR_s_GL_OES_byte_coordinates_013b6a28;
  if (bVar2) {
    iVar12 = 0;
    do {
      if ((uVar11 & *(uint *)(ppuVar7 + 1)) == 0) {
LAB_002607c0:
        if ((*(byte *)((long)ppuVar7 + 0xc) <= param_4) &&
           (bVar3 = iVar4 == iVar12, iVar12 = iVar12 + 1, bVar3)) goto LAB_0026085c;
      }
      else {
        iVar6 = strcmp(*ppuVar7,"GL_EXT_texture_filter_anisotropic");
        if (iVar6 == 0) goto LAB_002607c0;
      }
      ppuVar7 = ppuVar7 + 2;
    } while (ppuVar7 != &PTR_s_GL_ARM_rgba8_013b6d68);
  }
  else {
    iVar12 = 0;
    do {
      if ((uVar11 & *(uint *)(ppuVar7 + 1)) == 0) {
        if ((*(byte *)((long)ppuVar7 + 0xc) <= param_4) &&
           (bVar3 = iVar4 == iVar12, iVar12 = iVar12 + 1, bVar3)) goto LAB_0026085c;
      }
      ppuVar7 = ppuVar7 + 2;
    } while (ppuVar7 != &PTR_s_GL_ARM_rgba8_013b6d68);
  }
  pcVar8 = (char *)0x0;
  goto LAB_00260604;
LAB_0026085c:
  pcVar8 = *ppuVar7;
LAB_00260604:
  iVar4 = iVar4 + 1;
  sVar9 = strlen(pcVar8);
  __n = sVar9 & 0xffffffff;
  memcpy(__dest,pcVar8,__n);
  __dest[__n] = 0x20;
  __dest = __dest + __n + 1;
  if (iVar4 == local_28) goto LAB_00260640;
  goto LAB_0026057c;
}

