// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00920fa0
// address: 0x920fa0
// body: available
// range: 0x920fa0-0x9213d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00921384) */

void FUN_00920fa0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  ulong *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  lVar13 = 0;
  FUN_00920ddc();
  uVar2 = *(ushort *)(param_1 + 0x38);
  uVar14 = 0;
  if (uVar2 != 0) {
    do {
      if (uVar14 == 0) {
        if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
          FUN_0101f278(param_2," ",1);
        }
        else {
          **(char **)(param_2 + 0x18) = ' ';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
LAB_00921024:
        uVar15 = *(ulong *)(*(long *)(param_1 + 0x20) + lVar13);
        iVar16 = *(int *)(*(long *)(param_1 + 0x20) + lVar13 + 8);
        if (uVar15 != 0) goto LAB_00921038;
LAB_00921280:
        puVar9 = *(undefined4 **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar9) < 6) {
          FUN_0101f278(param_2,&DAT_011c24f0,6);
        }
        else {
          *puVar9 = 0x6c756e3c;
          *(undefined4 *)((long)puVar9 + 2) = 0x3e6c6c75;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
        }
      }
      else {
        if (1 < (ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18))) {
          **(undefined2 **)(param_2 + 0x18) = 0x202c;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          goto LAB_00921024;
        }
        FUN_0101f278(param_2,&DAT_011cf468,2);
        uVar15 = *(ulong *)(*(long *)(param_1 + 0x20) + lVar13);
        iVar16 = *(int *)(*(long *)(param_1 + 0x20) + lVar13 + 8);
        if (uVar15 == 0) goto LAB_00921280;
LAB_00921038:
        if ((param_3 == 0) || (DAT_013e6ff0 == '\0')) {
LAB_009211c4:
          if ((*(short *)(uVar15 + 0x18) != 1) && (*(short *)(uVar15 + 0x38) == 0)) {
            FUN_0091d100(&local_20,uVar15,param_3);
            lVar12 = FUN_0101f278(param_2,local_20,local_20[-3]);
            puVar10 = *(undefined1 **)(lVar12 + 0x18);
            if (puVar10 < *(undefined1 **)(lVar12 + 0x10)) {
              *(undefined1 **)(lVar12 + 0x18) = puVar10 + 1;
              *puVar10 = 0x3a;
            }
            else {
              FUN_0101f140(lVar12,0x3a);
            }
            if ((allocator *)(local_20 + -3) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              puVar11 = local_20 + -1;
              do {
                uVar5 = *puVar11;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar11,0x10);
                if (bVar4) {
                  *(int *)puVar11 = (int)uVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)uVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
              }
            }
            FUN_0091f064(uVar15,param_2,param_3);
            FUN_0091f7d0(uVar15,param_2,param_3);
            goto LAB_009210f4;
          }
        }
        else {
          uVar1 = *(uint *)(*(long *)(param_3 + 0x270) + 0x2c8);
          lVar12 = *(long *)(*(long *)(param_3 + 0x270) + 0x2b8);
          if (uVar1 == 0) goto LAB_009211c4;
          uVar6 = ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar1 - 1;
          lVar8 = (ulong)uVar6 * 0x28;
          if (uVar15 != *(ulong *)(lVar12 + lVar8)) {
            if (*(ulong *)(lVar12 + lVar8) != 0xfffffffffffffff8) {
              iVar7 = 1;
              do {
                uVar6 = uVar6 + iVar7;
                iVar7 = iVar7 + 1;
                uVar6 = uVar6 & uVar1 - 1;
                lVar8 = (ulong)uVar6 * 0x28;
                if (uVar15 == *(ulong *)(lVar12 + lVar8)) goto LAB_00921080;
              } while (*(ulong *)(lVar12 + lVar8) != 0xfffffffffffffff8);
            }
            goto LAB_009211c4;
          }
LAB_00921080:
          if ((lVar12 + lVar8 == lVar12 + (ulong)uVar1 * 0x28) ||
             (*(int *)(lVar12 + lVar8 + 0x10) == 0)) goto LAB_009211c4;
        }
        local_20 = operator_new(8);
        *local_20 = uVar15;
        local_10 = FUN_0091cdc4;
        local_18 = 0;
        local_8 = FUN_0091cdb4;
        FUN_0091cdb4(&local_20,param_2);
        if (local_10 != (code *)0x0) {
          (*local_10)(&local_20,&local_20,3);
        }
        if (iVar16 != 0) {
          puVar10 = *(undefined1 **)(param_2 + 0x18);
          if (puVar10 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar10 + 1;
            *puVar10 = 0x3a;
            lVar12 = param_2;
          }
          else {
            lVar12 = FUN_0101f140(param_2,0x3a);
          }
          FUN_0101f034(lVar12,iVar16);
        }
      }
LAB_009210f4:
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 0x28;
    } while (uVar14 != uVar2);
  }
  local_20 = *(ulong **)(param_1 + 0x40);
  if (local_20 != (ulong *)0x0) {
    FUN_00ef4498(&local_20,local_20,2);
    if (local_20 != (ulong *)0x0) {
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        FUN_0101f278(param_2,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0x202c;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
      }
      FUN_00eb1760(&local_20,param_2);
      if (local_20 != (ulong *)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
  }
  return;
}

