// 功能：功能未能确认；可见对 operator_delete__、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001984ec
// address: 0x1984ec
// body: available
// range: 0x1984ec-0x198f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001984ec(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  puVar10 = *(undefined8 **)(param_1 + 0x260);
  if ((puVar10 != (undefined8 *)0x0) && (puVar10 != (undefined8 *)0x0)) {
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x30); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x33] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x33]);
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x2c); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x2f] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x2f]);
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x28); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x2b] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x2b]);
    plVar2 = (long *)puVar10[0x26];
    if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 8))();
    }
    pvVar3 = (void *)puVar10[0x23];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1e];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1d];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1c];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x17];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x16];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x15];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x10];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0xf];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0xe];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    FUN_001eebdc(puVar10 + 0xb);
    *puVar10 = &PTR_LAB_00254750;
    *puVar10 = &DAT_002539b0;
    operator_delete(puVar10);
  }
  puVar10 = *(undefined8 **)(param_1 + 600);
  if ((puVar10 != (undefined8 *)0x0) && (puVar10 != (undefined8 *)0x0)) {
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x30); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x33] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x33]);
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x2c); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x2f] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x2f]);
    for (iVar7 = 0; iVar7 < *(int *)(puVar10 + 0x28); iVar7 = iVar7 + 1) {
      FUN_001e33d0(*(undefined8 *)(puVar10[0x2b] + (long)iVar7 * 8));
    }
    FUN_001e33d0(puVar10[0x2b]);
    plVar2 = (long *)puVar10[0x26];
    if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 8))();
    }
    pvVar3 = (void *)puVar10[0x23];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1e];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1d];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x1c];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x17];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x16];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x15];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0x10];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0xf];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    pvVar3 = (void *)puVar10[0xe];
    if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
      operator_delete__(pvVar3);
    }
    FUN_001eebdc(puVar10 + 0xb);
    *puVar10 = &PTR_LAB_00254750;
    *puVar10 = &DAT_002539b0;
    operator_delete(puVar10);
  }
  *(undefined ***)(param_1 + 0x240) = &PTR_LAB_00254090;
  *(undefined **)(param_1 + 0x240) = &DAT_002539d8;
  *(undefined **)(param_1 + 0x228) = &DAT_002539d8;
  pvVar3 = *(void **)(param_1 + 0x220);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1f8);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1f0);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1e8);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1c0);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1b8);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1b0);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1a8);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x1a0);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x188);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x180);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x170);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  lVar5 = param_1 + 0x158;
  lVar4 = tpidr_el0;
  if (*(char *)(lVar4 + 0x40) == '\0') {
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 1;
    uVar11 = (*(long *)(param_1 + 0x168) - *(long *)(param_1 + 0x158) >> 3) * -0x5555555555555555;
    uVar8 = (*(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 3) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar4 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,lVar5),
       lVar4 != 0)) {
      local_20 = uVar11;
      local_18 = uVar8;
      puVar6 = (ulong *)(lVar4 + 0x20);
      if (*(ulong *)(lVar4 + 0x20) < uVar11) {
        puVar6 = &local_20;
      }
      *(ulong *)(lVar4 + 0x20) = *puVar6;
      puVar6 = (ulong *)(lVar4 + 0x40);
      if (*(ulong *)(lVar4 + 0x40) < uVar8) {
        puVar6 = &local_18;
      }
      *(ulong *)(lVar4 + 0x40) = *puVar6;
      if (*(ulong *)(lVar4 + 0x28) == 0) {
        *(ulong *)(lVar4 + 0x28) = uVar11;
        *(ulong *)(lVar4 + 0x38) = uVar8;
      }
      else {
        puVar6 = (ulong *)(lVar4 + 0x28);
        if (uVar11 < *(ulong *)(lVar4 + 0x28)) {
          puVar6 = &local_20;
        }
        *(ulong *)(lVar4 + 0x28) = *puVar6;
        puVar6 = (ulong *)(lVar4 + 0x38);
        if (uVar8 < *(ulong *)(lVar4 + 0x38)) {
          puVar6 = &local_18;
        }
        *(ulong *)(lVar4 + 0x38) = *puVar6;
      }
      *(ulong *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + uVar11;
      *(ulong *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + uVar8;
      *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 1;
      FUN_001969f4(uVar1,lVar5);
    }
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 0;
  }
  lVar4 = tpidr_el0;
  if (*(char *)(lVar4 + 0x40) == '\0') {
    lVar4 = tpidr_el0;
    *(undefined1 *)(lVar4 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar4 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,lVar5),
       lVar4 != 0)) {
      fVar12 = (float)*(ulong *)(lVar4 + 0x18) * _DAT_002631e8;
      fVar14 = (float)*(ulong *)(lVar4 + 0x20) * _DAT_002631d8;
      fVar13 = (float)*(ulong *)(lVar4 + 0x28) * _DAT_002631c8;
      *(float *)(lVar4 + 0x34) =
           (float)*(ulong *)(lVar4 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar4 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar4 + 0x28) * _DAT_002631f8;
      *(float *)(lVar4 + 0x30) = fVar12 + fVar14 + fVar13;
      FUN_00197f4c(uVar1,lVar5);
    }
    lVar5 = tpidr_el0;
    *(undefined1 *)(lVar5 + 0x40) = 0;
  }
  plVar9 = *(long **)(param_1 + 0x160);
  for (plVar2 = *(long **)(param_1 + 0x158); plVar9 != plVar2; plVar2 = plVar2 + 3) {
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      uVar8 = plVar2[2] - *plVar2 >> 2;
      uVar11 = plVar2[1] - *plVar2 >> 2;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar5 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar2),
         lVar5 != 0)) {
        local_10 = uVar8;
        local_8 = uVar11;
        puVar6 = (ulong *)(lVar5 + 0x20);
        if (*(ulong *)(lVar5 + 0x20) < uVar8) {
          puVar6 = &local_10;
        }
        *(ulong *)(lVar5 + 0x20) = *puVar6;
        puVar6 = (ulong *)(lVar5 + 0x40);
        if (*(ulong *)(lVar5 + 0x40) < uVar11) {
          puVar6 = &local_8;
        }
        *(ulong *)(lVar5 + 0x40) = *puVar6;
        if (*(ulong *)(lVar5 + 0x28) == 0) {
          *(ulong *)(lVar5 + 0x28) = uVar8;
          *(ulong *)(lVar5 + 0x38) = uVar11;
        }
        else {
          puVar6 = (ulong *)(lVar5 + 0x28);
          if (uVar8 < *(ulong *)(lVar5 + 0x28)) {
            puVar6 = &local_10;
          }
          *(ulong *)(lVar5 + 0x28) = *puVar6;
          puVar6 = (ulong *)(lVar5 + 0x38);
          if (uVar11 < *(ulong *)(lVar5 + 0x38)) {
            puVar6 = &local_8;
          }
          *(ulong *)(lVar5 + 0x38) = *puVar6;
        }
        *(ulong *)(lVar5 + 0x30) = *(long *)(lVar5 + 0x30) + uVar8;
        *(ulong *)(lVar5 + 0x48) = *(long *)(lVar5 + 0x48) + uVar11;
        *(long *)(lVar5 + 0x50) = *(long *)(lVar5 + 0x50) + 1;
        FUN_001969f4(uVar1,plVar2);
      }
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    lVar5 = tpidr_el0;
    if (*(char *)(lVar5 + 0x40) == '\0') {
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar2),
         lVar5 != 0)) {
        fVar12 = (float)*(ulong *)(lVar5 + 0x18) * _DAT_002631e8;
        fVar14 = (float)*(ulong *)(lVar5 + 0x20) * _DAT_002631d8;
        fVar13 = (float)*(ulong *)(lVar5 + 0x28) * _DAT_002631c8;
        *(float *)(lVar5 + 0x34) =
             (float)*(ulong *)(lVar5 + 0x18) * _DAT_00263218 +
             (float)*(ulong *)(lVar5 + 0x20) * _DAT_00263208 +
             (float)*(ulong *)(lVar5 + 0x28) * _DAT_002631f8;
        *(float *)(lVar5 + 0x30) = fVar12 + fVar14 + fVar13;
        FUN_00197f4c(uVar1,plVar2);
      }
      lVar5 = tpidr_el0;
      *(undefined1 *)(lVar5 + 0x40) = 0;
    }
    if ((void *)*plVar2 != (void *)0x0) {
      operator_delete((void *)*plVar2);
    }
  }
  if (*(void **)(param_1 + 0x158) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x158));
  }
  pvVar3 = *(void **)(param_1 + 0x150);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x148);
  if ((pvVar3 != (void *)0x0) && (pvVar3 != (void *)0x0)) {
    operator_delete__(pvVar3);
  }
  FUN_0018daac(param_1 + 0xc0);
  FUN_0018daac(param_1 + 0x38);
  return;
}

