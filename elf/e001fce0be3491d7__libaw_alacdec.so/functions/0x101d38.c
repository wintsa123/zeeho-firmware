// 功能：功能未能确认；可见对 VInit、AudioALACBitBufferInit 的调用。
// rea decompile_all
// name: ALACframeDec
// address: 0x101d38
// body: available
// range: 0x101d38-0x101dd3 inclusive
// range: 0x101dd8-0x1020cb inclusive
// range: 0x1020d0-0x1020fb inclusive
// range: 0x102100-0x102133 inclusive
// range: 0x102138-0x10216b inclusive
// range: 0x102170-0x1021bb inclusive
// range: 0x1021c0-0x102203 inclusive
// range: 0x102208-0x1022a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ALACframeDec(long *param_1,undefined1 *param_2,int *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  void *pvVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_28 = 0;
  uStack_20 = 0;
  local_8 = 0;
  local_2c = 0;
  local_18 = 0;
  local_10 = 0;
  lVar17 = *(long *)param_1[2];
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    iVar6 = (**(code **)(*param_1 + 0x50))(&local_28,0x1c,*param_1);
    if (iVar6 == 0) goto LAB_00101da8;
    lVar10 = *(long *)(lVar17 + 0x18);
    uVar16 = (uint)uStack_20._1_1_;
    uVar2 = (int)(local_28._4_4_ & 0xff0000) >> 8 | (local_28._4_4_ & 0xff00) << 8 |
            local_28._4_4_ << 0x18 | local_28._4_4_ >> 0x18;
    *(uint *)(lVar10 + 0x14) = uVar2;
    if (uStack_20._1_1_ < 4) {
      uVar16 = 0x10;
      *(undefined4 *)(lVar10 + 0x48) = 0x10;
    }
    else {
      *(uint *)(lVar10 + 0x48) = (uint)uStack_20._1_1_;
    }
    lVar7 = param_1[1];
    *(uint *)(lVar10 + 0x1c) = (uint)uStack_20._5_1_;
    uVar3 = ((uint)local_10 & 0xff00ff00) >> 8 | ((uint)local_10 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    *(uint *)(lVar7 + 8) = uVar3;
    printf("(%s),line(%d) : Samplerate : %d, mFramesPerPacket : %d, mBitsPerChannel : %d,mChannelsPerFrame : %d, \n"
           ,"AllwinnerAlibs",0x94,uVar3,uVar2,uVar16,(uint)uStack_20._5_1_);
    printf("(%s),line(%d) : 0x%02x, 0x%02x, 0x%02x, 0x%02x\n","AllwinnerAlibs",0x95,
           (uint)(byte)local_10,(uint)local_10._1_1_,(uint)local_10._2_1_,(uint)local_10._3_1_);
    (**(code **)(*param_1 + 0x60))(&local_28,0x1c,*param_1);
    lVar10 = *(long *)(lVar17 + 0x18);
    if (*(int *)(lVar10 + 0x48) == 0x20) {
      iVar6 = *(int *)(lVar10 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x20;
      *(int *)(lVar10 + 0x40) = iVar6 << 2;
    }
    else if (*(int *)(lVar10 + 0x48) == 0x18) {
      iVar6 = *(int *)(lVar10 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x20;
      *(int *)(lVar10 + 0x40) = iVar6 * 3;
    }
    else {
      iVar6 = *(int *)(lVar10 + 0x1c);
      *(undefined4 *)(param_1[1] + 0x38) = 0x10;
      *(int *)(lVar10 + 0x40) = iVar6 << 1;
    }
    if (*(long *)(lVar10 + 0x80) == 0) {
      puVar9 = malloc(0x20);
      *(undefined8 **)(lVar10 + 0x80) = puVar9;
      if (puVar9 == (undefined8 *)0x0) {
        return 0xfffffffe;
      }
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      lVar10 = *(long *)(lVar17 + 0x18);
    }
    *(undefined8 *)(lVar10 + 0x98) = 0;
    *(undefined8 *)(lVar10 + 0x88) = 0;
    *(undefined8 *)(lVar10 + 0x90) = 0;
    lVar10 = *(long *)(lVar17 + 0x18);
    uVar16 = *(int *)(lVar10 + 0x1c) * *(int *)(lVar10 + 0x14) * (*(uint *)(lVar10 + 0x48) >> 3);
    uVar2 = uVar16 + 8;
    if (*(long *)(lVar10 + 0x70) == 0) {
      pvVar11 = malloc((ulong)uVar2);
      *(void **)(lVar10 + 0x70) = pvVar11;
      if (pvVar11 == (void *)0x0) {
        return 0xfffffffe;
      }
      memset(pvVar11,0,(ulong)uVar2);
      lVar10 = *(long *)(lVar17 + 0x18);
    }
    if (*(long *)(lVar10 + 0x78) == 0) {
      pvVar11 = malloc((ulong)uVar16);
      *(void **)(lVar10 + 0x78) = pvVar11;
      if (pvVar11 == (void *)0x0) {
        return 0xfffffffe;
      }
      memset(pvVar11,0,(ulong)uVar16);
      lVar10 = *(long *)(lVar17 + 0x18);
    }
    uVar14 = *(undefined8 *)(lVar10 + 0x80);
    *(undefined4 *)(param_1[1] + 0x10) = *(undefined4 *)(lVar10 + 0x1c);
    VInit(lVar10 + 0x28,lVar10 + 0x88,uVar14);
    lVar10 = *(long *)(lVar17 + 0x18);
    *(undefined4 *)(lVar10 + 0x9c) = *(undefined4 *)(param_1[1] + 8);
    AudioALACBitBufferInit(lVar10 + 0x50,*(undefined8 *)(lVar10 + 0x70),uVar2);
    if (*(int *)(param_1[1] + 0x28) == 0) {
      *(undefined4 *)(param_1[1] + 0x28) = 1;
    }
    *(undefined4 *)(param_1 + 3) = 1;
  }
  uVar8 = AudioALACfunction(param_1);
  iVar6 = (int)uVar8;
  if (iVar6 < 0) {
    return uVar8;
  }
  if (iVar6 == 0x88) {
    return 0;
  }
  if (iVar6 == 1) {
    lVar17 = param_1[1];
    uVar5 = 0;
    if ((long)*(int *)(lVar17 + 8) != 0) {
      uVar5 = (undefined4)(((long)*(int *)(lVar17 + 0x1c) * 1000) / (long)*(int *)(lVar17 + 8));
    }
    *(undefined4 *)(lVar17 + 4) = uVar5;
    return uVar8;
  }
  iVar6 = (**(code **)(*param_1 + 0x50))(&local_28,4,*param_1);
  if (iVar6 == 4) {
    lVar10 = *param_1;
    (**(code **)(lVar10 + 0x60))
              (*(undefined8 *)(*(long *)(lVar17 + 0x18) + 0x70),
               *(undefined4 *)
                (**(long **)(lVar10 + 0x48) + (ulong)*(uint *)(*(long **)(lVar10 + 0x48) + 1) * 0x20
                + 0x18),lVar10);
    lVar10 = *(long *)(lVar17 + 0x18);
    local_50 = *(undefined8 *)(lVar10 + 0x88);
    uStack_48 = *(undefined8 *)(lVar10 + 0x90);
    local_40 = *(undefined8 *)(lVar10 + 0x98);
    AudioALACDecode(lVar10 + 0x50,*(undefined8 *)(lVar10 + 0x78),*(undefined4 *)(lVar10 + 0x14),
                    *(undefined4 *)(lVar10 + 0x1c),&local_2c,&local_50,
                    *(undefined8 *)(lVar10 + 0x80));
    iVar6 = *(int *)(*(long *)(lVar17 + 0x18) + 0x40) * local_2c;
    AudioALACBitBufferReset(*(long *)(lVar17 + 0x18) + 0x50);
    lVar10 = param_1[1];
    lVar17 = *(long *)(lVar17 + 0x18);
    if (*(int *)(lVar10 + 0x30) == 1) {
      if (*(int *)(lVar17 + 0x48) == 0x18) {
        puVar12 = *(undefined1 **)(lVar17 + 0x78);
        iVar6 = iVar6 / 3;
        if (0 < iVar6) {
          puVar13 = puVar12;
          do {
            puVar1 = puVar13 + 3;
            *param_2 = 0;
            param_2[1] = *puVar13;
            param_2[2] = puVar13[1];
            param_2[3] = puVar13[2];
            puVar13 = puVar1;
            param_2 = param_2 + 4;
          } while (puVar12 + ((ulong)(iVar6 - 1) + 1) * 3 != puVar1);
          lVar10 = param_1[1];
        }
        iVar6 = iVar6 * 4;
        *param_3 = iVar6;
        iVar15 = *(int *)(lVar10 + 0x38);
      }
      else {
        pvVar11 = *(void **)(lVar17 + 0x78);
        *param_3 = iVar6;
        memcpy(param_2,pvVar11,(long)iVar6);
        lVar10 = param_1[1];
        iVar6 = *param_3;
        iVar15 = *(int *)(lVar10 + 0x38);
      }
    }
    else {
      if (*(int *)(lVar17 + 0x48) == 0x20) {
        iVar15 = iVar6 + 3;
        if (-1 < iVar6) {
          iVar15 = iVar6;
        }
        lVar17 = *(long *)(lVar17 + 0x78);
        iVar15 = iVar15 >> 2;
        if (0 < iVar15) {
          puVar12 = (undefined1 *)(lVar17 + 2);
          do {
            puVar13 = puVar12 + 4;
            *param_2 = *puVar12;
            param_2[1] = puVar12[1];
            puVar12 = puVar13;
            param_2 = param_2 + 2;
          } while ((undefined1 *)(lVar17 + (ulong)(iVar15 - 1) * 4 + 6) != puVar13);
          lVar10 = param_1[1];
        }
        *param_3 = iVar15 << 1;
      }
      else {
        pvVar11 = *(void **)(lVar17 + 0x78);
        *param_3 = iVar6;
        memcpy(param_2,pvVar11,(long)iVar6);
        lVar10 = param_1[1];
      }
      iVar15 = 0x10;
      *(undefined4 *)(lVar10 + 0x38) = 0x10;
      iVar6 = *param_3;
    }
    iVar4 = 0;
    if (iVar15 != 0) {
      iVar4 = (iVar6 << 3) / iVar15;
    }
    iVar6 = 0;
    if (*(int *)(lVar10 + 0x10) != 0) {
      iVar6 = iVar4 / *(int *)(lVar10 + 0x10);
    }
    iVar6 = iVar6 + *(int *)(lVar10 + 0x1c);
    *(int *)(lVar10 + 0x1c) = iVar6;
    uVar5 = 0;
    if ((long)*(int *)(lVar10 + 8) != 0) {
      uVar5 = (undefined4)(((long)iVar6 * 1000) / (long)*(int *)(lVar10 + 8));
    }
    *(undefined4 *)(lVar10 + 4) = uVar5;
    return uVar8 & 0xffffffff;
  }
LAB_00101da8:
  if (*(char *)(param_1[2] + 0x5c) == '\x01') {
    return 5;
  }
  return 0xfffffffe;
}

