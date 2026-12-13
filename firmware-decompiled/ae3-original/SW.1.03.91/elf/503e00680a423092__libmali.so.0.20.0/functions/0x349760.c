// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x4e10 处的操作。
// rea decompile_all
// name: FUN_00349760
// address: 0x349760
// body: available
// range: 0x349760-0x349a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00349760(undefined8 param_1,long param_2,long *param_3,uint param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long local_30 [5];
  long local_8;
  
  lVar12 = 0;
  lVar4 = FUN_00341180(param_1,(int)param_3[3]);
  lVar5 = *param_3;
  uVar10 = *(uint *)(param_3 + 3);
  local_30[0] = lVar5 + 0x20;
  local_30[1] = lVar5 + 0x80;
  local_30[2] = lVar5 + 0xe0;
  local_30[3] = lVar5 + 0x140;
  local_30[4] = lVar5 + 0x1a0;
  local_8 = lVar5 + 0x200;
  if (uVar10 < *(uint *)(param_2 + 0x28fd0)) {
    lVar12 = *(long *)(param_2 + 0x28fd8) + (ulong)uVar10 * 0xe0;
  }
  lVar5 = 0;
  uVar11 = param_4;
  do {
    uVar6 = (ulong)uVar10;
    if (lVar5 == 5) {
      cVar2 = FUN_00335f00(*param_3,uVar6);
      uVar6 = (ulong)*(uint *)(param_3 + 3);
      if (cVar2 == '\0') goto LAB_00349804;
      lVar8 = 4;
    }
    else {
LAB_00349804:
      lVar8 = lVar5;
    }
    if ((uint)uVar6 < *(uint *)(local_30[lVar8] + 0x50)) {
      lVar15 = uVar6 * 0x30;
      lVar9 = *(long *)(local_30[lVar8] + 0x58);
      lVar14 = local_30[lVar5];
      if (((lVar9 + lVar15 != 0) && ((param_4 & *(uint *)(lVar14 + 0xc)) != 0)) &&
         (lVar7 = *(long *)(lVar9 + lVar15), lVar7 != 0)) {
        if (lVar8 == 4) {
          cVar2 = FUN_0034e3a0(lVar12,1);
joined_r0x00349a5c:
          if (cVar2 == '\0') {
            uVar6 = (ulong)*(uint *)(param_3 + 3);
            lVar7 = *(long *)(lVar9 + lVar15);
            goto LAB_0034985c;
          }
        }
        else {
          if (lVar8 == 5) {
            cVar2 = FUN_0034e3a0(lVar12,0);
            goto joined_r0x00349a5c;
          }
          if (lVar8 == 0) {
            cVar2 = FUN_0034e3a0(lVar12,2);
            goto joined_r0x00349a5c;
          }
LAB_0034985c:
          cVar2 = FUN_003274e0(param_2,lVar14,uVar6,lVar7);
          if (cVar2 == '\0') goto joined_r0x00349878;
        }
        uVar11 = uVar11 & (*(uint *)(lVar14 + 0xc) ^ 0xffffffff);
      }
    }
joined_r0x00349878:
    if (lVar5 == 5) break;
    lVar5 = lVar5 + 1;
    uVar10 = *(uint *)(param_3 + 3);
  } while( true );
  FUN_0034ada0(lVar4 + 0x318,*param_3,param_3[2],uVar11);
  cVar2 = FUN_0034e400(lVar12,2);
  if (cVar2 != '\0') {
    *(undefined1 *)(lVar4 + 0x4e10) = 1;
    uVar1 = *(undefined8 *)(lVar12 + 200);
    *(undefined8 *)(lVar4 + 0x4e14) = *(undefined8 *)(lVar12 + 0xc0);
    *(undefined8 *)(lVar4 + 0x4e1c) = uVar1;
  }
  *(uint *)((long)param_3 + 0x24) = param_4;
  *(undefined1 *)((long)param_3 + 0x35) = 1;
  cVar2 = FUN_00335f00(*param_3,(int)param_3[3]);
  uVar10 = uVar11;
  if ((cVar2 != '\0') && (uVar10 = uVar11 | 0x1000000, (uVar11 & 0xff0000) == 0)) {
    uVar10 = uVar11;
  }
  lVar12 = 0;
  uVar11 = *(uint *)(param_3 + 3);
  iVar13 = 1;
  lVar4 = local_30[0];
  if (*(uint *)(local_30[0] + 0x50) <= uVar11) goto LAB_003499e8;
  do {
    lVar8 = *(long *)(lVar4 + 0x58);
    lVar5 = lVar8 + (ulong)uVar11 * 0x30;
    if ((lVar5 == 0) || ((uVar10 & *(uint *)(lVar4 + 0xc)) == 0)) {
LAB_00349a14:
      if (iVar13 == 6) {
        return 0;
      }
    }
    else {
      FUN_003298a0(param_2,*(undefined4 *)(lVar4 + 4),*(undefined4 *)(lVar4 + 8));
      FUN_00326dc0(param_2,lVar4,uVar11);
      if (*(long *)(lVar5 + 0x10) == 0) goto LAB_00349a14;
      iVar3 = FUN_00324580(param_2,1,0,*(undefined8 *)(lVar8 + (ulong)uVar11 * 0x30),
                           *(undefined8 *)(lVar5 + 0x18),0);
      FUN_00327400(lVar5);
      if (iVar13 == 6) {
        return iVar3;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    uVar11 = *(uint *)(param_3 + 3);
    lVar4 = lVar12;
    while( true ) {
      lVar12 = lVar4 + 8;
      iVar13 = iVar13 + 1;
      lVar4 = *(long *)((long)local_30 + lVar4 + 8);
      if (uVar11 < *(uint *)(lVar4 + 0x50)) break;
LAB_003499e8:
      lVar4 = lVar12;
      if (iVar13 == 6) {
        return 0;
      }
    }
  } while( true );
}

