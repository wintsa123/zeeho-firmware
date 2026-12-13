// 功能：功能未能确认；可见将 param_2 写入 lVar11 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00491760
// address: 0x491760
// body: available
// range: 0x491760-0x491c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00491760(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = *(long *)(*(long *)(param_2 + 0x50) + 0x30);
  FUN_0050c500(*(undefined8 *)(lVar12 + 0xc0),param_2,0,1);
  FUN_0050c500(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0xc0),param_2,1);
  cVar3 = FUN_004cb500(param_2);
  if ((((((cVar3 == '\0') && (iVar5 = *(int *)(param_2 + 0x48), iVar5 != 0x42)) && (iVar5 != 0x26))
       && ((1 < iVar5 - 0xdeU && (cVar3 = FUN_00490d80(param_2), cVar3 == '\0')))) &&
      (uVar1 = *(uint *)(param_2 + 0x48), 2 < uVar1 - 0x141)) &&
     ((uVar1 != 0x15b && (uVar1 != 0xdb)))) {
    if (uVar1 < 0xdc) {
      if (1 < uVar1 - 0xd8) {
        return 1;
      }
    }
    else if (uVar1 != 300) {
      return 1;
    }
  }
  if (*(int *)(param_1 + 0xf) == 1) {
    if ((param_1[2] != 0) && (lVar12 = FUN_004c9c00(lVar12,param_1[2],param_2), lVar12 == 0)) {
      return 0;
    }
    param_1[2] = param_2;
  }
  else {
    uVar4 = FUN_0050c860(*(undefined8 *)(lVar12 + 0xc0));
    *(undefined4 *)(param_1 + 0xe) = uVar4;
    uVar4 = FUN_0050c860(*(undefined8 *)(lVar12 + 0xc0));
    plVar9 = (long *)param_1[3];
    *(undefined4 *)((long)param_1 + 0x74) = uVar4;
    param_1[1] = param_2;
    plVar10 = param_1 + 3;
    for (; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      lVar11 = plVar9[1];
      uVar1 = *(uint *)(lVar11 + 0x48);
      if (uVar1 == 0xdb) {
LAB_00491a8c:
        if (*(int *)(param_2 + 0x48) == 0x27) goto LAB_00491ab0;
LAB_004919b4:
        uVar8 = 0;
        plVar10 = plVar9;
      }
      else {
        if (uVar1 < 0xdc) {
          if (uVar1 - 0xd8 < 2) goto LAB_00491a8c;
        }
        else if (uVar1 == 300) goto LAB_00491a8c;
        uVar2 = *(uint *)(param_2 + 0x48);
        if (uVar2 == 0xdb) goto LAB_004919b4;
        if (0xdb < uVar2) {
          if (uVar2 != 300) goto LAB_004918a0;
          goto LAB_004919b4;
        }
        if (uVar2 - 0xd8 < 2) goto LAB_004919b4;
LAB_004918a0:
        if ((((uVar2 != 0x42) && (uVar2 != 0x26)) && (uVar1 != 0x42)) && (uVar1 != 0x26)) {
          if ((uVar1 - 0xde < 2) || (uVar2 - 0xde < 2)) {
            cVar3 = FUN_00490ec0(lVar11,param_2);
          }
          else if ((uVar2 - 0x141 < 3) || (uVar2 == 0x15b)) {
            if (((uVar1 & 0xfffffffd) == 0x25) ||
               (((uVar1 == 0x15b || uVar1 - 0x140 < 4 || (uVar1 == 0x15b)) ||
                (cVar3 = FUN_004cff40(lVar11), cVar3 != '\0')))) goto LAB_00491ab0;
            cVar3 = FUN_004cff20(lVar11);
          }
          else if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25)) {
            cVar3 = FUN_00490d80(param_2);
            if (cVar3 != '\0') goto LAB_00491ab0;
            cVar3 = FUN_004cb480(param_2);
          }
          else {
            cVar3 = FUN_00490d80(lVar11);
            if ((cVar3 != '\0') || (cVar3 = FUN_004cb480(lVar11), cVar3 != '\0')) {
              uVar1 = *(uint *)(param_2 + 0x48);
              if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25))
              goto LAB_00491ab0;
              cVar3 = FUN_004cb500(lVar11);
              if (cVar3 == '\0') goto LAB_004919b4;
            }
            uVar1 = *(uint *)(param_2 + 0x48);
            if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25))
            goto LAB_004919b4;
            cVar3 = FUN_004cff20(lVar11);
            if ((cVar3 == '\0') &&
               (((cVar3 = FUN_004cff40(lVar11), cVar3 == '\0' &&
                 (cVar3 = FUN_004cff20(param_2), cVar3 == '\0')) &&
                (cVar3 = FUN_004cff40(param_2), cVar3 == '\0')))) {
              cVar3 = FUN_004cfda0(lVar11);
              if (((cVar3 != '\0') || (cVar3 = FUN_004cfda0(param_2), cVar3 != '\0')) &&
                 (cVar3 = FUN_0020c8b8(lVar11,param_2), cVar3 != '\0')) goto LAB_00491ab0;
              cVar3 = FUN_004cb500(lVar11);
              if ((cVar3 == '\0') || (cVar3 = FUN_004cb500(param_2), cVar3 == '\0'))
              goto LAB_004919b4;
              cVar3 = FUN_0020cc00(param_1,lVar11,param_2);
            }
            else {
              cVar3 = FUN_00490fe0(lVar11,param_2);
            }
          }
          if (cVar3 == '\0') goto LAB_004919b4;
        }
LAB_00491ab0:
        lVar6 = FUN_004c9c00(lVar12,lVar11,param_2);
        if (lVar6 == 0) {
          return 0;
        }
        uVar8 = 1;
        *plVar10 = *plVar9;
      }
      uVar7 = (ulong)*(uint *)(param_1 + 0xe) & 0x1f;
      uVar1 = *(uint *)(param_1 + 0xe) >> 5;
      if (*(uint *)(lVar11 + 4 + uVar7) != uVar1) {
        *(uint *)(lVar11 + 4 + uVar7) = uVar1;
      }
      iVar5 = FUN_00491300(param_1,lVar11,uVar8);
      if (iVar5 == 0) {
        return 0;
      }
    }
    for (plVar10 = (long *)param_1[4]; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      if ((*(uint *)(plVar10[1] + ((ulong)*(uint *)((long)param_1 + 0x74) & 0x1f) + 4) !=
           *(uint *)((long)param_1 + 0x74) >> 5) &&
         (lVar11 = FUN_004c9c00(lVar12,plVar10[1],param_2), lVar11 == 0)) {
        return 0;
      }
    }
    lVar11 = FUN_003d5480(*param_1,0x10);
    if (lVar11 == 0) {
      return 0;
    }
    *(long *)(lVar11 + 8) = param_2;
    FUN_003d54a0(param_1 + 3,lVar11);
    param_1[4] = 0;
    *(ushort *)(*(long *)(lVar12 + 0xc0) + 8) =
         *(ushort *)(*(long *)(lVar12 + 0xc0) + 8) &
         ((ushort)(1 << ((ulong)(*(uint *)(param_1 + 0xe) >> 2) & 7)) ^ 0xffff);
    *(ushort *)(*(long *)(lVar12 + 0xc0) + 8) =
         *(ushort *)(*(long *)(lVar12 + 0xc0) + 8) &
         ((ushort)(1 << ((ulong)(*(uint *)((long)param_1 + 0x74) >> 2) & 7)) ^ 0xffff);
  }
  return 1;
}

