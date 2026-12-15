// 功能：功能未能确认；函数体调用了 FUN_003623a0、FUN_003623c0。
// rea decompile_all
// name: FUN_0035f540
// address: 0x35f540
// body: available
// range: 0x35f540-0x35f79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035f540(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                long param_6,long param_7)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  
  uVar4 = *(uint *)(param_4 + 0x30);
  if (uVar4 == 0) {
    return 0;
  }
  uVar14 = 0;
  do {
    lVar7 = uVar14 * 0x20;
    uVar5 = *(uint *)(*(long *)(param_4 + 0x28) + uVar14 * 4);
    puVar1 = (undefined8 *)(param_6 + lVar7);
    lVar2 = param_1 + (ulong)uVar5 * 0x10;
    puVar12 = *(undefined8 **)(lVar2 + 0x60);
    uVar3 = puVar12[1];
    *puVar1 = *puVar12;
    puVar1[1] = uVar3;
    uVar3 = puVar12[3];
    puVar1[2] = puVar12[2];
    puVar1[3] = uVar3;
    lVar13 = *(long *)(lVar2 + 0x68);
    if (lVar13 == 0) {
      puVar12 = (undefined8 *)(param_7 + lVar7);
      bVar8 = true;
      iVar11 = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
    }
    else {
      if (*(char *)(puVar12 + 5) == '\0') {
        iVar11 = FUN_003623a0(param_2,lVar13,param_7,uVar14,0);
        FUN_003623c0(param_7 + lVar7,puVar1);
        bVar6 = *(byte *)((long)puVar1 + 2);
        if ((bVar6 >> 6 & 1) != 0) {
LAB_0035f670:
          *(byte *)((long)puVar1 + 2) = bVar6 & 0xbf;
          goto LAB_0035f678;
        }
        uVar5 = *(uint *)(param_4 + 0x60);
      }
      else {
        lVar16 = *(long *)(*(long *)(param_3 + 0x10) + 1000);
        if (*(int *)(lVar16 + 0xa8) != 0) {
          uVar15 = 0;
          do {
            uVar10 = FUN_0037c260(lVar16 + 0x80,uVar15);
            if (uVar5 == uVar10) {
              lVar13 = 0;
              if (uVar15 < *(uint *)(lVar16 + 0xa8)) {
                lVar13 = *(long *)(lVar16 + 0xb0) + (ulong)uVar15 * 0x48;
              }
              bVar9 = FUN_003735e0(lVar13);
              iVar11 = FUN_003623a0(param_2,*(undefined8 *)(lVar2 + 0x68),param_7,uVar14,bVar9 ^ 1);
              FUN_003623c0(param_7 + lVar7,puVar1);
              bVar6 = *(byte *)((long)puVar1 + 2);
              if (bVar9 <= (bVar6 >> 6 & 1 ^ 1)) goto LAB_0035f678;
              goto LAB_0035f670;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(lVar16 + 0xa8));
          lVar13 = *(long *)(lVar2 + 0x68);
        }
        iVar11 = FUN_003623a0(param_2,lVar13,param_7,uVar14,1);
        FUN_003623c0(param_7 + lVar7,puVar1);
LAB_0035f678:
        uVar5 = *(uint *)(param_4 + 0x60);
      }
      if ((uVar5 >> 0x18 & 1) == 0) {
        bVar8 = iVar11 == 0;
      }
      else {
        bVar8 = iVar11 == 0;
        *(ushort *)(param_7 + lVar7 + 8) = *(ushort *)(param_7 + lVar7 + 8) & 0xf000 | 0x444;
      }
    }
    if ((*(byte *)((long)puVar1 + 10) & 0x1f) != 0) {
      *(byte *)((long)puVar1 + 3) = *(byte *)((long)puVar1 + 3) & 0xe7;
    }
    uVar5 = (int)uVar14 + 1;
    uVar14 = (ulong)uVar5;
    if ((!bVar8) || (uVar4 <= uVar5)) {
      return iVar11;
    }
  } while( true );
}

