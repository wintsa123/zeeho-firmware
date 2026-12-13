// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002cac80
// address: 0x2cac80
// body: available
// range: 0x2cac80-0x2cafa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cac80(long param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  undefined1 auStack_10 [16];
  
  local_30 = 0;
  local_2c = 0;
  cVar4 = FUN_002cc2c0(param_1,0x1e,param_2,&local_34,0);
  if (cVar4 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
  }
  else {
    uVar5 = FUN_003102c0(param_3);
    if (uVar5 == 0) {
      FUN_002b8d80(param_1,3,0x80);
      return;
    }
    uVar12 = 0;
    uVar13 = *(undefined8 *)
              (param_1 + ((long)local_34 * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 + 0x5630);
    puVar8 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar5 << 3);
    if (puVar8 != (undefined8 *)0x0) {
      do {
        lVar9 = FUN_003101c0(param_3,uVar12 & 0xffffffff);
        puVar8[uVar12] = lVar9;
        uVar12 = uVar12 + 1;
        if (lVar9 == 0) {
          FUN_002b8d80(param_1,3,0x80);
          FUN_003a4640(puVar8);
          return;
        }
      } while ((uint)uVar12 < uVar5);
      FUN_003937c0(*puVar8,&local_20);
      local_28 = FUN_00393820(*puVar8);
      auVar14 = FUN_002f97a0(&local_28,0);
      if ((auVar14._0_4_ < 0x8d) || (local_34 == 2)) {
        if ((local_20 < 0x2001) && (local_1c < 0x2001)) {
          puVar11 = auStack_10;
          cVar4 = FUN_00310280(param_3,puVar11,&local_30,&local_2c);
          if (cVar4 == '\0') {
            puVar11 = (undefined1 *)0x0;
          }
          else if (local_34 != 2) {
            FUN_002b8d80(param_1,3,0x80);
            goto LAB_002cae4c;
          }
          iVar6 = FUN_002d68c0(uVar13,0,uVar5,puVar8,auVar14._0_8_,auVar14._8_8_,1,puVar11,local_30,
                               local_2c,param_4);
          if (iVar6 == 0) {
            if ((local_34 == 2) && (*(int *)(param_1 + 0x10) == 1)) {
              uVar2 = *(undefined1 *)(param_1 + 0x5628);
              uVar7 = FUN_002cee00(param_1,2,uVar2);
              FUN_0028f2a0(param_1,2,uVar2,uVar7);
            }
          }
          else {
            FUN_002d1420(param_1,iVar6);
          }
        }
        else {
          FUN_002b8d80(param_1,2,0x50);
        }
      }
      else {
        FUN_002b8d80(param_1,3,0x82);
      }
LAB_002cae4c:
      lVar9 = 0;
      do {
        puVar10 = (undefined8 *)puVar8[lVar9];
        piVar1 = (int *)(puVar10 + 1);
        if (puVar10 != (undefined8 *)0x0) {
          do {
            iVar6 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar10)();
          }
        }
        lVar9 = lVar9 + 1;
      } while ((uint)lVar9 < uVar5);
      FUN_003a4640(puVar8);
      return;
    }
    FUN_002b8d80(param_1,6,1);
  }
  return;
}

