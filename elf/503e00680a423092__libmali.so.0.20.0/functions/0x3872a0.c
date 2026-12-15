// 功能：功能未能确认；根据 *(undefined4 *)(lVar15 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_003872a0
// address: 0x3872a0
// body: available
// range: 0x3872a0-0x38761b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003872a0(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  void *pvVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  long *plVar11;
  void *__s;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint local_2c;
  long local_28;
  void *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  while( true ) {
    cVar8 = FUN_00368960(param_2);
    while( true ) {
      if (cVar8 == '\0') {
        return 0;
      }
      local_2c = 0;
      plVar11 = (long *)FUN_003687e0(param_2,&local_2c);
      uVar10 = FUN_00373da0(param_2,plVar11,local_2c,0,0);
      if (uVar10 != 0) break;
      *(undefined8 *)(param_3 + (ulong)local_2c * 8) = 0;
      *(undefined4 *)(param_4 + (ulong)local_2c * 4) = 0;
      cVar8 = FUN_00368960(param_2);
    }
    local_20 = (void *)0x0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_28 = param_1;
    __s = (void *)FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar10 * 0x28);
    if (__s == (void *)0x0) {
      FUN_003a4640();
      return 2;
    }
    uVar13 = 0;
    memset(__s,0,(ulong)uVar10 * 0x28);
    local_8 = *(undefined8 *)(param_2 + 0x10);
    local_20 = __s;
    if (plVar11[2] != 0) break;
LAB_00387494:
    *(void **)(param_3 + (ulong)local_2c * 8) = __s;
    *(uint *)(param_4 + (ulong)local_2c * 4) = uVar10;
  }
LAB_003873d0:
  do {
    lVar1 = *plVar11 + uVar13 * 0x20;
    lVar15 = *(long *)(*plVar11 + uVar13 * 0x20);
    cVar8 = FUN_00369140(param_2,lVar1);
    pvVar7 = local_20;
    iVar12 = (int)uVar13;
    if ((cVar8 == '\0') ||
       ((((int)(uint)*(byte *)(lVar15 + 0x84) >> (local_2c & 0x1f) & 1U) == 0 &&
        (((int)(uint)*(byte *)(lVar15 + 0x85) >> (local_2c & 0x1f) & 1U) == 0))))
    goto switchD_00387440_caseD_5;
    uVar2 = *(uint *)(lVar15 + 0x38);
    local_10 = CONCAT44(local_10._4_4_,uVar2 >> 0x10);
    local_18 = lVar1;
    switch(*(undefined4 *)(lVar15 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
      uVar4 = *(uint *)(lVar15 + 0x18);
      iVar16 = *(int *)(lVar15 + 0x1c);
      *(undefined4 *)((long)local_20 + 0x14) = 0;
      *(undefined4 *)((long)local_20 + 4) = 0;
      *(uint *)((long)local_20 + 0xc) = uVar2 >> 0x10;
      *(uint *)((long)local_20 + 0x10) = uVar2 & 0xffff;
      *(long *)((long)local_20 + 0x18) = lVar15;
      *(int *)((long)local_20 + 8) = iVar16 << (ulong)(uVar4 & 0x1f);
      bVar5 = *(byte *)(lVar15 + 0x84);
      if (((bVar5 & 1) == 0) && (bVar6 = *(byte *)(lVar15 + 0x85), (bVar6 & 1) == 0)) {
        if (((bVar6 | bVar5) >> 1 & 1) == 0) {
          if (((bVar6 | bVar5) >> 2 & 1) == 0) {
            if (((bVar6 | bVar5) >> 3 & 1) == 0) {
              if (((bVar6 | bVar5) >> 4 & 1) == 0) {
                if (((bVar6 | bVar5) >> 5 & 1) != 0) {
                  *(undefined4 *)((long)local_20 + 0x20) = 5;
                }
              }
              else {
                *(undefined4 *)((long)local_20 + 0x20) = 4;
              }
            }
            else {
              *(undefined4 *)((long)local_20 + 0x20) = 3;
            }
          }
          else {
            *(undefined4 *)((long)local_20 + 0x20) = 2;
          }
        }
        else {
          *(undefined4 *)((long)local_20 + 0x20) = 1;
        }
      }
      else {
        *(undefined4 *)((long)local_20 + 0x20) = 0;
      }
      local_20 = (void *)((long)local_20 + 0x28);
      FUN_003863e0(pvVar7,lVar15);
      uVar9 = FUN_003862a0(local_8,pvVar7);
      *(undefined1 *)((long)pvVar7 + 0x25) = uVar9;
      uVar13 = (ulong)(iVar12 + 1);
      if ((ulong)plVar11[2] <= uVar13) goto LAB_00387494;
      break;
    case 6:
      FUN_00387080(&local_28,lVar15,uVar2,0);
      uVar13 = (ulong)(iVar12 + 1);
      if ((ulong)plVar11[2] <= uVar13) goto LAB_00387494;
      break;
    case 7:
      goto switchD_00387440_caseD_7;
    case 8:
      iVar16 = *(int *)(lVar15 + 0x20);
      uVar14 = *(undefined8 *)(lVar15 + 0x18);
      iVar3 = *(int *)(lVar15 + 0x28);
      if (iVar16 != 0) {
        iVar17 = 0;
        do {
          FUN_00386700(&local_28,uVar14,iVar17 + uVar2,iVar16,iVar17);
          iVar16 = iVar16 + -1;
          iVar17 = iVar17 + iVar3;
        } while (iVar16 != 0);
      }
    default:
switchD_00387440_caseD_5:
      uVar13 = (ulong)(iVar12 + 1);
      if ((ulong)plVar11[2] <= uVar13) goto LAB_00387494;
    }
  } while( true );
switchD_00387440_caseD_7:
  FUN_00386500(&local_28,lVar15,uVar2,0,0);
  uVar13 = (ulong)(iVar12 + 1);
  if ((ulong)plVar11[2] <= uVar13) goto LAB_00387494;
  goto LAB_003873d0;
}

