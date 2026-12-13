// 功能：功能未能确认；检查 uVar5 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005f42bc
// address: 0x5f42bc
// body: available
// range: 0x5f42bc-0x5f465b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005f42bc(long param_1,long param_2,uint *param_3,byte *param_4)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  *param_3 = 0;
  uVar2 = **(ushort **)(param_2 + 0x18);
  if (uVar2 == 0x592) {
LAB_005f45b4:
    if (*(int *)(param_1 + 0x10) - 8U < 2) {
      return false;
    }
    if ((*param_4 & 0x1f) == 0xf) {
LAB_005f44c8:
      *param_3 = 0x40;
    }
    else if ((*param_4 & 0x1f) == 0xc) {
      *param_3 = 0x80;
    }
  }
  else {
    if (uVar2 < 0x593) {
      if (uVar2 == 0x495) goto LAB_005f45b4;
      if (0x495 < uVar2) {
        if (uVar2 != 0x504) {
          if (uVar2 < 0x505) {
            if (uVar2 != 0x4d8) {
              if (uVar2 != 0x4e8) {
                return false;
              }
              goto LAB_005f45b4;
            }
          }
          else {
            if (uVar2 == 0x563) goto LAB_005f45b4;
            if (uVar2 != 0x56e) {
              return false;
            }
          }
          goto LAB_005f4594;
        }
LAB_005f443c:
        *param_3 = 0x40;
        puVar8 = *(undefined8 **)(**(long **)(*(long *)(param_2 + 0x20) + 0x38) + 0x28);
        FUN_00ed90f4(*puVar8);
        local_7 = 1;
        local_18[0] = "module_metadata";
        local_8 = 3;
        lVar7 = FUN_00efdacc(puVar8,local_18);
        if (lVar7 != 0) {
          lVar7 = FUN_00ef12dc(lVar7,0);
          lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
          if (((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x58), lVar7 != 0)) &&
             (*(char *)(lVar7 + 5) != '\0')) {
            *param_3 = *param_3 | 0x80;
          }
        }
        goto LAB_005f44d4;
      }
      if (uVar2 != 0x40d) {
        if (uVar2 < 0x40e) {
          if (uVar2 != 0x408) {
            return false;
          }
          *param_3 = 0x3f;
          uVar5 = *(ulong *)(param_2 + 0x40);
          goto joined_r0x005f44e8;
        }
        if ((uVar2 != 0x41e) && (uVar2 != 0x481)) {
          return false;
        }
        goto LAB_005f45b4;
      }
      goto LAB_005f44c8;
    }
    if (uVar2 == 0x65e) goto LAB_005f45b4;
    if (uVar2 < 0x65f) {
      if (uVar2 == 0x61b) goto LAB_005f45b4;
      if (uVar2 < 0x61c) {
        if (uVar2 == 0x5b6) goto LAB_005f443c;
        if (uVar2 != 0x5cc) {
          return false;
        }
      }
      else {
        if (uVar2 == 0x645) goto LAB_005f45b4;
        if (uVar2 != 0x651) {
          return false;
        }
      }
    }
    else if (uVar2 != 0x6f8) {
      if (uVar2 < 0x6f9) {
        if ((uVar2 != 0x6ae) && (uVar2 != 0x6f3)) {
          return false;
        }
      }
      else if (uVar2 != 0x710) {
        if (uVar2 != 0x746) {
          return false;
        }
        goto LAB_005f4594;
      }
      goto LAB_005f45b4;
    }
LAB_005f4594:
    *param_3 = 0xc1;
  }
LAB_005f44d4:
  uVar5 = *(ulong *)(param_2 + 0x40);
joined_r0x005f44e8:
  plVar9 = (long *)0x0;
  if ((uVar5 & 0xfffffffffffffff8) != 0) {
    plVar9 = (long *)(param_2 + 0x40);
    if ((uVar5 & 7) == 0) {
      if ((uVar5 & 7) == 0) {
        uVar5 = uVar5 & 0xfffffffffffffff8;
      }
      else {
        uVar5 = 0;
      }
      *(ulong *)(param_2 + 0x40) = uVar5;
    }
    else if ((((uint)uVar5 & 7) == 3) && ((uVar5 & 0xfffffffffffffff8) != 0)) {
      plVar9 = (long *)((uVar5 & 0xfffffffffffffff8) + 8);
    }
    else {
      plVar9 = (long *)0x0;
    }
  }
  while( true ) {
    local_18[0] = *(char **)(param_2 + 0x40);
    plVar6 = (long *)0x0;
    if (((ulong)local_18[0] & 0xfffffffffffffff8) != 0) {
      if (((ulong)local_18[0] & 7) == 0) {
        if (((ulong)local_18[0] & 7) == 0) {
          uVar5 = (ulong)local_18[0] & 0xfffffffffffffff8;
        }
        else {
          uVar5 = 0;
        }
        *(ulong *)(param_2 + 0x40) = uVar5;
        plVar6 = (long *)(param_2 + 0x48);
      }
      else if ((((uint)local_18[0] & 7) == 3) &&
              (piVar1 = (int *)((ulong)local_18[0] & 0xfffffffffffffff8), piVar1 != (int *)0x0)) {
        plVar6 = (long *)(piVar1 + (long)*piVar1 * 2 + 2);
      }
      else {
        plVar6 = (long *)0x0;
      }
    }
    if (plVar9 == plVar6) {
      uVar4 = *param_3;
      goto LAB_005f43cc;
    }
    uVar10 = *(undefined8 *)(*plVar9 + 0x30);
    cVar3 = FUN_0070e114(uVar10,0);
    if (cVar3 != '\0') {
      uVar4 = *param_3 & 0xffffffbf;
      *param_3 = uVar4;
      goto LAB_005f43cc;
    }
    cVar3 = FUN_0070e114(uVar10,1);
    if (cVar3 != '\0') break;
    plVar9 = plVar9 + 1;
  }
  uVar4 = *param_3 & 0xffffff7f;
  *param_3 = uVar4;
LAB_005f43cc:
  return uVar4 != 0;
}

