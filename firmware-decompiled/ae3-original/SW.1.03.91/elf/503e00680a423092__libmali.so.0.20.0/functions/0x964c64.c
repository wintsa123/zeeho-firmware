// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00964c64
// address: 0x964c64
// body: available
// range: 0x964c64-0x964ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00964c64(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  size_t __n;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long local_8;
  
  if ((param_1 != param_2) && (puVar16 = param_1 + 2, param_2 != puVar16)) {
    puVar17 = param_1 + 4;
    local_8 = param_3;
    do {
      while( true ) {
        uVar15 = *puVar16;
        cVar3 = FUN_00964424(&local_8,uVar15,param_1);
        if (cVar3 != '\0') break;
        uVar13 = puVar16[1];
        puVar8 = puVar16;
        if (uVar15 == 0) goto LAB_00964d94;
LAB_00964d18:
        lVar7 = *(long *)(*(long *)(local_8 + 8) + 0x88);
        iVar4 = *(int *)(lVar7 + 0x60);
        lVar7 = *(long *)(lVar7 + 0x50);
        if (iVar4 != 0) {
          uVar6 = iVar4 - 1;
          uVar10 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar6);
          lVar14 = uVar10 * 0x10;
          if (uVar15 == *(ulong *)(lVar7 + lVar14)) {
LAB_00964d48:
            uVar10 = puVar8[-2];
            uVar12 = *(uint *)(lVar7 + lVar14 + 8);
            if (uVar10 == 0) goto joined_r0x00964e68;
          }
          else {
            if (*(ulong *)(lVar7 + lVar14) != 0xfffffffffffffff8) {
              iVar4 = 1;
              do {
                uVar12 = (int)uVar10 + iVar4;
                iVar4 = iVar4 + 1;
                uVar10 = (ulong)(uVar12 & uVar6);
                lVar14 = uVar10 * 0x10;
                if (uVar15 == *(ulong *)(lVar7 + lVar14)) goto LAB_00964d48;
              } while (*(ulong *)(lVar7 + lVar14) != 0xfffffffffffffff8);
            }
            uVar12 = 0;
            uVar10 = puVar8[-2];
            if (uVar10 == 0) {
              *puVar8 = uVar15;
              puVar8[1] = uVar13;
              goto LAB_00964df0;
            }
          }
          uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
          lVar14 = lVar7 + uVar11 * 0x10;
          uVar5 = *(ulong *)(lVar7 + uVar11 * 0x10);
          if (uVar10 != uVar5) goto LAB_00964dd8;
LAB_00964d74:
          do {
            if ((uVar12 == 0) ||
               ((puVar9 = puVar8, *(uint *)(lVar14 + 8) != 0 && (*(uint *)(lVar14 + 8) <= uVar12))))
            break;
            while( true ) {
              puVar8 = puVar9 + -2;
              *puVar9 = puVar9[-2];
              puVar9[1] = puVar9[-1];
              if (uVar15 != 0) goto LAB_00964d18;
LAB_00964d94:
              uVar10 = puVar8[-2];
              if (uVar10 == 0) goto LAB_00964de4;
              lVar7 = *(long *)(*(long *)(local_8 + 8) + 0x88);
              iVar4 = *(int *)(lVar7 + 0x60);
              lVar7 = *(long *)(lVar7 + 0x50);
              if (iVar4 == 0) goto LAB_00964de4;
              uVar6 = iVar4 - 1;
              uVar12 = 0;
              uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
              lVar14 = lVar7 + uVar11 * 0x10;
              uVar5 = *(ulong *)(lVar7 + uVar11 * 0x10);
              if (uVar10 == uVar5) break;
LAB_00964dd8:
              if (uVar5 != 0xfffffffffffffff8) {
                iVar4 = 1;
                do {
                  uVar1 = (int)uVar11 + iVar4;
                  iVar4 = iVar4 + 1;
                  uVar11 = (ulong)(uVar1 & uVar6);
                  lVar14 = lVar7 + uVar11 * 0x10;
                  uVar5 = *(ulong *)(lVar7 + uVar11 * 0x10);
                  if (uVar10 == uVar5) goto LAB_00964d74;
                } while (uVar5 != 0xfffffffffffffff8);
              }
joined_r0x00964e68:
              puVar9 = puVar8;
              if (uVar12 == 0) goto LAB_00964de4;
            }
          } while( true );
        }
LAB_00964de4:
        *puVar8 = uVar15;
        puVar8[1] = uVar13;
LAB_00964df0:
        bVar2 = param_2 == puVar17;
        puVar16 = puVar16 + 2;
        puVar17 = puVar17 + 2;
        if (bVar2) {
          return;
        }
      }
      __n = (long)puVar16 - (long)param_1;
      uVar13 = puVar16[1];
      if (0xf < (long)__n) {
        memmove((void *)((long)puVar16 + (0x10 - __n)),(void *)((long)puVar16 - __n),__n);
      }
      *param_1 = uVar15;
      param_1[1] = uVar13;
      bVar2 = param_2 != puVar17;
      puVar16 = puVar16 + 2;
      puVar17 = puVar17 + 2;
    } while (bVar2);
  }
  return;
}

