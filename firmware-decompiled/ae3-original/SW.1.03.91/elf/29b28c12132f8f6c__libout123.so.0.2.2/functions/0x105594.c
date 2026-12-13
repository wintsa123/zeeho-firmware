// 功能：功能未能确认；可见对 fork、entry 的调用。
// rea decompile_all
// name: FUN_00105594
// address: 0x105594
// body: available
// range: 0x105594-0x105ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1059b4 to 0x101e10 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105594(void **param_1,ulong param_2)

{
  void *pvVar1;
  bool bVar2;
  bool bVar3;
  __pid_t _Var4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  char *__format;
  void **ppvVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  ulong uVar15;
  bool bVar16;
  ulong uVar17;
  int local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  uint local_84;
  ulong local_80;
  void *local_78;
  void *local_70;
  byte abStack_68 [104];
  
  FUN_00104ea8();
  if (param_2 < (ulong)(long)DAT_001191f8) {
    param_2 = (ulong)(DAT_001191f8 << 1);
  }
  FUN_00106018(param_1 + 2,param_2,0,0);
  FUN_00106dd4(0x11,&DAT_00104b7c);
  _Var4 = fork();
  *(__pid_t *)((long)param_1 + 4) = _Var4;
  if (_Var4 == -1) {
    if (((*(uint *)(param_1 + 0x16) | *(uint *)(param_1 + 0x11)) >> 3 & 1) == 0) {
      fprintf(_stderr,"[src/libout123/buffer.c:%i] error: cannot fork!\n",0x68);
    }
    uVar14 = 0xffffffff;
    if (param_1[2] != (void *)0x0) {
      FUN_00106000();
      param_1[2] = (void *)0x0;
    }
  }
  else {
    if (_Var4 == 0) {
      *(int *)((long)param_1 + 4) = -1;
      bVar2 = false;
      bVar16 = false;
      FUN_001060ec(param_1[2]);
      iVar7 = *(int *)((long)param_1 + 0xac);
      puVar13 = param_1[2];
      uVar14 = *(undefined4 *)((long)puVar13 + 0x14);
      *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xffffffef;
      FUN_00106dd4(2,&LAB_00104b6c);
      FUN_0010618c(uVar14,2);
LAB_00105674:
      if (iVar7 != 3) goto LAB_001056e8;
      uVar8 = FUN_00106134(puVar13);
      if (bVar16 == false) {
LAB_001056bc:
        if ((bVar2) || ((ulong)(long)DAT_001191f8 <= uVar8)) {
          entry(param_1,uVar8);
          iVar7 = *(int *)((long)param_1 + 0xac);
          bVar16 = false;
          goto LAB_001056e8;
        }
      }
      else {
        uVar17 = *(ulong *)((long)param_1[2] + 0x28) >> 1;
        uVar15 = (ulong)((double)*(ulong *)((long)param_1[2] + 0x28) * (double)param_1[0x17]);
        if ((double)param_1[0x17] <= 0.0) {
          uVar15 = 0;
        }
        if (uVar15 < uVar17) {
          uVar17 = uVar15;
        }
        if (uVar17 <= uVar8) goto LAB_001056bc;
      }
      if (*(int *)((long)param_1 + 0xac) == 3) {
        out123_pause(param_1);
        iVar7 = 3;
      }
      bVar16 = true;
LAB_001056e8:
      if (bVar16 == false) {
        if (DAT_00119200 == 0) {
          bVar3 = iVar7 != 3;
        }
        else {
          bVar3 = true;
        }
      }
      else {
        bVar3 = bVar16;
      }
      uVar5 = thunk_FUN_00105ec8(uVar14,bVar3,abStack_68,100);
      if ((int)uVar5 < 0) {
        if (((*(uint *)(param_1 + 0x16) | *(uint *)(param_1 + 0x11)) >> 3 & 1) == 0) {
          __format = 
          "[src/libout123/buffer.c:%i] error: Reading a command set returned %i, my link is broken.\n"
          ;
          uVar8 = (ulong)uVar5;
          uVar12 = 0x29d;
LAB_0010573c:
          fprintf(_stderr,__format,uVar12,uVar8);
        }
LAB_0010574c:
        iVar7 = 1;
LAB_00105998:
        FUN_001060dc(param_1[2]);
        FUN_00106000(param_1[2]);
        out123_del(param_1);
                    /* WARNING: Subroutine does not return */
        exit(iVar7);
      }
      local_90 = 0;
LAB_001057d0:
      if ((int)uVar5 <= local_90) goto code_r0x001057dc;
      lVar9 = (long)local_90;
      local_90 = local_90 + 1;
      switch(abStack_68[lVar9]) {
      case 1:
        DAT_00119200 = 0;
        if (iVar7 == 3) {
          uVar12 = 2;
          goto LAB_00105838;
        }
        FUN_0010618c(uVar14,0xb);
        if (*(int *)param_1 == 0) {
          *(int *)param_1 = 5;
        }
LAB_00105860:
        ppvVar11 = param_1;
LAB_00105a4c:
        lVar9 = FUN_00106d04(uVar14,ppvVar11,4);
        if (lVar9 != 4) break;
        goto LAB_001057d0;
      default:
        if (((*(uint *)(param_1 + 0x16) | *(uint *)(param_1 + 0x11)) >> 3 & 1) != 0)
        goto LAB_0010574c;
        __format = 
        "[src/libout123/buffer.c:%i] error: Unknown command %u encountered. Confused Suicide!\n";
        uVar8 = (ulong)abStack_68[local_90];
        uVar12 = 0x3c4;
        goto LAB_0010573c;
      case 3:
        if (iVar7 != 2) goto LAB_0010592c;
        goto LAB_00105cb0;
      case 4:
        DAT_00119200 = 0;
        FUN_0010618c(uVar14,10);
        iVar7 = 0;
        goto LAB_00105998;
      case 5:
        DAT_00119200 = 0;
        puVar13[1] = *puVar13;
        out123_drop(param_1);
        goto LAB_001059c8;
      case 6:
        DAT_00119200 = 0;
        if (iVar7 == 3) {
          while ((uVar8 = FUN_00106134(puVar13), uVar8 != 0 &&
                 ((ulong)(long)*(int *)(param_1 + 0x15) < uVar8))) {
            entry(param_1,uVar8);
          }
          out123_drain(param_1);
          goto LAB_001059c4;
        }
        goto LAB_001059c8;
      case 7:
        DAT_00119200 = 0;
        out123_pause(param_1);
        goto LAB_001059c4;
      case 8:
        bVar16 = false;
        DAT_00119200 = 0;
        FUN_0010618c(uVar14,10);
LAB_00105cb0:
        bVar2 = false;
        iVar7 = 3;
        goto LAB_001057d0;
      case 9:
        bVar16 = false;
        DAT_00119200 = 0;
        FUN_0010618c(uVar14,10);
        goto LAB_001057d0;
      case 0xc:
        DAT_00119200 = 0;
        local_78 = (void *)0x0;
        local_70 = (void *)0x0;
        iVar7 = FUN_00105284(param_1,1,&local_78,abStack_68,&local_90,uVar5,0);
        if ((iVar7 == 0) &&
           (iVar7 = FUN_00105284(param_1,1,&local_70,abStack_68,&local_90,uVar5,0), iVar7 == 0)) {
          iVar7 = out123_open(param_1,local_78,local_70);
          bVar2 = iVar7 == 0;
        }
        else {
          bVar2 = false;
        }
        free(local_70);
        free(local_78);
        iVar7 = *(int *)((long)param_1 + 0xac);
        if (!bVar2) {
          FUN_0010618c(uVar14,0xb);
          lVar9 = FUN_00106d04(uVar14,param_1,4);
          if (lVar9 == 4) goto LAB_0010592c;
          break;
        }
        FUN_0010618c(uVar14,10);
        iVar6 = FUN_00105170(param_1,1,param_1[0xf]);
        if (((iVar6 != 0) || (iVar6 = FUN_00105170(param_1,1,param_1[0x10]), iVar6 != 0)) ||
           (iVar6 = FUN_00105170(param_1,1,param_1[0xe]), iVar6 != 0)) break;
        goto LAB_0010592c;
      case 0xd:
        DAT_00119200 = 0;
        out123_close(param_1);
        goto LAB_001059c4;
      case 0xe:
        DAT_00119200 = 0;
        iVar7 = FUN_001051fc(uVar14,(int *)((long)param_1 + 0xa4),4,abStack_68,&local_90,uVar5);
        if (((iVar7 == 0) &&
            (iVar7 = FUN_001051fc(uVar14,param_1 + 0x14,4,abStack_68,&local_90,uVar5), iVar7 == 0))
           && (iVar7 = FUN_001051fc(uVar14,param_1 + 0x12,8,abStack_68,&local_90,uVar5), iVar7 == 0)
           ) {
          iVar7 = out123_start(param_1,param_1[0x12],*(int *)(param_1 + 0x14),
                               *(int *)((long)param_1 + 0xa4));
          bVar2 = false;
          if (iVar7 != 0) {
            iVar7 = *(int *)((long)param_1 + 0xac);
LAB_00105b10:
            FUN_0010618c(uVar14,0xb);
            goto LAB_00105860;
          }
          out123_pause(param_1);
          iVar7 = 3;
          FUN_0010618c(uVar14,10);
          bVar16 = true;
          goto LAB_001057d0;
        }
        break;
      case 0xf:
        DAT_00119200 = 0;
        if (iVar7 == 3) {
          while (lVar9 = FUN_00106134(puVar13), lVar9 != 0) {
            entry(param_1,lVar9);
          }
        }
        out123_stop(param_1);
LAB_001059c4:
        iVar7 = *(int *)((long)param_1 + 0xac);
LAB_001059c8:
        FUN_0010618c(uVar14,10);
LAB_0010592c:
        bVar2 = false;
        goto LAB_001057d0;
      case 0x10:
        DAT_00119200 = 0;
        iVar7 = FUN_001051fc(uVar14,param_1 + 0x14,4,abStack_68,&local_90,uVar5);
        if ((iVar7 == 0) &&
           (iVar7 = FUN_001051fc(uVar14,param_1 + 0x12,8,abStack_68,&local_90,uVar5), iVar7 == 0)) {
          iVar6 = out123_encodings(param_1,param_1[0x12],*(int *)(param_1 + 0x14));
          local_70 = (void *)CONCAT44(local_70._4_4_,iVar6);
          iVar7 = *(int *)((long)param_1 + 0xac);
          if (iVar6 < 0) goto LAB_00105b10;
          FUN_0010618c(uVar14,10);
          ppvVar11 = &local_70;
          goto LAB_00105a4c;
        }
        break;
      case 0x11:
        DAT_00119200 = 0;
        FUN_001027f4(param_1,1,abStack_68,&local_90,uVar5);
        *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) & 0xffffffef;
LAB_00105894:
        uVar12 = 10;
LAB_00105838:
        FUN_0010618c(uVar14,uVar12);
        goto LAB_001057d0;
      case 0x12:
        DAT_00119200 = 0;
        iVar6 = FUN_001051fc(uVar14,&local_78,8,abStack_68,&local_90,uVar5);
        if ((iVar6 == 0) &&
           (iVar6 = FUN_001051fc(uVar14,&local_70,8,abStack_68,&local_90,uVar5), iVar6 == 0)) {
          bVar16 = false;
          if (iVar7 == 3) {
            while ((((pvVar10 = (void *)FUN_00106134(puVar13), pvVar10 != (void *)0x0 &&
                     ((void *)(long)*(int *)(param_1 + 0x15) < pvVar10)) && (pvVar10 <= local_70))
                   && ((void *)((long)local_70 - (long)pvVar10) < local_78))) {
              pvVar1 = local_78;
              if (pvVar10 < local_78) {
                pvVar1 = pvVar10;
              }
              entry(param_1,pvVar1);
            }
            lVar9 = FUN_00106134(puVar13);
            if (lVar9 == 0) {
              bVar2 = false;
              out123_drain(param_1);
              iVar7 = *(int *)((long)param_1 + 0xac);
              goto LAB_00105894;
            }
          }
          bVar2 = true;
          goto LAB_00105894;
        }
        break;
      case 0x13:
        local_84 = 0xffffffff;
        local_78 = (void *)0x0;
        iVar7 = FUN_001051fc(uVar14,&uStack_88,4,abStack_68,&local_90,uVar5);
        if ((iVar7 != 0) ||
           (iVar7 = FUN_001051fc(uVar14,&local_8c,4,abStack_68,&local_90,uVar5), iVar7 != 0)) break;
        iVar7 = FUN_00105284(param_1,1,&local_78,abStack_68,&local_90,uVar5,&local_80);
        if (iVar7 != 0) {
          FUN_0010618c(uVar14,0xb);
          lVar9 = FUN_00106d04(uVar14,param_1,4);
          if (lVar9 != 4) break;
        }
        local_84 = out123_formats(param_1,local_78,local_80 >> 3 & 0xffffffff,local_8c,uStack_88,
                                  &local_70);
        iVar7 = *(int *)((long)param_1 + 0xac);
        free(local_78);
        bVar3 = false;
        if ((int)local_84 < 0) goto LAB_00105b10;
        local_80 = -(ulong)(local_84 >> 0x1f) & 0xfffffff000000000 | (ulong)local_84 << 4;
        FUN_0010618c(uVar14,10);
        lVar9 = FUN_00106d04(uVar14,&local_84,4);
        if ((lVar9 == 4) && (lVar9 = FUN_00106d04(uVar14,&local_80,8), lVar9 == 8)) {
          uVar8 = FUN_00106d04(uVar14,local_70,local_80);
          bVar3 = local_80 == uVar8;
        }
        free(local_70);
        if (bVar3) goto LAB_001057d0;
      }
      iVar7 = 2;
      goto LAB_00105998;
    }
    uVar14 = 0;
    FUN_001060dc(param_1[2]);
    iVar7 = FUN_00106164(*(undefined4 *)((long)param_1[2] + 0x10),1);
    if (iVar7 != 2) {
      if (((*(uint *)(param_1 + 0x16) | *(uint *)(param_1 + 0x11)) >> 3 & 1) == 0) {
        fprintf(_stderr,
                "[src/libout123/buffer.c:%i] error: Got %i instead of expected initial response %i. Killing rogue buffer process.\n"
                ,0x88,iVar7,2);
      }
      uVar14 = 0xffffffff;
      kill(*(int *)((long)param_1 + 4),9);
      FUN_00104ea8(param_1);
    }
  }
  return uVar14;
code_r0x001057dc:
  if (DAT_00119200 == 0) goto LAB_00105674;
  goto LAB_001056e8;
}

