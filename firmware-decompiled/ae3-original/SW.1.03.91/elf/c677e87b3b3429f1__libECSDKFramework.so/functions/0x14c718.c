// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::_M_realloc_insert<ECSDKFrameWork::ECPageInfo>
// address: 0x14c718
// body: available
// range: 0x14c718-0x14caaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo>
   >::_M_realloc_insert<ECSDKFrameWork::ECPageInfo>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECPageInfo*,
   std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo> > >,
   ECSDKFrameWork::ECPageInfo&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::
_M_realloc_insert<ECSDKFrameWork::ECPageInfo>
          (vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *this,
          void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  
  lVar3 = *(long *)(this + 8) - *(long *)this >> 3;
  lVar14 = (long)param_2 - *(long *)this;
  uVar4 = lVar3 * -0x71c71c71c71c71c7;
  if (uVar4 == 0) {
    uVar6 = 1;
LAB_0014ca60:
    uVar12 = uVar6 * 0x48;
  }
  else {
    uVar6 = lVar3 * 0x1c71c71c71c71c72;
    uVar12 = 0xfffffffffffffff0;
    if ((uVar4 <= uVar6) && (uVar6 < 0x38e38e38e38e38f)) {
      if (uVar6 == 0) {
        puVar13 = (undefined4 *)0x48;
        lVar3 = 0;
        puVar5 = (undefined4 *)0x0;
        goto LAB_0014c78c;
      }
      goto LAB_0014ca60;
    }
  }
  puVar5 = operator_new(uVar12);
  lVar3 = (long)puVar5 + uVar12;
  puVar13 = puVar5 + 0x12;
LAB_0014c78c:
  lVar2 = (long)puVar5 + lVar14;
  if (lVar2 != 0) {
    *(undefined4 *)((long)puVar5 + lVar14) = *param_3;
    *(long *)(lVar2 + 8) = lVar2 + 0x18;
    if (*(undefined4 **)(param_3 + 2) == param_3 + 6) {
      uVar7 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(lVar2 + 0x20) = uVar7;
    }
    else {
      uVar7 = *(undefined8 *)(param_3 + 6);
      *(undefined4 **)(lVar2 + 8) = *(undefined4 **)(param_3 + 2);
      *(undefined8 *)(lVar2 + 0x18) = uVar7;
    }
    uVar7 = *(undefined8 *)(param_3 + 4);
    *(undefined4 **)(param_3 + 2) = param_3 + 6;
    *(undefined8 *)(param_3 + 4) = 0;
    *(undefined1 *)(param_3 + 6) = 0;
    *(undefined8 *)(lVar2 + 0x10) = uVar7;
    *(long *)(lVar2 + 0x28) = lVar2 + 0x38;
    if (*(undefined4 **)(param_3 + 10) == param_3 + 0xe) {
      uVar7 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(param_3 + 0xe);
      *(undefined8 *)(lVar2 + 0x40) = uVar7;
    }
    else {
      uVar7 = *(undefined8 *)(param_3 + 0xe);
      *(undefined4 **)(lVar2 + 0x28) = *(undefined4 **)(param_3 + 10);
      *(undefined8 *)(lVar2 + 0x38) = uVar7;
    }
    uVar7 = *(undefined8 *)(param_3 + 0xc);
    *(undefined4 **)(param_3 + 10) = param_3 + 0xe;
    *(undefined8 *)(param_3 + 0xc) = 0;
    *(undefined1 *)(param_3 + 0xe) = 0;
    *(undefined8 *)(lVar2 + 0x30) = uVar7;
  }
  pvVar8 = *(void **)this;
  if (pvVar8 != param_2) {
    uVar4 = (ulong)((long)param_2 - ((long)pvVar8 + 0x48)) >> 3;
    puVar9 = (undefined8 *)((long)pvVar8 + 0x38);
    uVar6 = uVar4 * 0xe38e38e38e38e39 & 0x1fffffffffffffff;
    puVar13 = puVar5;
    do {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)(puVar9 + -7);
        *(undefined4 **)(puVar13 + 2) = puVar13 + 6;
        if ((undefined8 *)puVar9[-6] == puVar9 + -4) {
          uVar7 = puVar9[-3];
          *(undefined8 *)(puVar13 + 6) = puVar9[-4];
          *(undefined8 *)(puVar13 + 8) = uVar7;
        }
        else {
          *(undefined8 **)(puVar13 + 2) = (undefined8 *)puVar9[-6];
          *(undefined8 *)(puVar13 + 6) = puVar9[-4];
        }
        *(undefined8 *)(puVar13 + 4) = puVar9[-5];
        puVar9[-6] = puVar9 + -4;
        puVar9[-5] = 0;
        *(undefined1 *)(puVar9 + -4) = 0;
        *(undefined4 **)(puVar13 + 10) = puVar13 + 0xe;
        if ((undefined8 *)puVar9[-2] == puVar9) {
          uVar7 = puVar9[1];
          *(undefined8 *)(puVar13 + 0xe) = *puVar9;
          *(undefined8 *)(puVar13 + 0x10) = uVar7;
        }
        else {
          *(undefined8 **)(puVar13 + 10) = (undefined8 *)puVar9[-2];
          *(undefined8 *)(puVar13 + 0xe) = *puVar9;
        }
        *(undefined8 *)(puVar13 + 0xc) = puVar9[-1];
        puVar9[-2] = puVar9;
        puVar9[-1] = 0;
        *(undefined1 *)puVar9 = 0;
      }
      puVar9 = puVar9 + 9;
      puVar13 = puVar13 + 0x12;
    } while (puVar9 != (undefined8 *)
                       ((long)pvVar8 + (uVar6 + uVar4 * 0x71c71c71c71c71c8) * 8 + 0x80));
    puVar13 = puVar5 + (uVar6 + 1) * 0x12 + 0x12;
  }
  if (*(void **)(this + 8) != param_2) {
    uVar4 = (ulong)((long)*(void **)(this + 8) - ((long)param_2 + 0x48)) >> 3;
    puVar9 = (undefined8 *)((long)param_2 + 0x38);
    uVar6 = uVar4 * 0xe38e38e38e38e39 & 0x1fffffffffffffff;
    puVar10 = puVar13;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *(undefined4 *)(puVar9 + -7);
        puVar11 = (undefined8 *)puVar9[-6];
        *(undefined4 **)(puVar10 + 2) = puVar10 + 6;
        if (puVar11 == puVar9 + -4) {
          uVar7 = puVar9[-3];
          *(undefined8 *)(puVar10 + 6) = puVar9[-4];
          *(undefined8 *)(puVar10 + 8) = uVar7;
        }
        else {
          uVar7 = puVar9[-4];
          *(undefined8 **)(puVar10 + 2) = puVar11;
          *(undefined8 *)(puVar10 + 6) = uVar7;
        }
        uVar7 = puVar9[-5];
        puVar11 = (undefined8 *)puVar9[-2];
        puVar9[-6] = puVar9 + -4;
        puVar9[-5] = 0;
        *(undefined1 *)(puVar9 + -4) = 0;
        *(undefined8 *)(puVar10 + 4) = uVar7;
        *(undefined4 **)(puVar10 + 10) = puVar10 + 0xe;
        if (puVar11 == puVar9) {
          uVar7 = puVar9[1];
          *(undefined8 *)(puVar10 + 0xe) = *puVar9;
          *(undefined8 *)(puVar10 + 0x10) = uVar7;
        }
        else {
          uVar7 = *puVar9;
          *(undefined8 **)(puVar10 + 10) = puVar11;
          *(undefined8 *)(puVar10 + 0xe) = uVar7;
        }
        uVar7 = puVar9[-1];
        puVar9[-2] = puVar9;
        puVar9[-1] = 0;
        *(undefined1 *)puVar9 = 0;
        *(undefined8 *)(puVar10 + 0xc) = uVar7;
      }
      puVar9 = puVar9 + 9;
      puVar10 = puVar10 + 0x12;
    } while ((undefined8 *)((long)param_2 + (uVar6 + uVar4 * 0x71c71c71c71c71c8) * 8 + 0x80) !=
             puVar9);
    param_2 = *(void **)(this + 8);
    puVar13 = puVar13 + (uVar6 + 1) * 0x12;
  }
  pvVar8 = *(void **)this;
  if (pvVar8 != param_2) {
    do {
      if (*(void **)((long)pvVar8 + 0x28) != (void *)((long)pvVar8 + 0x38)) {
        operator_delete(*(void **)((long)pvVar8 + 0x28));
      }
      puVar9 = (undefined8 *)((long)pvVar8 + 8);
      pvVar1 = (void *)((long)pvVar8 + 0x18);
      pvVar8 = (void *)((long)pvVar8 + 0x48);
      if ((void *)*puVar9 != pvVar1) {
        operator_delete((void *)*puVar9);
      }
    } while (param_2 != pvVar8);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(undefined4 **)this = puVar5;
  *(undefined4 **)(this + 8) = puVar13;
  *(long *)(this + 0x10) = lVar3;
  return;
}

