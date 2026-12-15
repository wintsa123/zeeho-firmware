// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00a20748
// address: 0xa20748
// body: available
// range: 0xa20748-0xa20b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a20748(long param_1,long param_2,long *param_3,long param_4,byte param_5,ulong *param_6,
                 uint *param_7)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  ulong uVar12;
  size_t __size;
  undefined8 *__ptr;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  undefined4 local_24;
  int local_10;
  uint local_c;
  ulong local_8;
  
  piVar17 = *(int **)(param_2 + 0x28);
  piVar1 = piVar17 + *(uint *)(param_2 + 0x30);
  if (piVar17 != piVar1) {
    do {
      iVar3 = *piVar17;
      if (param_5 != 0) {
        *param_6 = *param_6 +
                   *(long *)(*(long *)(param_4 + 8) +
                             (ulong)(uint)(iVar3 + *(int *)(param_4 + 0x20)) * 0x28 + 8);
      }
      local_c = *(uint *)(*(long *)(param_4 + 8) +
                          (ulong)(uint)(iVar3 + *(int *)(param_4 + 0x20)) * 0x28 + 0x10);
      uVar15 = local_c;
      if (local_c < *param_7) {
        uVar15 = *param_7;
      }
      *param_7 = uVar15;
      uVar9 = (ulong)local_c;
      lVar4 = 0;
      if (uVar9 != 0) {
        lVar4 = (long)(uVar9 + *param_6 + -1) / (long)uVar9;
      }
      *param_6 = uVar9 * lVar4;
      lVar4 = (ulong)param_5 + (uVar9 * lVar4 ^ -(ulong)param_5);
      *(long *)(*(long *)(param_1 + 0x70) + (long)iVar3 * 8) = lVar4;
      uVar15 = *(uint *)(param_4 + 0x80);
      local_10 = iVar3;
      if (uVar15 < *(uint *)(param_4 + 0x84)) {
        puVar10 = *(undefined8 **)(param_4 + 0x78);
        lVar16 = (ulong)uVar15 << 4;
      }
      else {
        uVar9 = (ulong)*(uint *)(param_4 + 0x84) + 2;
        uVar12 = uVar9 | uVar9 >> 1;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        local_8 = (uVar12 | uVar12 >> 0x10 | uVar9 >> 0x20) + 1;
        if (local_8 < 0x100000000) {
          __size = local_8 * 0x10;
          local_24 = (undefined4)local_8;
        }
        else {
          local_8 = 0xffffffff;
          local_24 = 0xffffffff;
          __size = 0xffffffff0;
        }
        puVar10 = malloc(__size);
        if (puVar10 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar15 = *(uint *)(param_4 + 0x80);
        }
        __ptr = *(undefined8 **)(param_4 + 0x78);
        lVar16 = (ulong)uVar15 * 0x10;
        puVar8 = puVar10;
        for (puVar7 = __ptr; puVar7 != __ptr + (ulong)uVar15 * 2; puVar7 = puVar7 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            uVar2 = puVar7[1];
            *puVar8 = *puVar7;
            puVar8[1] = uVar2;
          }
          puVar8 = puVar8 + 2;
        }
        if (__ptr != (undefined8 *)(param_4 + 0x88)) {
          free(__ptr);
          uVar15 = *(uint *)(param_4 + 0x80);
          lVar16 = (ulong)uVar15 << 4;
        }
        *(undefined4 *)(param_4 + 0x84) = local_24;
        *(undefined8 **)(param_4 + 0x78) = puVar10;
      }
      if ((long)puVar10 + lVar16 != 0) {
        *(int *)((long)puVar10 + lVar16) = iVar3;
        *(long *)((long)puVar10 + lVar16 + 8) = lVar4;
        uVar15 = *(uint *)(param_4 + 0x80);
      }
      *(uint *)(param_4 + 0x80) = uVar15 + 1;
      *(undefined1 *)
       (*(long *)(param_4 + 8) + (ulong)(uint)(iVar3 + *(int *)(param_4 + 0x20)) * 0x28 + 0x20) = 1;
      if (param_5 == 0) {
        *param_6 = *param_6 +
                   *(long *)(*(long *)(param_4 + 8) +
                             (ulong)(uint)(iVar3 + *(int *)(param_4 + 0x20)) * 0x28 + 8);
      }
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x13badd8,0x10);
        if (bVar6) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013badd8 = DAT_013badd8 + 1;
        }
      } while (cVar5 != '\0');
      if (DAT_013baddc == '\0') {
        FUN_01002ae4();
      }
      if (param_3[0xf] == 0) {
        uVar15 = *(uint *)(param_3 + 1);
        piVar13 = (int *)*param_3;
        piVar14 = piVar13 + uVar15;
        if (piVar13 == piVar14) {
LAB_00a2094c:
          if (uVar15 < 0x10) {
            if (*(uint *)((long)param_3 + 0xc) <= uVar15) {
              FUN_00ffe354(param_3,param_3 + 2,0,4);
              piVar14 = (int *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 4);
            }
            *piVar14 = local_10;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
          else {
            while( true ) {
              std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
              _M_insert_unique<int_const&>
                        ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *
                         )(param_3 + 10),piVar13 + ((ulong)uVar15 - 1));
              uVar15 = (int)param_3[1] - 1;
              *(uint *)(param_3 + 1) = uVar15;
              if (uVar15 == 0) break;
              piVar13 = (int *)*param_3;
            }
            std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
            _M_insert_unique<int_const&>
                      ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                       (param_3 + 10),&local_10);
          }
        }
        else if (*piVar13 != local_10) {
          piVar11 = piVar13;
          do {
            piVar11 = piVar11 + 1;
            if (piVar14 == piVar11) goto LAB_00a2094c;
          } while (*piVar11 != local_10);
        }
      }
      else {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
        _M_insert_unique<int_const&>
                  ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                   (param_3 + 10),&local_10);
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != piVar1);
  }
  return;
}

