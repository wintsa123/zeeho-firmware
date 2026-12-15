// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>
// address: 0x14b928
// body: available
// range: 0x14b928-0x14c407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>
   >::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECOTAUpdateSoftware*,
   std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > >, ECSDKFrameWork::ECOTAUpdateSoftware&&)
    */

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>
          (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *this,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  lVar18 = (long)param_2 - *(long *)this;
  uVar5 = lVar4 * 0x2e8ba2e8ba2e8ba3;
  if (uVar5 == 0) {
    uVar7 = 1;
LAB_0014c338:
    uVar16 = uVar7 * 0x160;
  }
  else {
    uVar7 = lVar4 * 0x5d1745d1745d1746;
    uVar16 = 0xffffffffffffff40;
    if ((uVar5 <= uVar7) && (uVar7 < 0xba2e8ba2e8ba2f)) {
      if (uVar7 == 0) {
        puVar17 = (undefined8 *)0x160;
        lVar4 = 0;
        puVar6 = (undefined8 *)0x0;
        goto LAB_0014b99c;
      }
      goto LAB_0014c338;
    }
  }
  puVar6 = operator_new(uVar16);
  lVar4 = (long)puVar6 + uVar16;
  puVar17 = puVar6 + 0x2c;
LAB_0014b99c:
  plVar1 = (long *)((long)puVar6 + lVar18);
  if (plVar1 != (long *)0x0) {
    *(long **)((long)puVar6 + lVar18) = plVar1 + 2;
    if ((long *)*param_3 == param_3 + 2) {
      lVar18 = param_3[3];
      plVar1[2] = param_3[2];
      plVar1[3] = lVar18;
    }
    else {
      lVar18 = param_3[2];
      *plVar1 = *param_3;
      plVar1[2] = lVar18;
    }
    lVar18 = param_3[1];
    *param_3 = (long)(param_3 + 2);
    param_3[1] = 0;
    *(undefined1 *)(param_3 + 2) = 0;
    plVar1[1] = lVar18;
    plVar1[4] = (long)(plVar1 + 6);
    if ((long *)param_3[4] == param_3 + 6) {
      lVar18 = param_3[7];
      plVar1[6] = param_3[6];
      plVar1[7] = lVar18;
    }
    else {
      lVar18 = param_3[6];
      plVar1[4] = param_3[4];
      plVar1[6] = lVar18;
    }
    lVar14 = param_3[5];
    param_3[4] = (long)(param_3 + 6);
    param_3[5] = 0;
    *(undefined1 *)(param_3 + 6) = 0;
    lVar18 = param_3[9];
    lVar12 = param_3[8];
    plVar10 = (long *)param_3[10];
    plVar1[5] = lVar14;
    plVar1[8] = lVar12;
    *(int *)(plVar1 + 9) = (int)lVar18;
    plVar1[10] = (long)(plVar1 + 0xc);
    if (plVar10 == param_3 + 0xc) {
      lVar18 = param_3[0xd];
      plVar1[0xc] = param_3[0xc];
      plVar1[0xd] = lVar18;
    }
    else {
      lVar18 = param_3[0xc];
      plVar1[10] = (long)plVar10;
      plVar1[0xc] = lVar18;
    }
    lVar18 = param_3[0xb];
    param_3[10] = (long)(param_3 + 0xc);
    param_3[0xb] = 0;
    *(undefined1 *)(param_3 + 0xc) = 0;
    plVar1[0xb] = lVar18;
    plVar1[0xe] = (long)(plVar1 + 0x10);
    if ((long *)param_3[0xe] == param_3 + 0x10) {
      lVar18 = param_3[0x11];
      plVar1[0x10] = param_3[0x10];
      plVar1[0x11] = lVar18;
    }
    else {
      lVar18 = param_3[0x10];
      plVar1[0xe] = param_3[0xe];
      plVar1[0x10] = lVar18;
    }
    lVar18 = param_3[0xf];
    param_3[0xe] = (long)(param_3 + 0x10);
    param_3[0xf] = 0;
    *(undefined1 *)(param_3 + 0x10) = 0;
    plVar1[0xf] = lVar18;
    plVar1[0x12] = (long)(plVar1 + 0x14);
    if ((long *)param_3[0x12] == param_3 + 0x14) {
      lVar18 = param_3[0x15];
      plVar1[0x14] = param_3[0x14];
      plVar1[0x15] = lVar18;
    }
    else {
      lVar18 = param_3[0x14];
      plVar1[0x12] = param_3[0x12];
      plVar1[0x14] = lVar18;
    }
    lVar18 = param_3[0x13];
    param_3[0x12] = (long)(param_3 + 0x14);
    param_3[0x13] = 0;
    *(undefined1 *)(param_3 + 0x14) = 0;
    plVar1[0x13] = lVar18;
    plVar1[0x16] = (long)(plVar1 + 0x18);
    if ((long *)param_3[0x16] == param_3 + 0x18) {
      lVar18 = param_3[0x19];
      plVar1[0x18] = param_3[0x18];
      plVar1[0x19] = lVar18;
    }
    else {
      lVar18 = param_3[0x18];
      plVar1[0x16] = param_3[0x16];
      plVar1[0x18] = lVar18;
    }
    lVar18 = param_3[0x17];
    param_3[0x16] = (long)(param_3 + 0x18);
    param_3[0x17] = 0;
    *(undefined1 *)(param_3 + 0x18) = 0;
    plVar1[0x17] = lVar18;
    plVar1[0x1a] = (long)(plVar1 + 0x1c);
    if ((long *)param_3[0x1a] == param_3 + 0x1c) {
      lVar18 = param_3[0x1d];
      plVar1[0x1c] = param_3[0x1c];
      plVar1[0x1d] = lVar18;
    }
    else {
      lVar18 = param_3[0x1c];
      plVar1[0x1a] = param_3[0x1a];
      plVar1[0x1c] = lVar18;
    }
    lVar12 = param_3[0x1b];
    param_3[0x1a] = (long)(param_3 + 0x1c);
    param_3[0x1b] = 0;
    *(undefined1 *)(param_3 + 0x1c) = 0;
    lVar18 = param_3[0x1e];
    plVar1[0x1b] = lVar12;
    *(char *)(plVar1 + 0x1e) = (char)lVar18;
    plVar10 = (long *)param_3[0x1f];
    plVar1[0x1f] = (long)(plVar1 + 0x21);
    if (plVar10 == param_3 + 0x21) {
      lVar18 = param_3[0x22];
      plVar1[0x21] = param_3[0x21];
      plVar1[0x22] = lVar18;
    }
    else {
      lVar18 = param_3[0x21];
      plVar1[0x1f] = (long)plVar10;
      plVar1[0x21] = lVar18;
    }
    plVar10 = (long *)param_3[0x23];
    plVar1[0x20] = param_3[0x20];
    plVar1[0x23] = (long)(plVar1 + 0x25);
    param_3[0x1f] = (long)(param_3 + 0x21);
    param_3[0x20] = 0;
    *(undefined1 *)(param_3 + 0x21) = 0;
    if (plVar10 == param_3 + 0x25) {
      lVar18 = param_3[0x26];
      plVar1[0x25] = param_3[0x25];
      plVar1[0x26] = lVar18;
    }
    else {
      lVar18 = param_3[0x25];
      plVar1[0x23] = (long)plVar10;
      plVar1[0x25] = lVar18;
    }
    plVar10 = (long *)param_3[0x27];
    plVar1[0x24] = param_3[0x24];
    plVar1[0x27] = (long)(plVar1 + 0x29);
    param_3[0x23] = (long)(param_3 + 0x25);
    param_3[0x24] = 0;
    *(undefined1 *)(param_3 + 0x25) = 0;
    if (plVar10 == param_3 + 0x29) {
      lVar18 = param_3[0x2a];
      plVar1[0x29] = param_3[0x29];
      plVar1[0x2a] = lVar18;
    }
    else {
      lVar18 = param_3[0x29];
      plVar1[0x27] = (long)plVar10;
      plVar1[0x29] = lVar18;
    }
    lVar18 = param_3[0x2b];
    *(undefined1 *)(param_3 + 0x29) = 0;
    plVar1[0x28] = param_3[0x28];
    *(char *)(plVar1 + 0x2b) = (char)lVar18;
    param_3[0x27] = (long)(param_3 + 0x29);
    param_3[0x28] = 0;
  }
  puVar9 = *(undefined8 **)this;
  if (puVar9 != param_2) {
    puVar17 = puVar9 + 0x1c;
    uVar5 = ((ulong)((long)param_2 - (long)(puVar9 + 0x2c)) >> 5) * 0x68ba2e8ba2e8ba3 &
            0x7ffffffffffffff;
    puVar8 = puVar6;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar17[-0x1c] == puVar17 + -0x1a) {
          uVar13 = puVar17[-0x19];
          puVar8[2] = puVar17[-0x1a];
          puVar8[3] = uVar13;
        }
        else {
          *puVar8 = (undefined8 *)puVar17[-0x1c];
          puVar8[2] = puVar17[-0x1a];
        }
        puVar8[1] = puVar17[-0x1b];
        puVar17[-0x1c] = puVar17 + -0x1a;
        puVar17[-0x1b] = 0;
        *(undefined1 *)(puVar17 + -0x1a) = 0;
        puVar8[4] = puVar8 + 6;
        if ((undefined8 *)puVar17[-0x18] == puVar17 + -0x16) {
          uVar13 = puVar17[-0x15];
          puVar8[6] = puVar17[-0x16];
          puVar8[7] = uVar13;
        }
        else {
          puVar8[4] = (undefined8 *)puVar17[-0x18];
          puVar8[6] = puVar17[-0x16];
        }
        uVar2 = *(undefined4 *)(puVar17 + -0x13);
        puVar8[5] = puVar17[-0x17];
        puVar17[-0x18] = puVar17 + -0x16;
        puVar17[-0x17] = 0;
        *(undefined1 *)(puVar17 + -0x16) = 0;
        puVar8[8] = puVar17[-0x14];
        *(undefined4 *)(puVar8 + 9) = uVar2;
        puVar8[10] = puVar8 + 0xc;
        if ((undefined8 *)puVar17[-0x12] == puVar17 + -0x10) {
          uVar13 = puVar17[-0xf];
          puVar8[0xc] = puVar17[-0x10];
          puVar8[0xd] = uVar13;
        }
        else {
          puVar8[10] = (undefined8 *)puVar17[-0x12];
          puVar8[0xc] = puVar17[-0x10];
        }
        puVar8[0xb] = puVar17[-0x11];
        puVar17[-0x12] = puVar17 + -0x10;
        puVar17[-0x11] = 0;
        *(undefined1 *)(puVar17 + -0x10) = 0;
        puVar8[0xe] = puVar8 + 0x10;
        if ((undefined8 *)puVar17[-0xe] == puVar17 + -0xc) {
          uVar13 = puVar17[-0xb];
          puVar8[0x10] = puVar17[-0xc];
          puVar8[0x11] = uVar13;
        }
        else {
          puVar8[0xe] = (undefined8 *)puVar17[-0xe];
          puVar8[0x10] = puVar17[-0xc];
        }
        puVar8[0xf] = puVar17[-0xd];
        puVar17[-0xe] = puVar17 + -0xc;
        puVar17[-0xd] = 0;
        *(undefined1 *)(puVar17 + -0xc) = 0;
        puVar8[0x12] = puVar8 + 0x14;
        if ((undefined8 *)puVar17[-10] == puVar17 + -8) {
          uVar13 = puVar17[-7];
          puVar8[0x14] = puVar17[-8];
          puVar8[0x15] = uVar13;
        }
        else {
          puVar8[0x12] = (undefined8 *)puVar17[-10];
          puVar8[0x14] = puVar17[-8];
        }
        puVar8[0x13] = puVar17[-9];
        puVar17[-10] = puVar17 + -8;
        puVar17[-9] = 0;
        *(undefined1 *)(puVar17 + -8) = 0;
        puVar8[0x16] = puVar8 + 0x18;
        if ((undefined8 *)puVar17[-6] == puVar17 + -4) {
          uVar13 = puVar17[-3];
          puVar8[0x18] = puVar17[-4];
          puVar8[0x19] = uVar13;
        }
        else {
          puVar8[0x16] = (undefined8 *)puVar17[-6];
          puVar8[0x18] = puVar17[-4];
        }
        puVar8[0x17] = puVar17[-5];
        puVar17[-6] = puVar17 + -4;
        puVar17[-5] = 0;
        *(undefined1 *)(puVar17 + -4) = 0;
        puVar8[0x1a] = puVar8 + 0x1c;
        if ((undefined8 *)puVar17[-2] == puVar17) {
          uVar13 = puVar17[1];
          puVar8[0x1c] = *puVar17;
          puVar8[0x1d] = uVar13;
        }
        else {
          puVar8[0x1a] = (undefined8 *)puVar17[-2];
          puVar8[0x1c] = *puVar17;
        }
        puVar8[0x1b] = puVar17[-1];
        puVar17[-2] = puVar17;
        puVar17[-1] = 0;
        *(undefined1 *)puVar17 = 0;
        *(undefined1 *)(puVar8 + 0x1e) = *(undefined1 *)(puVar17 + 2);
        puVar8[0x1f] = puVar8 + 0x21;
        if ((undefined8 *)puVar17[3] == puVar17 + 5) {
          uVar13 = puVar17[6];
          puVar8[0x21] = puVar17[5];
          puVar8[0x22] = uVar13;
        }
        else {
          puVar8[0x1f] = (undefined8 *)puVar17[3];
          puVar8[0x21] = puVar17[5];
        }
        puVar8[0x20] = puVar17[4];
        puVar17[3] = puVar17 + 5;
        puVar17[4] = 0;
        *(undefined1 *)(puVar17 + 5) = 0;
        puVar8[0x23] = puVar8 + 0x25;
        if ((undefined8 *)puVar17[7] == puVar17 + 9) {
          uVar13 = puVar17[10];
          puVar8[0x25] = puVar17[9];
          puVar8[0x26] = uVar13;
        }
        else {
          puVar8[0x23] = (undefined8 *)puVar17[7];
          puVar8[0x25] = puVar17[9];
        }
        puVar8[0x24] = puVar17[8];
        puVar17[7] = puVar17 + 9;
        puVar17[8] = 0;
        *(undefined1 *)(puVar17 + 9) = 0;
        puVar8[0x27] = puVar8 + 0x29;
        if ((undefined8 *)puVar17[0xb] == puVar17 + 0xd) {
          uVar13 = puVar17[0xe];
          puVar8[0x29] = puVar17[0xd];
          puVar8[0x2a] = uVar13;
        }
        else {
          puVar8[0x27] = (undefined8 *)puVar17[0xb];
          puVar8[0x29] = puVar17[0xd];
        }
        uVar3 = *(undefined1 *)(puVar17 + 0xf);
        puVar8[0x28] = puVar17[0xc];
        puVar17[0xb] = puVar17 + 0xd;
        puVar17[0xc] = 0;
        *(undefined1 *)(puVar17 + 0xd) = 0;
        *(undefined1 *)(puVar8 + 0x2b) = uVar3;
      }
      puVar17 = puVar17 + 0x2c;
      puVar8 = puVar8 + 0x2c;
    } while (puVar9 + uVar5 * 0x2c + 0x48 != puVar17);
    puVar17 = puVar6 + (uVar5 + 1) * 0x2c + 0x2c;
  }
  if (*(undefined8 **)(this + 8) != param_2) {
    puVar9 = param_2 + 0x1c;
    uVar5 = ((ulong)((long)*(undefined8 **)(this + 8) - (long)(param_2 + 0x2c)) >> 5) *
            0x68ba2e8ba2e8ba3 & 0x7ffffffffffffff;
    puVar8 = puVar17;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        puVar11 = (undefined8 *)puVar9[-0x1c];
        *puVar8 = puVar8 + 2;
        if (puVar11 == puVar9 + -0x1a) {
          uVar13 = puVar9[-0x19];
          puVar8[2] = puVar9[-0x1a];
          puVar8[3] = uVar13;
        }
        else {
          uVar13 = puVar9[-0x1a];
          *puVar8 = puVar11;
          puVar8[2] = uVar13;
        }
        uVar13 = puVar9[-0x1b];
        puVar11 = (undefined8 *)puVar9[-0x18];
        puVar9[-0x1c] = puVar9 + -0x1a;
        puVar9[-0x1b] = 0;
        *(undefined1 *)(puVar9 + -0x1a) = 0;
        puVar8[1] = uVar13;
        puVar8[4] = puVar8 + 6;
        if (puVar11 == puVar9 + -0x16) {
          uVar13 = puVar9[-0x15];
          puVar8[6] = puVar9[-0x16];
          puVar8[7] = uVar13;
        }
        else {
          uVar13 = puVar9[-0x16];
          puVar8[4] = puVar11;
          puVar8[6] = uVar13;
        }
        uVar15 = puVar9[-0x17];
        uVar2 = *(undefined4 *)(puVar9 + -0x13);
        uVar13 = puVar9[-0x14];
        puVar11 = (undefined8 *)puVar9[-0x12];
        puVar9[-0x18] = puVar9 + -0x16;
        puVar9[-0x17] = 0;
        *(undefined1 *)(puVar9 + -0x16) = 0;
        puVar8[5] = uVar15;
        puVar8[8] = uVar13;
        *(undefined4 *)(puVar8 + 9) = uVar2;
        puVar8[10] = puVar8 + 0xc;
        if (puVar11 == puVar9 + -0x10) {
          uVar13 = puVar9[-0xf];
          puVar8[0xc] = puVar9[-0x10];
          puVar8[0xd] = uVar13;
        }
        else {
          uVar13 = puVar9[-0x10];
          puVar8[10] = puVar11;
          puVar8[0xc] = uVar13;
        }
        uVar13 = puVar9[-0x11];
        puVar11 = (undefined8 *)puVar9[-0xe];
        puVar9[-0x12] = puVar9 + -0x10;
        puVar9[-0x11] = 0;
        *(undefined1 *)(puVar9 + -0x10) = 0;
        puVar8[0xb] = uVar13;
        puVar8[0xe] = puVar8 + 0x10;
        if (puVar11 == puVar9 + -0xc) {
          uVar13 = puVar9[-0xb];
          puVar8[0x10] = puVar9[-0xc];
          puVar8[0x11] = uVar13;
        }
        else {
          uVar13 = puVar9[-0xc];
          puVar8[0xe] = puVar11;
          puVar8[0x10] = uVar13;
        }
        uVar13 = puVar9[-0xd];
        puVar11 = (undefined8 *)puVar9[-10];
        puVar9[-0xe] = puVar9 + -0xc;
        puVar9[-0xd] = 0;
        *(undefined1 *)(puVar9 + -0xc) = 0;
        puVar8[0xf] = uVar13;
        puVar8[0x12] = puVar8 + 0x14;
        if (puVar11 == puVar9 + -8) {
          uVar13 = puVar9[-7];
          puVar8[0x14] = puVar9[-8];
          puVar8[0x15] = uVar13;
        }
        else {
          uVar13 = puVar9[-8];
          puVar8[0x12] = puVar11;
          puVar8[0x14] = uVar13;
        }
        uVar13 = puVar9[-9];
        puVar11 = (undefined8 *)puVar9[-6];
        puVar9[-10] = puVar9 + -8;
        puVar9[-9] = 0;
        *(undefined1 *)(puVar9 + -8) = 0;
        puVar8[0x13] = uVar13;
        puVar8[0x16] = puVar8 + 0x18;
        if (puVar11 == puVar9 + -4) {
          uVar13 = puVar9[-3];
          puVar8[0x18] = puVar9[-4];
          puVar8[0x19] = uVar13;
        }
        else {
          uVar13 = puVar9[-4];
          puVar8[0x16] = puVar11;
          puVar8[0x18] = uVar13;
        }
        uVar13 = puVar9[-5];
        puVar11 = (undefined8 *)puVar9[-2];
        puVar9[-6] = puVar9 + -4;
        puVar9[-5] = 0;
        *(undefined1 *)(puVar9 + -4) = 0;
        puVar8[0x17] = uVar13;
        puVar8[0x1a] = puVar8 + 0x1c;
        if (puVar11 == puVar9) {
          uVar13 = puVar9[1];
          puVar8[0x1c] = *puVar9;
          puVar8[0x1d] = uVar13;
        }
        else {
          uVar13 = *puVar9;
          puVar8[0x1a] = puVar11;
          puVar8[0x1c] = uVar13;
        }
        uVar13 = puVar9[-1];
        *(undefined1 *)(puVar8 + 0x1e) = *(undefined1 *)(puVar9 + 2);
        puVar11 = (undefined8 *)puVar9[3];
        puVar9[-2] = puVar9;
        puVar9[-1] = 0;
        *(undefined1 *)puVar9 = 0;
        puVar8[0x1b] = uVar13;
        puVar8[0x1f] = puVar8 + 0x21;
        if (puVar11 == puVar9 + 5) {
          uVar13 = puVar9[6];
          puVar8[0x21] = puVar9[5];
          puVar8[0x22] = uVar13;
        }
        else {
          uVar13 = puVar9[5];
          puVar8[0x1f] = puVar11;
          puVar8[0x21] = uVar13;
        }
        uVar13 = puVar9[4];
        puVar11 = (undefined8 *)puVar9[7];
        puVar9[3] = puVar9 + 5;
        puVar9[4] = 0;
        *(undefined1 *)(puVar9 + 5) = 0;
        puVar8[0x20] = uVar13;
        puVar8[0x23] = puVar8 + 0x25;
        if (puVar11 == puVar9 + 9) {
          uVar13 = puVar9[10];
          puVar8[0x25] = puVar9[9];
          puVar8[0x26] = uVar13;
        }
        else {
          uVar13 = puVar9[9];
          puVar8[0x23] = puVar11;
          puVar8[0x25] = uVar13;
        }
        uVar13 = puVar9[8];
        puVar11 = (undefined8 *)puVar9[0xb];
        puVar9[7] = puVar9 + 9;
        puVar9[8] = 0;
        *(undefined1 *)(puVar9 + 9) = 0;
        puVar8[0x24] = uVar13;
        puVar8[0x27] = puVar8 + 0x29;
        if (puVar11 == puVar9 + 0xd) {
          uVar13 = puVar9[0xe];
          puVar8[0x29] = puVar9[0xd];
          puVar8[0x2a] = uVar13;
        }
        else {
          uVar13 = puVar9[0xd];
          puVar8[0x27] = puVar11;
          puVar8[0x29] = uVar13;
        }
        uVar13 = puVar9[0xc];
        *(undefined1 *)(puVar8 + 0x2b) = *(undefined1 *)(puVar9 + 0xf);
        puVar9[0xb] = puVar9 + 0xd;
        puVar9[0xc] = 0;
        *(undefined1 *)(puVar9 + 0xd) = 0;
        puVar8[0x28] = uVar13;
      }
      puVar9 = puVar9 + 0x2c;
      puVar8 = puVar8 + 0x2c;
    } while (param_2 + uVar5 * 0x2c + 0x48 != puVar9);
    param_2 = *(undefined8 **)(this + 8);
    puVar17 = puVar17 + (uVar5 + 1) * 0x2c;
  }
  puVar9 = *(undefined8 **)this;
  if (puVar9 != param_2) {
    do {
      if ((undefined8 *)puVar9[0x27] != puVar9 + 0x29) {
        operator_delete((undefined8 *)puVar9[0x27]);
      }
      if ((undefined8 *)puVar9[0x23] != puVar9 + 0x25) {
        operator_delete((undefined8 *)puVar9[0x23]);
      }
      if ((undefined8 *)puVar9[0x1f] != puVar9 + 0x21) {
        operator_delete((undefined8 *)puVar9[0x1f]);
      }
      if ((undefined8 *)puVar9[0x1a] != puVar9 + 0x1c) {
        operator_delete((undefined8 *)puVar9[0x1a]);
      }
      if ((undefined8 *)puVar9[0x16] != puVar9 + 0x18) {
        operator_delete((undefined8 *)puVar9[0x16]);
      }
      if ((undefined8 *)puVar9[0x12] != puVar9 + 0x14) {
        operator_delete((undefined8 *)puVar9[0x12]);
      }
      if ((undefined8 *)puVar9[0xe] != puVar9 + 0x10) {
        operator_delete((undefined8 *)puVar9[0xe]);
      }
      if ((undefined8 *)puVar9[10] != puVar9 + 0xc) {
        operator_delete((undefined8 *)puVar9[10]);
      }
      if ((undefined8 *)puVar9[4] != puVar9 + 6) {
        operator_delete((undefined8 *)puVar9[4]);
      }
      if ((undefined8 *)*puVar9 != puVar9 + 2) {
        operator_delete((undefined8 *)*puVar9);
      }
      puVar9 = puVar9 + 0x2c;
    } while (param_2 != puVar9);
    param_2 = *(undefined8 **)this;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar17;
  *(long *)(this + 0x10) = lVar4;
  return;
}

