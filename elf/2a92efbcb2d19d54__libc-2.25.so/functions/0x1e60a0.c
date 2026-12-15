// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: __inet_pton_length
// address: 0x1e60a0
// body: available
// range: 0x1e60a0-0x1e62d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __inet_pton_length(int param_1,byte *param_2,long param_3,undefined8 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  byte *pbVar12;
  byte *pbVar11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *extraout_x9;
  undefined8 *extraout_x10;
  undefined8 *__src;
  undefined1 uStack0000000000000000;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == 2) {
    uVar8 = FUN_001e5fd8(param_2,param_2 + param_3,param_4);
    return uVar8;
  }
  if (param_1 != 10) {
    puVar5 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar3) = 0x61;
    return 0xffffffff;
  }
  local_10 = 0;
  uStack_8 = 0;
  pbVar1 = param_2 + param_3;
  puVar10 = &local_10;
  if (pbVar1 == param_2) {
    return 0;
  }
  pbVar7 = param_2;
  if (*param_2 == 0x3a) {
    pbVar7 = param_2 + 1;
    if (pbVar1 == pbVar7) {
      return 0;
    }
    if (param_2[1] != 0x3a) {
      return 0;
    }
  }
  if (pbVar7 < pbVar1) {
    bVar4 = false;
    uVar15 = 0;
    __src = (undefined8 *)0x0;
    pbVar12 = pbVar7;
LAB_001e6108:
    do {
      pbVar11 = pbVar12 + 1;
      bVar2 = *pbVar12;
      uVar13 = bVar2 - 0x30;
      uVar14 = (uint)bVar2;
      pbVar12 = pbVar11;
      if ((uVar13 & 0xff) < 10) {
LAB_001e6130:
        if ((int)uVar13 < 0) goto LAB_001e622c;
        uVar15 = uVar13 | uVar15 << 4;
        if (0xffff < uVar15) {
          return 0;
        }
        bVar4 = true;
      }
      else {
        if ((bVar2 - 0x61 & 0xff) < 6) {
          uVar13 = bVar2 - 0x57;
          goto LAB_001e6130;
        }
        if ((uVar14 - 0x41 & 0xff) < 6) {
          uVar13 = uVar14 - 0x37;
          goto LAB_001e6130;
        }
LAB_001e622c:
        if (bVar2 != 0x3a) {
          if (uVar14 != 0x2e) {
            return 0;
          }
          if (&uStack0000000000000000 < (undefined1 *)((long)puVar10 + 4U)) {
            return 0;
          }
          iVar6 = FUN_001e5fd8(pbVar7);
          register0x00000008 = (BADSPACEBASE *)extraout_x9;
          puVar10 = extraout_x10;
          if (iVar6 < 1) {
            return 0;
          }
          goto LAB_001e61d0;
        }
        pbVar7 = pbVar11;
        if (bVar4) {
          if (pbVar1 == pbVar11) {
            return 0;
          }
          if (&uStack0000000000000000 < (undefined8 *)((long)puVar10 + 2U)) {
            return 0;
          }
          *(char *)((long)puVar10 + 1) = (char)uVar15;
          *(char *)puVar10 = (char)(uVar15 >> 8);
          bVar4 = false;
          uVar15 = 0;
          puVar10 = (undefined8 *)((long)puVar10 + 2U);
          goto LAB_001e6108;
        }
        if (__src != (undefined8 *)0x0) {
          return 0;
        }
        __src = puVar10;
      }
    } while (pbVar1 != pbVar11);
    if (bVar4) {
      if (&uStack0000000000000000 < (undefined8 *)((long)puVar10 + 2U)) {
        return 0;
      }
      *(char *)puVar10 = (char)(uVar15 >> 8);
      *(char *)((long)puVar10 + 1) = (char)uVar15;
      puVar10 = (undefined8 *)((long)puVar10 + 2U);
    }
LAB_001e61d0:
    if (__src != (undefined8 *)0x0) {
      if ((undefined8 *)register0x00000008 == puVar10) {
        return 0;
      }
      pvVar9 = memmove((void *)((long)register0x00000008 - ((long)puVar10 - (long)__src)),__src,
                       (long)puVar10 - (long)__src);
      memset(__src,0,(long)pvVar9 - (long)__src);
      goto LAB_001e620c;
    }
  }
  if ((undefined8 *)register0x00000008 != puVar10) {
    return 0;
  }
LAB_001e620c:
  *param_4 = local_10;
  param_4[1] = uStack_8;
  return 1;
}

