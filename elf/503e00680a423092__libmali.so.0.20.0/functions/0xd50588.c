// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d50588
// address: 0xd50588
// body: available
// range: 0xd50588-0xd509ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d5072c) */

void FUN_00d50588(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  void **ppvVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined8 uVar15;
  void *pvVar16;
  undefined1 auVar17 [16];
  undefined1 uStack0000000000000000;
  uint local_80;
  undefined4 uStack_7c;
  long local_78;
  int local_70 [2];
  undefined8 local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  uint local_48;
  int local_44;
  void *local_40;
  uint local_38;
  
  *(undefined8 *)(param_1 + 0x70) = param_2;
  *(undefined8 *)(param_1 + 0x60) = param_3;
  *(undefined8 *)(param_1 + 0x68) = param_4;
  FUN_00d52308();
  iVar9 = *(int *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x78);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar10 = *(uint *)(param_1 + 0xa0);
      uVar7 = (ulong)uVar10;
      if ((uVar10 == 0) || (uVar10 < 0x41)) goto LAB_00d506bc;
      operator_delete(*(void **)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 0xa0);
    uVar7 = (ulong)uVar10;
    if (((uint)(iVar9 * 4) < uVar10) && (0x40 < uVar10)) {
      if (iVar9 + -1 == 0) {
LAB_00d50944:
        uVar11 = 0x40;
      }
      else {
        uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f);
        if ((int)uVar11 < 0x41) goto LAB_00d50944;
        if (uVar11 == uVar10) {
          puVar4 = *(undefined8 **)(param_1 + 0x90);
          *(undefined4 *)(param_1 + 0x98) = 0;
          puVar5 = puVar4 + (ulong)uVar11 * 2;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          for (; puVar4 != puVar5; puVar4 = puVar4 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00d505c4;
        }
      }
      operator_delete(*(void **)(param_1 + 0x90));
      uVar10 = (uVar11 << 2) / 3 + 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      lVar1 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
      *(int *)(param_1 + 0xa0) = (int)lVar1;
      puVar4 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined8 **)(param_1 + 0x90) = puVar4;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      puVar5 = puVar4 + (ulong)*(uint *)(param_1 + 0xa0) * 2;
      for (; puVar4 != puVar5; puVar4 = puVar4 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00d506bc:
      puVar5 = *(undefined8 **)(param_1 + 0x90);
      puVar4 = puVar5 + uVar7 * 2;
      for (; puVar5 != puVar4; puVar5 = puVar5 + 2) {
        *puVar5 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
LAB_00d505c4:
  FUN_00d4f940(param_1);
  FUN_00d4cc20(param_1);
  FUN_00d50108(param_1);
  cVar3 = FUN_00d4d618(param_1);
  if (cVar3 != '\0') goto LAB_00d505ec;
  local_48 = (uint)((byte)local_48 | 1);
  local_70[0] = -1;
  local_68 = 0;
  local_48 = local_48 & 1;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  local_44 = 0;
  uVar15 = *(undefined8 *)(param_1 + 0x50);
  for (ppvVar2 = &local_40; (void **)&uStack0000000000000000 != ppvVar2; ppvVar2 = ppvVar2 + 2) {
    if (ppvVar2 != (void **)0x0) {
      *(undefined4 *)ppvVar2 = 0xffffffff;
    }
  }
  local_78 = param_1;
  FUN_00d55f64(&local_78);
  if ((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) * -0x5555555555555555 != 0) {
    uVar10 = 0;
    do {
      uVar11 = uVar10 + 1;
      local_80 = uVar10;
      FUN_00d4da9c(&local_78,&local_80,0,param_1);
      uVar10 = uVar11;
    } while ((ulong)uVar11 <
             (ulong)((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) *
                    -0x5555555555555555));
  }
  cVar3 = FUN_00a32380(&local_48,local_70,&local_80);
  piVar8 = (int *)CONCAT44(uStack_7c,local_80);
  if (cVar3 == '\0') {
    iVar9 = (local_48 >> 1) + 1;
    if ((local_48 & 1) == 0) {
      uVar10 = local_38 * 3;
    }
    else {
      uVar10 = 0xc;
      local_38 = 4;
    }
    if ((uint)(iVar9 * 4) < uVar10) {
      if (local_38 - (iVar9 + local_44) <= local_38 >> 3) goto LAB_00d509cc;
    }
    else {
      local_38 = local_38 * 2;
LAB_00d509cc:
      FUN_00a32440(&local_48,local_38);
      FUN_00a32380(&local_48,local_70,&local_80);
      piVar8 = (int *)CONCAT44(uStack_7c,local_80);
      iVar9 = (local_48 >> 1) + 1;
    }
    local_48 = local_48 & 1 | iVar9 << 1;
    if (*piVar8 != -1) {
      local_44 = local_44 + -1;
    }
    local_68 = 0;
    *piVar8 = local_70[0];
    piVar8[2] = 0;
    piVar8[3] = 0;
  }
  else {
    local_68 = *(undefined8 *)(piVar8 + 2);
  }
  auVar17 = FUN_00d57d40(param_1,&local_78,0,uVar15);
  for (plVar12 = auVar17._0_8_; plVar12 != (long *)auVar17._8_8_; plVar12 = (long *)*plVar12) {
    FUN_00d4ddc8(param_1,plVar12 + 2);
  }
  if ((local_48 & 1) == 0) {
    operator_delete(local_40);
  }
  pvVar16 = local_58;
  pvVar14 = local_60;
  if (local_60 != local_58) {
    do {
      pvVar6 = *(void **)((long)pvVar14 + 8);
      if (pvVar6 != (void *)0x0) {
        puVar4 = (undefined8 *)(*(long *)((long)pvVar14 + 0x50) + 8);
        puVar5 = *(undefined8 **)((long)pvVar14 + 0x30);
        if (*(undefined8 **)((long)pvVar14 + 0x30) < puVar4) {
          do {
            puVar13 = puVar5 + 1;
            operator_delete((void *)*puVar5);
            puVar5 = puVar13;
          } while (puVar13 < puVar4);
          pvVar6 = *(void **)((long)pvVar14 + 8);
        }
        operator_delete(pvVar6);
      }
      pvVar14 = (void *)((long)pvVar14 + 0x58);
    } while (pvVar16 != pvVar14);
    pvVar16 = local_60;
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  FUN_00d4d618(param_1);
LAB_00d505ec:
  FUN_00d54794(param_1);
  FUN_00d54b70(param_1);
  return;
}

