// 功能：功能未能确认；可见对 std::string::reserve 的调用。
// rea decompile_all
// name: FUN_0097e5fc
// address: 0x97e5fc
// body: available
// range: 0x97e5fc-0x97e9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0097e5fc(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  ushort uVar7;
  undefined8 *puVar8;
  byte bVar9;
  byte bVar10;
  undefined8 *puVar11;
  long lVar12;
  size_t __size;
  uint uVar13;
  char *pcVar14;
  undefined1 auVar15 [16];
  undefined8 *local_8;
  
  uVar7 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  if ((uVar7 < 5) || (*(char *)(param_2 + 0x28) == '\0')) {
    return (undefined8 *)0x0;
  }
  auVar15 = FUN_00ef0c6c(*(undefined8 *)(param_2 + 0x20));
  auVar15._8_8_ = auVar15._8_8_;
  pcVar14 = auVar15._0_8_;
  if (*(int *)(param_2 + 0x18) != 1) {
    return (undefined8 *)0x0;
  }
  if (auVar15._8_8_ == 0) {
    puVar11 = (undefined8 *)&DAT_0140e830;
    goto LAB_0097e684;
  }
  local_8 = (undefined8 *)&DAT_0140e830;
  std::string::reserve((string *)&local_8,auVar15._8_8_ + 1 >> 1);
  if ((auVar15._8_8_ & 1) == 0) {
LAB_0097e84c:
    do {
      pcVar14 = auVar15._0_8_;
      cVar3 = *pcVar14;
      cVar4 = pcVar14[1];
      cVar5 = cVar3 + -0x30;
      if ((byte)(cVar3 - 0x30U) < 10) {
LAB_0097e868:
        bVar9 = cVar5 * '\x10';
        if (9 < (byte)(cVar4 - 0x30U)) goto LAB_0097e7c4;
LAB_0097e878:
        bVar10 = bVar9 | cVar4 - 0x30U;
      }
      else {
        if ((byte)(cVar3 + 0x9fU) < 6) {
          bVar9 = (cVar3 + -0x57) * '\x10';
        }
        else {
          bVar9 = 0xf0;
          if ((byte)(cVar3 + 0xbfU) < 6) {
            cVar5 = cVar3 + -0x37;
            goto LAB_0097e868;
          }
        }
        if ((byte)(cVar4 - 0x30U) < 10) goto LAB_0097e878;
LAB_0097e7c4:
        if ((byte)(cVar4 + 0x9fU) < 6) {
          bVar10 = bVar9 | cVar4 + 0xa9U;
        }
        else {
          bVar10 = 0xff;
          if ((byte)(cVar4 + 0xbfU) < 6) {
            bVar10 = bVar9 | cVar4 - 0x37U;
          }
        }
      }
      lVar12 = local_8[-3];
      auVar15._8_8_ = lVar12 + 1;
      if (((ulong)local_8[-2] < auVar15._8_8_) || (0 < *(int *)(local_8 + -1))) {
        std::string::reserve((string *)&local_8,auVar15._8_8_);
        lVar12 = local_8[-3];
      }
      *(byte *)((long)local_8 + lVar12) = bVar10;
      if (local_8 != (undefined8 *)&DAT_0140e830) {
        *(undefined4 *)(local_8 + -1) = 0;
        local_8[-3] = auVar15._8_8_;
        *(undefined1 *)((long)local_8 + auVar15._8_8_) = 0;
      }
      lVar12 = 2;
      if (auVar15._8_8_ < 2) {
        lVar12 = 1;
      }
      lVar6 = auVar15._8_8_ - lVar12;
      auVar15._8_8_ = lVar6;
      auVar15._0_8_ = pcVar14 + lVar12;
    } while (lVar6 != 0);
  }
  else {
    cVar3 = *pcVar14;
    bVar9 = cVar3 - 0x30;
    if (9 < bVar9) {
      if ((byte)(cVar3 + 0x9fU) < 6) {
        bVar9 = cVar3 + 0xa9;
      }
      else {
        bVar9 = 0xff;
        if ((byte)(cVar3 + 0xbfU) < 6) {
          bVar9 = cVar3 - 0x37;
        }
      }
    }
    lVar12 = local_8[-3];
    uVar1 = lVar12 + 1;
    if (((ulong)local_8[-2] < uVar1) || (0 < *(int *)(local_8 + -1))) {
      std::string::reserve((string *)&local_8,uVar1);
      lVar12 = local_8[-3];
    }
    *(byte *)((long)local_8 + lVar12) = bVar9;
    if (local_8 != (undefined8 *)&DAT_0140e830) {
      *(undefined4 *)(local_8 + -1) = 0;
      local_8[-3] = uVar1;
      *(undefined1 *)((long)local_8 + uVar1) = 0;
    }
    if (auVar15._8_8_ - 1 != 0) {
      auVar15._8_8_ = auVar15._8_8_ - 1;
      auVar15._0_8_ = pcVar14 + 1;
      goto LAB_0097e84c;
    }
  }
  puVar11 = local_8;
LAB_0097e684:
  lVar12 = *(long *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x88) + 8);
  *(long *)(lVar12 + 0x80) = *(long *)(lVar12 + 0x80) + 0x10;
  puVar8 = *(undefined8 **)(lVar12 + 0x30);
  if ((ulong)(*(long *)(lVar12 + 0x38) - (long)puVar8) < 0x10) {
    uVar13 = *(uint *)(lVar12 + 0x48);
    __size = 0x40000000000;
    if (uVar13 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
    }
    puVar8 = malloc(__size);
    if (puVar8 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar13 = *(uint *)(lVar12 + 0x48);
    }
    local_8 = puVar8;
    if (*(uint *)(lVar12 + 0x4c) <= uVar13) {
      FUN_00ffe354(lVar12 + 0x40,lVar12 + 0x50,0,8);
      uVar13 = *(uint *)(lVar12 + 0x48);
    }
    *(undefined8 **)(*(long *)(lVar12 + 0x40) + (ulong)uVar13 * 8) = local_8;
    *(int *)(lVar12 + 0x48) = *(int *)(lVar12 + 0x48) + 1;
    *(undefined1 **)(lVar12 + 0x38) = (undefined1 *)((long)puVar8 + __size);
    *(undefined8 **)(lVar12 + 0x30) = puVar8 + 2;
  }
  else {
    *(undefined8 **)(lVar12 + 0x30) = puVar8 + 2;
  }
  uVar2 = puVar11[1];
  *puVar8 = *puVar11;
  puVar8[1] = uVar2;
  if (puVar11 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0097d144(puVar11 + -3,&local_8);
  }
  return puVar8;
}

