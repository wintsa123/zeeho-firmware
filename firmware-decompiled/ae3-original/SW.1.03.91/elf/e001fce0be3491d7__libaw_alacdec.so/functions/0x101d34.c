// 功能：功能未能确认；可见对 VInit、AudioALACBitBufferInit 的调用。
// rea decompile_all
// name: FUN_00101d34
// address: 0x101d34
// body: available
// range: 0x101d34-0x101d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101d34(long *param_1,undefined1 *param_2,int *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  void *pvVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  ulong uStack_10;
  undefined4 uStack_8;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_8 = 0;
  iStack_2c = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  lVar16 = *(long *)param_1[2];
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    iVar6 = (**(code **)(*param_1 + 0x50))(&uStack_28,0x1c,*param_1);
    if (iVar6 == 0) goto LAB_00101da8;
    lVar9 = *(long *)(lVar16 + 0x18);
    uVar15 = (ulong)uStack_20._1_1_;
    uVar2 = (int)(uStack_28._4_4_ & 0xff0000) >> 8 | (uStack_28._4_4_ & 0xff00) << 8 |
            uStack_28._4_4_ << 0x18 | uStack_28._4_4_ >> 0x18;
    *(uint *)(lVar9 + 0x14) = uVar2;
    if (uStack_20._1_1_ < 4) {
      uVar15 = 0x10;
      *(undefined4 *)(lVar9 + 0x48) = 0x10;
    }
    else {
      *(uint *)(lVar9 + 0x48) = (uint)uStack_20._1_1_;
    }
    lVar7 = param_1[1];
    *(uint *)(lVar9 + 0x1c) = (uint)uStack_20._5_1_;
    uVar3 = ((uint)uStack_10 & 0xff00ff00) >> 8 | ((uint)uStack_10 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    *(uint *)(lVar7 + 8) = uVar3;
    printf("(%s),line(%d) : Samplerate : %d, mFramesPerPacket : %d, mBitsPerChannel : %d,mChannelsPerFrame : %d, \n"
           ,"AllwinnerAlibs",0x94,(ulong)uVar3,(ulong)uVar2,uVar15);
    printf("(%s),line(%d) : 0x%02x, 0x%02x, 0x%02x, 0x%02x\n","AllwinnerAlibs",0x95,uStack_10 & 0xff
           ,uStack_10 >> 8 & 0xff,uStack_10 >> 0x10 & 0xff,uStack_10 >> 0x18 & 0xff);
    (**(code **)(*param_1 + 0x60))(&uStack_28,0x1c,*param_1);
    lVar9 = *(long *)(lVar16 + 0x18);
    if (*(int *)(lVar9 + 0x48) == 0x20) {
      iVar6 = *(int *)(lVar9 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x20;
      *(int *)(lVar9 + 0x40) = iVar6 << 2;
    }
    else if (*(int *)(lVar9 + 0x48) == 0x18) {
      iVar6 = *(int *)(lVar9 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x20;
      *(int *)(lVar9 + 0x40) = iVar6 * 3;
    }
    else {
      iVar6 = *(int *)(lVar9 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x10;
      *(int *)(lVar9 + 0x40) = iVar6 << 1;
    }
    if (*(long *)(lVar9 + 0x80) == 0) {
      puVar8 = malloc(0x20);
      *(undefined8 **)(lVar9 + 0x80) = puVar8;
      if (puVar8 == (undefined8 *)0x0) {
        return 0xfffffffe;
      }
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      lVar9 = *(long *)(lVar16 + 0x18);
    }
    *(undefined8 *)(lVar9 + 0x98) = 0;
    *(undefined8 *)(lVar9 + 0x88) = 0;
    *(undefined8 *)(lVar9 + 0x90) = 0;
    lVar9 = *(long *)(lVar16 + 0x18);
    uVar3 = *(int *)(lVar9 + 0x1c) * *(int *)(lVar9 + 0x14) * (*(uint *)(lVar9 + 0x48) >> 3);
    uVar2 = uVar3 + 8;
    if (*(long *)(lVar9 + 0x70) == 0) {
      pvVar10 = malloc((ulong)uVar2);
      *(void **)(lVar9 + 0x70) = pvVar10;
      if (pvVar10 == (void *)0x0) {
        return 0xfffffffe;
      }
      memset(pvVar10,0,(ulong)uVar2);
      lVar9 = *(long *)(lVar16 + 0x18);
    }
    if (*(long *)(lVar9 + 0x78) == 0) {
      pvVar10 = malloc((ulong)uVar3);
      *(void **)(lVar9 + 0x78) = pvVar10;
      if (pvVar10 == (void *)0x0) {
        return 0xfffffffe;
      }
      memset(pvVar10,0,(ulong)uVar3);
      lVar9 = *(long *)(lVar16 + 0x18);
    }
    uVar13 = *(undefined8 *)(lVar9 + 0x80);
    *(undefined4 *)(param_1[1] + 0x10) = *(undefined4 *)(lVar9 + 0x1c);
    VInit(lVar9 + 0x28,lVar9 + 0x88,uVar13);
    lVar9 = *(long *)(lVar16 + 0x18);
    *(undefined4 *)(lVar9 + 0x9c) = *(undefined4 *)(param_1[1] + 8);
    AudioALACBitBufferInit(lVar9 + 0x50,*(undefined8 *)(lVar9 + 0x70),uVar2);
    if (*(int *)(param_1[1] + 0x28) == 0) {
      *(undefined4 *)(param_1[1] + 0x28) = 1;
    }
    *(undefined4 *)(param_1 + 3) = 1;
  }
  uVar15 = AudioALACfunction(param_1);
  iVar6 = (int)uVar15;
  if (iVar6 < 0) {
    return uVar15;
  }
  if (iVar6 == 0x88) {
    return 0;
  }
  if (iVar6 == 1) {
    lVar16 = param_1[1];
    uVar5 = 0;
    if ((long)*(int *)(lVar16 + 8) != 0) {
      uVar5 = (undefined4)(((long)*(int *)(lVar16 + 0x1c) * 1000) / (long)*(int *)(lVar16 + 8));
    }
    *(undefined4 *)(lVar16 + 4) = uVar5;
    return uVar15;
  }
  iVar6 = (**(code **)(*param_1 + 0x50))(&uStack_28,4,*param_1);
  if (iVar6 == 4) {
    lVar9 = *param_1;
    (**(code **)(lVar9 + 0x60))
              (*(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x70),
               *(undefined4 *)
                (**(long **)(lVar9 + 0x48) + (ulong)*(uint *)(*(long **)(lVar9 + 0x48) + 1) * 0x20 +
                0x18),lVar9);
    lVar9 = *(long *)(lVar16 + 0x18);
    uStack_50 = *(undefined8 *)(lVar9 + 0x88);
    uStack_48 = *(undefined8 *)(lVar9 + 0x90);
    uStack_40 = *(undefined8 *)(lVar9 + 0x98);
    AudioALACDecode(lVar9 + 0x50,*(undefined8 *)(lVar9 + 0x78),*(undefined4 *)(lVar9 + 0x14),
                    *(undefined4 *)(lVar9 + 0x1c),&iStack_2c,&uStack_50,
                    *(undefined8 *)(lVar9 + 0x80));
    iVar6 = *(int *)(*(long *)(lVar16 + 0x18) + 0x40) * iStack_2c;
    AudioALACBitBufferReset(*(long *)(lVar16 + 0x18) + 0x50);
    lVar9 = param_1[1];
    lVar16 = *(long *)(lVar16 + 0x18);
    if (*(int *)(lVar9 + 0x30) == 1) {
      if (*(int *)(lVar16 + 0x48) == 0x18) {
        puVar11 = *(undefined1 **)(lVar16 + 0x78);
        iVar6 = iVar6 / 3;
        if (0 < iVar6) {
          puVar12 = puVar11;
          do {
            puVar1 = puVar12 + 3;
            *param_2 = 0;
            param_2[1] = *puVar12;
            param_2[2] = puVar12[1];
            param_2[3] = puVar12[2];
            puVar12 = puVar1;
            param_2 = param_2 + 4;
          } while (puVar11 + ((ulong)(iVar6 - 1) + 1) * 3 != puVar1);
          lVar9 = param_1[1];
        }
        iVar6 = iVar6 * 4;
        *param_3 = iVar6;
        iVar14 = *(int *)(lVar9 + 0x38);
      }
      else {
        pvVar10 = *(void **)(lVar16 + 0x78);
        *param_3 = iVar6;
        memcpy(param_2,pvVar10,(long)iVar6);
        lVar9 = param_1[1];
        iVar6 = *param_3;
        iVar14 = *(int *)(lVar9 + 0x38);
      }
    }
    else {
      if (*(int *)(lVar16 + 0x48) == 0x20) {
        iVar14 = iVar6 + 3;
        if (-1 < iVar6) {
          iVar14 = iVar6;
        }
        lVar16 = *(long *)(lVar16 + 0x78);
        iVar14 = iVar14 >> 2;
        if (0 < iVar14) {
          puVar11 = (undefined1 *)(lVar16 + 2);
          do {
            puVar12 = puVar11 + 4;
            *param_2 = *puVar11;
            param_2[1] = puVar11[1];
            puVar11 = puVar12;
            param_2 = param_2 + 2;
          } while ((undefined1 *)(lVar16 + (ulong)(iVar14 - 1) * 4 + 6) != puVar12);
          lVar9 = param_1[1];
        }
        *param_3 = iVar14 << 1;
      }
      else {
        pvVar10 = *(void **)(lVar16 + 0x78);
        *param_3 = iVar6;
        memcpy(param_2,pvVar10,(long)iVar6);
        lVar9 = param_1[1];
      }
      iVar14 = 0x10;
      *(undefined4 *)(lVar9 + 0x38) = 0x10;
      iVar6 = *param_3;
    }
    iVar4 = 0;
    if (iVar14 != 0) {
      iVar4 = (iVar6 << 3) / iVar14;
    }
    iVar6 = 0;
    if (*(int *)(lVar9 + 0x10) != 0) {
      iVar6 = iVar4 / *(int *)(lVar9 + 0x10);
    }
    iVar6 = iVar6 + *(int *)(lVar9 + 0x1c);
    *(int *)(lVar9 + 0x1c) = iVar6;
    uVar5 = 0;
    if ((long)*(int *)(lVar9 + 8) != 0) {
      uVar5 = (undefined4)(((long)iVar6 * 1000) / (long)*(int *)(lVar9 + 8));
    }
    *(undefined4 *)(lVar9 + 4) = uVar5;
    return uVar15 & 0xffffffff;
  }
LAB_00101da8:
  if (*(char *)(param_1[2] + 0x5c) == '\x01') {
    return 5;
  }
  return 0xfffffffe;
}

