// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00325a60
// address: 0x325a60
// body: available
// range: 0x325a60-0x325cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00325a60(long param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  long local_38;
  uint local_30;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  uVar4 = *(uint *)(param_1 + 0x28fc8);
  local_38 = param_1 + 0xe8;
  uVar10 = 6;
  if ((uVar4 & 0x1ff0000) != 0) {
    uVar10 = 4;
  }
  local_30 = 0;
  do {
    if (local_30 == 5) {
      if ((param_2 & 0xff0000) == 0) goto LAB_00325b24;
      uVar15 = *(uint *)(param_1 + 0x318);
      lVar14 = param_1 + 0x2c8;
      uVar16 = *(uint *)(param_1 + 0x2b8);
      lVar17 = param_1 + 0x268;
LAB_00325b80:
      if (uVar15 != 0) {
        lVar19 = 0;
        uVar20 = 0;
        uVar11 = uVar15;
        do {
          lVar18 = 0;
          if (uVar20 < uVar11) {
            lVar18 = *(long *)(lVar14 + 0x58) + lVar19;
          }
          if (uVar20 < uVar16) {
            if (*(uint *)(lVar17 + 0x50) <= uVar20) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x325cbc);
              (*pcVar8)();
            }
            lVar13 = *(long *)(lVar18 + 8);
            lVar2 = *(long *)(lVar17 + 0x58) + lVar19;
            if (*(long *)(lVar2 + 8) != lVar13) goto LAB_00325bb8;
            *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(lVar2 + 0x20);
          }
          else {
            lVar13 = *(long *)(lVar18 + 8);
LAB_00325bb8:
            local_10 = (undefined8 *)0x0;
            uVar12 = FUN_00345360(*(undefined8 *)(lVar18 + 0x18),lVar13,&local_10,0,param_1);
            puVar7 = local_10;
            if ((int)uVar12 != 0) {
              return uVar12;
            }
            FUN_00391e40(local_10,auStack_8);
            bVar9 = FUN_0039f520(lVar18 + 0x20,auStack_8);
            *(byte *)(lVar18 + 0x2f) = bVar9 ^ 1 | *(byte *)(lVar18 + 0x2f);
            FUN_00391e40(puVar7,lVar18 + 0x20);
            if (puVar7 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar7 + 1);
              do {
                iVar3 = *piVar1;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar6) {
                  *piVar1 = iVar3 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar3 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar7)(puVar7);
              }
            }
          }
          uVar20 = uVar20 + 1;
          lVar19 = lVar19 + 0x30;
          if (uVar20 == uVar15) break;
          uVar11 = *(uint *)(lVar14 + 0x50);
        } while( true );
      }
    }
    else if (local_30 == 4) {
      if ((param_2 & 0x1000000) != 0) {
        lVar14 = param_1 + 0x268;
        goto LAB_00325c90;
      }
    }
    else if ((((local_30 < *(uint *)(param_1 + 0xd8)) && (local_30 < 4)) &&
             (uVar16 = 0xf << (ulong)((*(uint *)(local_38 + 8) & 7) << 2), (uVar16 & uVar4) == 0))
            && (lVar14 = local_38, (uVar16 & param_2) != 0)) {
LAB_00325c90:
      uVar15 = *(uint *)(lVar14 + 0x50);
      uVar16 = 0;
      lVar17 = 0;
      goto LAB_00325b80;
    }
LAB_00325b24:
    local_38 = local_38 + 0x60;
    local_30 = local_30 + 1;
    if (local_30 == uVar10) {
      return 0;
    }
  } while( true );
}

