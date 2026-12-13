// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_tl_new_atom 的调用。
// rea decompile_all
// name: jd_submit_atom
// address: 0x109b30
// body: available
// range: 0x109b30-0x109cfb inclusive
// range: 0x109d00-0x109f03 inclusive
// range: 0x109f08-0x109f8b inclusive
// range: 0x109f90-0x109ff3 inclusive
// range: 0x109ff8-0x10a0c3 inclusive
// range: 0x10a0c8-0x10a0fb inclusive
// range: 0x10a100-0x10a17b inclusive
// range: 0x10a180-0x10a1db inclusive
// range: 0x10a1e0-0x10a233 inclusive
// range: 0x10a238-0x10a2b3 inclusive
// range: 0x10a2b8-0x10a2f3 inclusive
// range: 0x10a2f8-0x10a39f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 jd_submit_atom(long param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  bool bVar7;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong __n;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  byte *pbVar21;
  long lVar22;
  
  lVar14 = param_1 + 0x368;
  _mcount();
  lVar22 = *(long *)(param_1 + 8);
  *(int *)(param_1 + 0x1ec18) = *(int *)(param_1 + 0x1ec18) + 1;
  *(undefined8 *)(param_3 + 0x20) = 0;
  uVar3 = param_2[2];
  *(undefined8 *)(param_3 + 0x28) = param_2[1];
  *(undefined8 *)(param_3 + 0x30) = uVar3;
  *(long *)(param_3 + 0x38) = param_1;
  uVar6 = *(undefined2 *)(param_2 + 4);
  *(undefined8 *)(param_3 + 0xb8) = 0;
  *(undefined2 *)(param_3 + 0xb2) = uVar6;
  *(uint *)(param_3 + 0xc0) = (uint)*(byte *)((long)param_2 + 0x2a);
  *(undefined8 *)(param_3 + 200) = *param_2;
  *(undefined4 *)(param_3 + 0xdc) = *(undefined4 *)((long)param_2 + 0x2c);
  uVar9 = *(undefined1 *)((long)param_2 + 0x2b);
  *(undefined1 *)(param_3 + 0x11c) = 0;
  *(undefined1 *)(param_3 + 0xe0) = uVar9;
  *(undefined8 *)(param_3 + 0xd0) = 0;
  *(undefined4 *)(param_3 + 0x110) = 0;
  *(undefined4 *)(param_3 + 0x114) = 0;
  *(undefined8 *)(param_3 + 0x128) = 0;
  *(undefined8 *)(param_3 + 0x130) = 0;
  *(undefined8 *)(param_3 + 0x138) = 0;
  *(undefined8 *)(param_3 + 0x140) = 0;
  *(undefined4 *)(param_3 + 0x1bc) = 0;
  *(undefined4 *)(param_3 + 0x1c0) = 0;
  iVar12 = *(int *)(param_1 + 0x208cc);
  *(int *)(param_1 + 0x208cc) = iVar12 + 1;
  *(long *)(param_3 + 0x198) = param_3 + 0x198;
  *(int *)(param_3 + 0x1e0) = iVar12;
  *(long *)(param_3 + 0x1a0) = param_3 + 0x198;
  *(long *)(param_3 + 0xa0) = param_3 + 0xa0;
  *(long *)(param_3 + 0xa8) = param_3 + 0xa0;
  bVar4 = *(byte *)((long)param_2 + 0x24);
  bVar5 = *(byte *)((long)param_2 + 0x25);
  if (((bVar4 != 0) && (1 < (byte)(bVar5 - 1))) ||
     ((*(char *)((long)param_2 + 0x26) != '\0' && (1 < (byte)(*(char *)((long)param_2 + 0x27) - 1U))
      ))) {
    *(undefined4 *)(param_3 + 0x108) = 4;
    *(undefined4 *)(param_3 + 0xd8) = 0x40;
    if (*(int *)(lVar22 + 0x2ac8) < 0) {
      __kbase_tlstream_tl_new_atom
                (*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,
                 (int)(param_3 - (param_1 + 0x418) >> 3) * -0x3ef368eb);
    }
    if (*(int *)(lVar22 + 0x2ac8) < 0) {
      __kbase_tlstream_tl_ret_atom_ctx(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,param_1);
    }
    if ((*(uint *)(lVar22 + 0x2ac8) & 1) != 0) {
      __kbase_tlstream_tl_attrib_atom_state(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,0);
    }
    goto LAB_00109f60;
  }
  plVar19 = (long *)(param_3 + 0x60);
  uVar20 = (param_3 - (param_1 + 0x418) >> 3) * 0x4fbcda3ac10c9715;
  bVar8 = false;
  iVar12 = 0;
  bVar7 = false;
  pbVar21 = (byte *)((long)param_2 + 0x26);
  while( true ) {
    *(undefined1 *)(plVar19 + 5) = 0;
    plVar19[4] = 0;
    if (bVar4 != 0) {
      lVar13 = (ulong)bVar4 * 0x1e8;
      if ((*(uint *)(lVar14 + lVar13 + 0x1b8) & 0xfffffffb) == 0) {
        uVar11 = *(uint *)(lVar14 + lVar13 + 0x188);
        if ((uVar11 != 1) && (bVar5 != 2 || uVar11 < 9)) {
          *(uint *)(param_3 + 0xd8) = uVar11;
          *(undefined4 *)(param_3 + 0x108) = 1;
          if (*(int *)(lVar22 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_new_atom
                      (*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,uVar20 & 0xffffffff);
          }
          if (*(int *)(lVar22 + 0x2ac8) < 0) {
            __kbase_tlstream_tl_ret_atom_ctx(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,param_1);
          }
          bVar8 = true;
          if ((*(uint *)(lVar22 + 0x2ac8) & 1) != 0) {
            __kbase_tlstream_tl_attrib_atom_state(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,0);
            bVar8 = true;
          }
        }
      }
      else {
        bVar7 = true;
        lVar15 = lVar13 + ((long)iVar12 + 4) * 0x10;
        lVar18 = lVar14 + lVar15;
        puVar16 = *(undefined8 **)(lVar18 + 0xb8);
        *(long **)(lVar18 + 0xb8) = plVar19;
        *plVar19 = lVar14 + lVar15 + 0xb0;
        plVar19[1] = (long)puVar16;
        *puVar16 = plVar19;
        *(byte *)(plVar19 + 5) = bVar5;
        plVar19[4] = lVar14 + lVar13 + 0xb0;
      }
    }
    iVar12 = iVar12 + 1;
    plVar19 = plVar19 + 2;
    if (iVar12 == 2) break;
    bVar4 = *pbVar21;
    bVar5 = pbVar21[1];
    pbVar21 = pbVar21 + 2;
  }
  if (bVar8) {
    if (bVar7) {
      if (((*(uint *)(param_3 + 0xdc) >> 9 & 1) == 0) ||
         (iVar12 = kbase_prepare_soft_job(param_3), iVar12 == 0)) {
        *(undefined4 *)(param_3 + 0x1bc) = *(undefined4 *)(param_3 + 0xd8);
        return 0;
      }
      goto LAB_00109ed0;
    }
    if (((*(uint *)(param_3 + 0xdc) >> 9 & 1) != 0) &&
       (iVar12 = kbase_prepare_soft_job(param_3), -1 < iVar12)) {
      kbase_finish_soft_job(param_3);
    }
    goto LAB_00109f60;
  }
  iVar12 = 1;
  *(undefined4 *)(param_3 + 0xd8) = 1;
  *(undefined4 *)(param_3 + 0x108) = 1;
  if ((*(byte *)((long)param_2 + 0x29) < 3) &&
     (iVar12 = *(int *)(kbasep_js_atom_priority_to_relative +
                       (long)(int)(uint)*(byte *)((long)param_2 + 0x29) * 4), iVar12 == -1)) {
    iVar12 = 1;
  }
  *(int *)(param_3 + 0xe8) = iVar12;
  if (*(int *)(lVar22 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_new_atom(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,uVar20 & 0xffffffff);
  }
  if ((*(uint *)(lVar22 + 0x2ac8) & 1) != 0) {
    __kbase_tlstream_tl_attrib_atom_state(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,0);
  }
  if ((*(uint *)(lVar22 + 0x2ac8) & 1) != 0) {
    __kbase_tlstream_tl_attrib_atom_priority
              (*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,*(undefined4 *)(param_3 + 0xe8));
  }
  if (*(int *)(lVar22 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_ret_atom_ctx(*(long *)(lVar22 + 0x2ad0) + 0x200a0,param_3,param_1);
  }
  if (*(long *)(param_3 + 200) == 0) {
    uVar11 = *(uint *)(param_3 + 0xdc);
    if ((uVar11 & 0x61f) != 0) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),"Rejecting atom with jc = NULL");
      goto LAB_00109ed0;
    }
  }
  else {
    uVar11 = *(uint *)(param_3 + 0xdc);
  }
  if (((uVar11 >> 0xb & 1) != 0) &&
     ((uint)*(byte *)(*(long *)(param_1 + 8) + 0x2781) <= *(uint *)(param_3 + 0xc0))) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "Rejecting atom with invalid device_nr %d");
    goto LAB_00109ed0;
  }
  if ((*(uint *)(param_3 + 0xdc) & 0x120) == 0x120) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "Rejecting atom with invalid core requirements");
    *(undefined4 *)(param_3 + 0xd8) = 0x4003;
    *(uint *)(param_3 + 0xdc) = *(uint *)(param_3 + 0xdc) & 0xffffffdf;
    uVar9 = jd_done_nolock(param_3,0);
    return uVar9;
  }
  if ((uVar11 >> 8 & 1) != 0) {
    if ((uVar11 & 0x21f) - 0x209 < 2 || (uVar11 & 0x21f) == 0x203) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "Rejecting soft-job atom accessing external resources");
      goto LAB_00109ed0;
    }
    if (*(ushort *)(param_3 + 0xb2) == 0) goto LAB_00109ed0;
    lVar14 = __kmalloc((ulong)*(ushort *)(param_3 + 0xb2) << 4,0x24000c0);
    *(long *)(param_3 + 0xb8) = lVar14;
    if (lVar14 == 0) goto LAB_00109ed0;
    lVar22 = sp_el0;
    uVar17 = (ulong)*(ushort *)(param_3 + 0xb2) * 8;
    lVar14 = lVar14 + uVar17;
    uVar20 = param_2[3] & 0xffffffff;
    if ((*(uint *)(*(long *)(param_3 + 0x38) + 0xd8) & 1) == 0) {
      uVar20 = param_2[3];
    }
    bVar8 = CARRY8(uVar20,uVar17);
    uVar1 = uVar20 + uVar17;
    uVar2 = 0;
    if (!bVar8 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar22 + 8);
    }
    if (bVar8) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar17;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar8) || uVar1 == uVar2 + !bVar8) {
      __n = __arch_copy_from_user(lVar14,uVar20,uVar17);
    }
    if (__n != 0) {
      memset((void *)(lVar14 + (uVar17 - __n)),0,__n);
LAB_00109ec4:
      kfree(*(undefined8 *)(param_3 + 0xb8));
      *(undefined8 *)(param_3 + 0xb8) = 0;
      goto LAB_00109ed0;
    }
    lVar22 = sp_el0;
    uVar20 = 0;
    down_read(*(long *)(lVar22 + 0x358) + 0x68);
    kbase_gpu_vm_lock(*(undefined8 *)(param_3 + 0x38));
    if (*(short *)(param_3 + 0xb2) != 0) {
      do {
        lVar13 = kbase_region_tracker_find_region_enclosing_address
                           (*(undefined8 *)(param_3 + 0x38),
                            *(ulong *)(lVar14 + uVar20 * 8) & 0xfffffffffffffffe);
        iVar12 = (int)uVar20;
        if (lVar13 == 0) {
LAB_00109e7c:
          uVar11 = iVar12 - 1;
          if (iVar12 != 0) {
            do {
              uVar20 = (ulong)uVar11;
              uVar11 = uVar11 - 1;
              kbase_unmap_external_resource
                        (*(undefined8 *)(param_3 + 0x38),0,
                         *(undefined8 *)(*(long *)(param_3 + 0xb8) + uVar20 * 0x10 + 8));
            } while (uVar11 != 0xffffffff);
          }
          kbase_gpu_vm_unlock(*(undefined8 *)(param_3 + 0x38));
          lVar14 = sp_el0;
          up_read(*(long *)(lVar14 + 0x358) + 0x68);
          goto LAB_00109ec4;
        }
        uVar11 = (uint)*(ulong *)(lVar13 + 0x48);
        if (((uVar11 >> 0x1a & 1) != 0) || ((*(ulong *)(lVar13 + 0x48) & 1) != 0))
        goto LAB_00109e7c;
        if (((*(uint *)(param_3 + 0xdc) >> 9 & 1) == 0) && ((uVar11 >> 0x13 & 1) != 0)) {
          *(uint *)(param_3 + 0x110) = *(uint *)(param_3 + 0x110) | 0x800;
        }
        lVar18 = uVar20 * 0x10;
        lVar15 = kbase_map_external_resource
                           (*(undefined8 *)(param_3 + 0x38),lVar13,*(undefined8 *)(lVar22 + 0x358));
        if (lVar15 == 0) goto LAB_00109e7c;
        uVar20 = (ulong)(iVar12 + 1U);
        *(long *)(*(long *)(param_3 + 0xb8) + lVar18) = *(long *)(lVar13 + 0x30) << 0xc;
        *(long *)(*(long *)(param_3 + 0xb8) + lVar18 + 8) = lVar15;
      } while (iVar12 + 1U < (uint)*(ushort *)(param_3 + 0xb2));
    }
    kbase_gpu_vm_unlock(*(undefined8 *)(param_3 + 0x38));
    lVar14 = sp_el0;
    up_read(*(long *)(lVar14 + 0x358) + 0x68);
    uVar11 = *(uint *)(param_3 + 0xdc);
  }
  if ((uVar11 >> 9 & 1) == 0) {
    cVar10 = kbase_js_is_atom_valid(*(undefined8 *)(param_1 + 8),param_3);
    if (cVar10 == '\0') goto LAB_00109ed0;
    uVar11 = *(uint *)(param_3 + 0xdc);
    if (bVar7) goto LAB_0010a088;
LAB_0010a11c:
    if ((uVar11 >> 9 & 1) != 0) {
      iVar12 = kbase_process_soft_job(param_3);
      if (iVar12 == 0) {
        kbase_finish_soft_job(param_3);
        uVar9 = jd_done_nolock(param_3,0);
        return uVar9;
      }
      return 0;
    }
    if ((uVar11 & 0x61f) == 0) goto LAB_00109f60;
  }
  else {
    iVar12 = kbase_prepare_soft_job(param_3);
    if (iVar12 != 0) {
LAB_00109ed0:
      *(undefined4 *)(param_3 + 0xd8) = 0x4003;
      uVar9 = jd_done_nolock(param_3,0);
      return uVar9;
    }
    uVar11 = *(uint *)(param_3 + 0xdc);
    if (!bVar7) goto LAB_0010a11c;
LAB_0010a088:
    if ((uVar11 >> 9 & 1) != 0) {
      return 0;
    }
    if ((uVar11 & 0x61f) == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_3 + 0x108) = 2;
  uVar9 = kbasep_js_add_job(param_1,param_3);
  if (*(int *)(param_3 + 0xd8) != 0x4002) {
    return uVar9;
  }
LAB_00109f60:
  uVar9 = jd_done_nolock(param_3,0);
  return uVar9;
}

