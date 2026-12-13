// 功能：功能未能确认；通过 lVar12 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ab417c
// address: 0xab417c
// body: available
// range: 0xab417c-0xab464b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab417c(long *param_1,char *param_2,long param_3,long param_4,int *param_5)

{
  ulong *puVar1;
  long lVar2;
  undefined4 uVar3;
  char cVar4;
  ushort uVar5;
  ulong *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  undefined8 uVar11;
  long lVar12;
  bool bVar13;
  ulong uVar14;
  code *pcVar15;
  long *plVar16;
  long *plVar17;
  int iVar18;
  ulong uVar19;
  ulong *puVar20;
  long *local_18;
  undefined4 local_4;
  
  plVar17 = (long *)0x0;
  lVar12 = **(long **)(param_4 + 0x10);
  if (*(code **)(lVar12 + 0x28) != (code *)&LAB_005bb2fc) {
    plVar17 = (long *)(**(code **)(lVar12 + 0x28))();
    lVar12 = **(long **)(param_4 + 0x10);
  }
  local_18 = (long *)0x0;
  if (*(code **)(lVar12 + 0x70) != (code *)&LAB_005bb30c) {
    local_18 = (long *)(**(code **)(lVar12 + 0x70))();
    lVar12 = **(long **)(param_4 + 0x10);
  }
  plVar16 = (long *)0x0;
  if (*(code **)(lVar12 + 0x30) != (code *)&LAB_005bb304) {
    plVar16 = (long *)(**(code **)(lVar12 + 0x30))();
  }
  if ((*param_1 != 0) && (*param_2 != '\0')) {
    FUN_00adcae4(*param_1,param_3);
  }
  bVar7 = false;
  puVar1 = (ulong *)(param_3 + 0x18);
  puVar20 = *(ulong **)(param_3 + 0x20);
joined_r0x00ab423c:
  do {
    while( true ) {
      puVar6 = puVar20;
      if (puVar6 == puVar1) {
        return;
      }
      uVar5 = *(ushort *)puVar6[3];
      if (((uint)uVar5 != *(uint *)((long)plVar17 + 0x24)) &&
         ((uint)uVar5 != *(uint *)(plVar17 + 5))) break;
      bVar7 = (uint)uVar5 == *(uint *)((long)plVar17 + 0x24);
      iVar9 = (**(code **)(*plVar17 + 0x30))(plVar17,puVar6);
      *param_5 = *param_5 + iVar9;
      puVar20 = (ulong *)(**(code **)(*plVar16 + 0xd8))(plVar16,param_4,param_3,puVar6);
    }
    iVar9 = (int)puVar6[6];
    uVar19 = 1;
    lVar12 = 0;
    if (iVar9 != 0) {
LAB_00ab4284:
      do {
        uVar14 = puVar6[5];
        iVar18 = (int)uVar19;
        iVar8 = iVar18 + -1;
        if (*(char *)(uVar14 + lVar12) == '\x05') {
          lVar2 = uVar14 + uVar19 * 0x20;
          if (*(short *)puVar6[3] == 0xc) {
            iVar8 = (**(code **)(*plVar16 + 0xb0))
                              (plVar16,param_4,*(undefined4 *)(uVar14 + 0x10),&local_4,
                               *(code **)(*plVar16 + 0xb0),iVar8);
            FUN_00a7899c(puVar6[5],local_4,0,0,0,0,0,0);
            *(byte *)(puVar6[5] + 3) = *(byte *)(puVar6[5] + 3) | 0x80;
            uVar11 = FUN_00a5a3e0(puVar6);
            uVar11 = FUN_00eafe50(uVar11,0,(long)iVar8,0,0);
            *(undefined8 *)(puVar6[5] + 0x70) = uVar11;
            goto LAB_00ab4274;
          }
          if (*(short *)puVar6[3] == 0x17) goto code_r0x00ab42c8;
          if (*(ulong **)(param_3 + 0x20) == puVar6) {
            if (*param_2 == '\0') {
              (**(code **)(*local_18 + 0x188))(local_18,puVar6,*param_5,iVar8,0);
            }
            else {
              (**(code **)(*local_18 + 0x188))(local_18,puVar6,*param_5,iVar8,*param_1);
            }
            puVar20 = *(ulong **)(param_3 + 0x20);
          }
          else {
            puVar10 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
            if ((puVar10 == (ulong *)0x0) || (((uint)*puVar10 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0) {
                puVar10 = (ulong *)(*puVar10 & 0xfffffffffffffff8);
              }
              iVar9 = *param_5;
              pcVar15 = *(code **)(*local_18 + 0x188);
              cVar4 = *param_2;
            }
            else {
              iVar9 = *param_5;
              pcVar15 = *(code **)(*local_18 + 0x188);
              cVar4 = *param_2;
            }
            if (cVar4 == '\0') {
              (*pcVar15)(local_18,puVar6,iVar9,iVar8,0);
            }
            else {
              (*pcVar15)(local_18,puVar6,iVar9,iVar8,*param_1);
            }
            puVar20 = puVar1;
            if (puVar10 != puVar1) {
              bVar13 = false;
              goto LAB_00ab4348;
            }
          }
          goto joined_r0x00ab423c;
        }
LAB_00ab4274:
        lVar12 = lVar12 + 0x20;
        uVar19 = (ulong)(iVar18 + 1);
      } while (iVar18 != iVar9);
    }
LAB_00ab4338:
    puVar10 = puVar6;
    if (bVar7) {
      iVar9 = (**(code **)(*plVar17 + 0x30))(plVar17,puVar6);
      bVar13 = true;
      *param_5 = *param_5 + iVar9;
    }
    else {
      bVar13 = true;
    }
LAB_00ab4348:
    if (((uint)*puVar10 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
        puVar10 = (ulong *)puVar10[1];
      }
    }
    puVar20 = (ulong *)puVar10[1];
    lVar12 = *param_1;
    if (((lVar12 != 0) && (*param_2 != '\0')) && (bVar13)) {
      if ((*(char *)(lVar12 + 0x2c) == '\0') &&
         (*(ulong **)(*(long *)(lVar12 + 0x18) + 0x20) != puVar6)) {
        FUN_00add050(lVar12);
      }
      puVar10 = *(ulong **)(lVar12 + 0x20);
      while (puVar6 != puVar10) {
        FUN_00add050(lVar12);
        puVar10 = *(ulong **)(lVar12 + 0x20);
      }
    }
  } while( true );
code_r0x00ab42c8:
  uVar3 = *(undefined4 *)(uVar14 + lVar12 + 0x10);
  pcVar15 = *(code **)(*plVar16 + 0xb8);
  if (pcVar15 == (code *)&LAB_00608148) {
    iVar8 = (**(code **)(*plVar16 + 0xb0))(plVar16,param_4,uVar3);
  }
  else {
    iVar8 = (*pcVar15)(plVar16,param_4,uVar3,&local_4,0);
  }
  *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + (long)iVar8 + (long)*param_5;
  lVar2 = puVar6[5] + lVar12;
  lVar12 = lVar12 + 0x20;
  FUN_00a7899c(lVar2,local_4,0,0,0,0,0,0);
  uVar19 = (ulong)(iVar18 + 1);
  if (iVar18 == iVar9) goto LAB_00ab4338;
  goto LAB_00ab4284;
}

