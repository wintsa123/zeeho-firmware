// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0060da3c
// address: 0x60da3c
// body: available
// range: 0x60da3c-0x60de57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060da3c(undefined8 *param_1,long param_2,char param_3)

{
  int *__src;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  int *__src_00;
  int iVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 *puVar20;
  uint uVar21;
  size_t __n;
  uint uVar22;
  int local_58;
  uint local_50;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  int local_8;
  
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  local_20 = 0;
  local_28 = auStack_18;
  local_1c = 4;
  uVar2 = *param_1;
  uVar5 = param_1[1];
  uVar3 = param_1[4];
  uVar6 = param_1[5];
  if (*(int *)(param_1 + 7) != 0) {
    FUN_0060d0cc(&local_28,param_1 + 6);
  }
  local_8 = *(int *)(param_1 + 10);
  uVar8 = *(uint *)(param_2 + 0x368);
  piVar19 = (int *)(param_1 + -0xb);
  puVar20 = param_1 + 8;
  lVar15 = *(long *)(param_2 + 0x358);
  if (uVar8 == 0) goto LAB_0060dbcc;
LAB_0060dad4:
  uVar9 = uVar8 - 1;
  uVar16 = (ulong)(local_8 * 0x25 & uVar9);
  lVar10 = uVar16 * 8;
  if (*(int *)(lVar15 + lVar10) == local_8) {
LAB_0060daf4:
    if (lVar15 + lVar10 == lVar15 + (ulong)uVar8 * 8) {
LAB_0060dde4:
      uVar21 = 0;
    }
    else {
      uVar21 = *(uint *)(lVar15 + lVar10 + 4);
    }
  }
  else {
    uVar21 = 0;
    if (*(int *)(lVar15 + lVar10) != -1) {
      iVar14 = 1;
      do {
        uVar21 = (int)uVar16 + iVar14;
        iVar14 = iVar14 + 1;
        uVar16 = (ulong)(uVar21 & uVar9);
        lVar10 = uVar16 * 8;
        if (*(int *)(lVar15 + lVar10) == local_8) goto LAB_0060daf4;
      } while (*(int *)(lVar15 + lVar10) != -1);
      goto LAB_0060dde4;
    }
  }
  iVar14 = piVar19[0x14];
  uVar16 = (ulong)(iVar14 * 0x25 & uVar9);
  lVar10 = uVar16 * 8;
  if (iVar14 == *(int *)(lVar15 + lVar10)) {
LAB_0060db24:
    if (lVar15 + lVar10 != lVar15 + (ulong)uVar8 * 8) {
      uVar22 = *(uint *)(lVar15 + lVar10 + 4);
      goto LAB_0060db34;
    }
  }
  else {
    uVar22 = 0;
    if (*(int *)(lVar15 + lVar10) == -1) goto LAB_0060db34;
    iVar17 = 1;
    do {
      uVar22 = (int)uVar16 + iVar17;
      iVar17 = iVar17 + 1;
      uVar16 = (ulong)(uVar22 & uVar9);
      lVar10 = uVar16 * 8;
      if (iVar14 == *(int *)(lVar15 + lVar10)) goto LAB_0060db24;
    } while (*(int *)(lVar15 + lVar10) != -1);
  }
  uVar22 = 0;
LAB_0060db34:
  if (param_3 != '\0') goto LAB_0060dc54;
  do {
    bVar11 = uVar21 < uVar22;
    if (uVar21 == uVar22) goto LAB_0060dbd0;
    do {
      if (bVar11 == false) {
LAB_0060dbe4:
        *param_1 = uVar2;
        param_1[1] = uVar5;
        param_1[2] = uVar1;
        param_1[3] = uVar4;
        param_1[4] = uVar3;
        param_1[5] = uVar6;
        FUN_0060d0cc(param_1 + 6,&local_28);
        *(int *)(param_1 + 10) = local_8;
        if (local_28 != auStack_18) {
          free(local_28);
        }
        return;
      }
      while( true ) {
        uVar7 = *(undefined8 *)(piVar19 + 2);
        *param_1 = *(undefined8 *)piVar19;
        param_1[1] = uVar7;
        uVar7 = *(undefined8 *)(piVar19 + 6);
        param_1[2] = *(undefined8 *)(piVar19 + 4);
        param_1[3] = uVar7;
        uVar7 = *(undefined8 *)(piVar19 + 10);
        param_1[4] = *(undefined8 *)(piVar19 + 8);
        param_1[5] = uVar7;
        __src_00 = *(int **)(piVar19 + 0xc);
        if (__src_00 == piVar19 + 0x10) {
          uVar8 = piVar19[0xe];
          uVar18 = (ulong)(uint)piVar19[0x24];
          uVar16 = (ulong)uVar8;
          if (uVar18 < uVar16) {
            if ((uint)piVar19[0x25] < uVar16) {
              piVar19[0x24] = 0;
              __n = 0;
              FUN_00ffe354(piVar19 + 0x22,puVar20,uVar16,4);
              __src_00 = *(int **)(piVar19 + 0xc);
              uVar16 = (ulong)(uint)piVar19[0xe];
            }
            else {
              __n = 0;
              if (uVar18 != 0) {
                __n = uVar18 << 2;
                memmove(*(void **)(piVar19 + 0x22),__src_00,__n);
                __src_00 = *(int **)(piVar19 + 0xc);
                uVar16 = (ulong)(uint)piVar19[0xe];
              }
            }
            __src = (int *)((long)__src_00 + __n);
            if (__src != __src_00 + uVar16) {
              memcpy((void *)(*(long *)(piVar19 + 0x22) + __n),__src,
                     (long)(__src_00 + uVar16) - (long)__src);
            }
          }
          else if (uVar16 != 0) {
            memmove(*(void **)(piVar19 + 0x22),__src_00,uVar16 << 2);
          }
          piVar19[0x24] = uVar8;
          piVar19[0xe] = 0;
        }
        else {
          if (*(undefined8 **)(piVar19 + 0x22) != puVar20) {
            free(*(undefined8 **)(piVar19 + 0x22));
            __src_00 = *(int **)(piVar19 + 0xc);
          }
          *(int **)(piVar19 + 0x22) = __src_00;
          piVar19[0x24] = piVar19[0xe];
          piVar19[0x25] = piVar19[0xf];
          *(int **)(piVar19 + 0xc) = piVar19 + 0x10;
          piVar19[0xf] = 0;
          piVar19[0xe] = 0;
        }
        param_1 = param_1 + -0xb;
        piVar19[0x2a] = piVar19[0x14];
        puVar20 = puVar20 + -0xb;
        piVar19 = piVar19 + -0x16;
        uVar8 = *(uint *)(param_2 + 0x368);
        lVar15 = *(long *)(param_2 + 0x358);
        if (uVar8 != 0) goto LAB_0060dad4;
LAB_0060dbcc:
        if (param_3 != '\0') break;
LAB_0060dbd0:
        if (local_20 <= (uint)piVar19[0xe]) goto LAB_0060dbe4;
      }
      uVar21 = 0;
      uVar22 = 0;
LAB_0060dc54:
      local_58 = (int)uVar2;
      if ((local_58 == 1) && (cVar13 = FUN_006cd260(uVar6 & 0xffffffff), cVar13 != '\0')) {
LAB_0060dd3c:
        iVar14 = *piVar19;
        bVar11 = false;
        if (iVar14 == 1) goto LAB_0060dd4c;
LAB_0060dc98:
        if ((iVar14 == 0) && (*(ulong *)(piVar19 + 10) == (*(ulong *)(piVar19 + 10) & 0xfffffffff)))
        {
          bVar12 = true;
        }
        else {
          if ((char)piVar19[2] == '\0') goto LAB_0060dd64;
          bVar12 = ((uint)piVar19[2] >> 8 & 0xfff) != 0;
        }
      }
      else {
        if ((local_58 == 0) && (uVar6 == (uVar6 & 0xfffffffff))) {
          bVar11 = true;
        }
        else {
          local_50._0_1_ = (char)uVar5;
          if ((char)local_50 == '\0') goto LAB_0060dd3c;
          local_50 = (uint)uVar5;
          bVar11 = (local_50 >> 8 & 0xfff) != 0;
        }
        iVar14 = *piVar19;
        if (iVar14 != 1) goto LAB_0060dc98;
LAB_0060dd4c:
        cVar13 = FUN_006cd260(piVar19[10]);
        if (cVar13 == '\0') {
          iVar14 = *piVar19;
          goto LAB_0060dc98;
        }
LAB_0060dd64:
        bVar12 = false;
      }
    } while (bVar11 != bVar12);
  } while( true );
}

