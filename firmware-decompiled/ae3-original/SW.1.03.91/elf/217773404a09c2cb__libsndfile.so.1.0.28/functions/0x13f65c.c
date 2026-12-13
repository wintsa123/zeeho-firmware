// 功能：功能未能确认；可见对 strcpy、calloc 的调用。
// rea decompile_all
// name: FUN_0013f65c
// address: 0x13f65c
// body: available
// range: 0x13f65c-0x13fc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013f65c(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  ulong uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  int local_20c;
  ulong local_208;
  char local_200 [64];
  undefined8 local_1c0;
  void *local_1b8;
  
  if (param_2 == (uint *)0x0) {
    pcVar8 = "%s : ALAC_DECODER_INFO is NULL.\n";
    pcVar10 = "alac_reader_init";
    goto LAB_0013f694;
  }
  uVar2 = param_2[3];
  if (0x1000 < uVar2) {
    FUN_0012b2d0(param_1,"*** Error : frames_per_packet (%u) is too big. ***\n");
    return 0x1e;
  }
  lVar13 = *(long *)(param_1 + 0x3080);
  *(undefined4 *)(lVar13 + 0x10) = *(undefined4 *)(param_1 + 0x2fc4);
  *(uint *)(lVar13 + 0x24) = param_2[2];
  *(uint *)(lVar13 + 0x20) = uVar2;
  if (*(void **)(lVar13 + 8) != (void *)0x0) {
    free(*(void **)(lVar13 + 8));
  }
  local_200[0] = '\0';
  local_200[1] = '\0';
  local_200[2] = '\0';
  local_200[3] = '\0';
  local_200[4] = '\0';
  local_200[5] = '\0';
  local_200[6] = '\0';
  local_200[7] = '\0';
  local_200[8] = '\0';
  local_200[9] = '\0';
  local_200[10] = '\0';
  local_200[0xb] = '\0';
  local_200[0xc] = '\0';
  local_200[0xd] = '\0';
  local_200[0xe] = '\0';
  local_200[0xf] = '\0';
  local_200[0x10] = '\0';
  local_200[0x11] = '\0';
  local_200[0x12] = '\0';
  local_200[0x13] = '\0';
  local_200[0x14] = '\0';
  local_200[0x15] = '\0';
  local_200[0x16] = '\0';
  local_200[0x17] = '\0';
  local_200[0x18] = '\0';
  local_200[0x19] = '\0';
  local_200[0x1a] = '\0';
  local_200[0x1b] = '\0';
  local_200[0x1c] = '\0';
  local_200[0x1d] = '\0';
  local_200[0x1e] = '\0';
  local_200[0x1f] = '\0';
  local_200[0x20] = '\0';
  local_200[0x21] = '\0';
  local_200[0x22] = '\0';
  local_200[0x23] = '\0';
  local_200[0x24] = '\0';
  local_200[0x25] = '\0';
  local_200[0x26] = '\0';
  local_200[0x27] = '\0';
  local_200[0x28] = '\0';
  local_200[0x29] = '\0';
  local_200[0x2a] = '\0';
  local_200[0x2b] = '\0';
  local_200[0x2c] = '\0';
  local_200[0x2d] = '\0';
  local_200[0x2e] = '\0';
  local_200[0x2f] = '\0';
  local_200[0x30] = '\0';
  local_200[0x31] = '\0';
  local_200[0x32] = '\0';
  local_200[0x33] = '\0';
  local_200[0x34] = '\0';
  local_200[0x35] = '\0';
  local_200[0x36] = '\0';
  local_200[0x37] = '\0';
  local_200[0x38] = '\0';
  local_200[0x39] = '\0';
  local_200[0x3a] = '\0';
  local_200[0x3b] = '\0';
  local_200[0x3c] = '\0';
  local_200[0x3d] = '\0';
  local_200[0x3e] = '\0';
  local_200[0x3f] = '\0';
  local_1c0 = 0;
  local_1b8 = (void *)0x0;
  strcpy(local_200,"pakt");
  local_1c0 = CONCAT44(local_1c0._4_4_,4);
  lVar5 = FUN_00140100(param_1,local_200);
  if (lVar5 == 0) {
    FUN_0012b2d0(param_1,"%s : no chunk iterator found\n","alac_pakt_read_decode");
LAB_0013f768:
    __ptr = local_1b8;
  }
  else {
    (**(code **)(param_1 + 0x31b0))(param_1,lVar5,local_200);
    uVar2 = local_1c0._4_4_;
    __ptr = malloc((ulong)(local_1c0._4_4_ + 5));
    local_1b8 = __ptr;
    iVar4 = (**(code **)(param_1 + 0x31b8))(param_1,lVar5,local_200);
    if (iVar4 != 0) {
      do {
        lVar5 = (**(code **)(param_1 + 0x31a8))(param_1,lVar5);
      } while (lVar5 != 0);
      goto LAB_0013f768;
    }
    do {
      lVar5 = (**(code **)(param_1 + 0x31a8))(param_1,lVar5);
    } while (lVar5 != 0);
    puVar6 = calloc(1,(ulong)((uVar2 >> 2) << 2) + 0xc);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      *(uint *)(puVar6 + 1) = uVar2 >> 2;
    }
    iVar4 = 1;
    uVar12 = 0x18;
    do {
      if (iVar4 == 0 || uVar2 <= uVar12) {
        free(__ptr);
        *(undefined8 **)(lVar13 + 8) = puVar6;
        if (puVar6 == (undefined8 *)0x0) goto LAB_0013f848;
        uVar2 = *param_2;
        uVar7 = FUN_0012eaf4(param_1,(ulong)uVar2,0);
        if ((uVar2 == uVar7) && (FUN_0012e8bc(&local_20c,1,4,param_1), local_20c == 0x696b756b)) {
          FUN_0012e8bc(&local_208,1,8,param_1);
          uVar7 = (local_208 & 0xff00ff00ff00ff00) >> 8 | (local_208 & 0xff00ff00ff00ff) << 8;
          uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
          local_208 = uVar7 >> 0x20 | uVar7 << 0x20;
          if (0x1ff < local_208 - 1) {
            FUN_0012b2d0(param_1,"%s : Bad size (%D) of \'kuki\' chunk.\n","alac_kuki_read",
                         local_208);
            goto LAB_0013f8fc;
          }
          FUN_0012e8bc(local_200,1,local_208,param_1);
          uVar7 = local_208 & 0xffffffff;
        }
        else {
LAB_0013f8fc:
          uVar7 = 0;
        }
        iVar4 = FUN_00128abc(lVar13 + 0x2c,local_200,uVar7);
        if (iVar4 == 0) {
          if (*(int *)(lVar13 + 0xc048) != *(int *)(param_1 + 0x2fc4)) {
            FUN_0012b2d0(param_1,
                         "*** Initialized decoder has %u channels, but it should be %d. ***\n");
            return 0x1e;
          }
          if ((0x20 < param_2[2]) ||
             (uVar7 = 1, (1L << ((ulong)param_2[2] & 0x3f) & 0x101110000U) == 0)) {
            __printf_chk(1,"%s : info->bits_per_sample %u\n","alac_reader_init");
            return 4;
          }
          *(code **)(param_1 + 0x30c8) = FUN_0013f180;
          *(code **)(param_1 + 0x30d0) = FUN_0013f09c;
          *(code **)(param_1 + 0x30d8) = FUN_0013ef9c;
          *(code **)(param_1 + 0x30e0) = FUN_0013ee98;
          *(undefined1 **)(param_1 + 0x3128) = &LAB_0013f35c;
          *(code **)(param_1 + 0x3108) = FUN_0013f260;
          puVar9 = *(uint **)(lVar13 + 8);
          iVar4 = 0;
          lVar5 = *(long *)(param_1 + 0x3018);
          *puVar9 = 0;
          while (((long)uVar7 < lVar5 && ((int)uVar7 != 0))) {
            uVar2 = *puVar9;
            uVar7 = 0;
            if (uVar2 < puVar9[1]) {
              *puVar9 = uVar2 + 1;
              uVar7 = (ulong)puVar9[(ulong)uVar2 + 3];
              if (puVar9[(ulong)uVar2 + 3] != 0) {
                iVar4 = iVar4 + 1;
              }
            }
          }
          if (iVar4 == 0) {
            lVar5 = 0;
          }
          else {
            uVar7 = (ulong)(uint)((iVar4 + -1) * *(int *)(lVar13 + 0x20));
            FUN_0013f260(param_1,0x10,uVar7);
            FUN_0013ed7c(param_1,lVar13);
            lVar5 = *(uint *)(lVar13 + 0x18) + uVar7;
            **(undefined4 **)(lVar13 + 8) = 0;
          }
          *(long *)(param_1 + 0x2fb8) = lVar5;
          FUN_0013f260(param_1,0x10,0);
          return 0;
        }
        if (iVar4 == -0x100000) {
          pcVar10 = "kALAC_BadBitWidth";
        }
        else if (iVar4 < -0xfffff) {
          if (iVar4 == -0x100003) {
            pcVar10 = "kALAC_ZeroChannelCount";
          }
          else if (iVar4 < -0x100002) {
            if (iVar4 == -0x100005) {
              pcVar10 = "kALAC_UnsupportedElement";
            }
            else {
              if (iVar4 != -0x100004) goto LAB_0013f950;
              pcVar10 = "kALAC_NumSamplesTooBig";
            }
          }
          else if (iVar4 == -0x100002) {
            pcVar10 = "kALAC_BadSpecificConfigSize";
          }
          else {
            if (iVar4 != -0x100001) goto LAB_0013f950;
            pcVar10 = "kALAC_IncompatibleVersion";
          }
        }
        else if (iVar4 == -0x32) {
          pcVar10 = "kALAC_ParamError";
        }
        else if (iVar4 < -0x31) {
          if (iVar4 == -0x29a) {
            pcVar10 = "fALAC_FrameLengthError";
          }
          else {
            if (iVar4 != -0x6c) goto LAB_0013f950;
            pcVar10 = "kALAC_MemFullError";
          }
        }
        else if (iVar4 == -0x2b) {
          pcVar10 = "kALAC_FileNotFoundError";
        }
        else if (iVar4 == -4) {
          pcVar10 = "kALAC_UnimplementedError";
        }
        else {
LAB_0013f950:
          __snprintf_chk(&DAT_00161b14,0x80,1,0x80,"Unknown error %d",iVar4);
          pcVar10 = &DAT_00161b14;
        }
        pcVar8 = "*** alac_decoder_init() returned %s. ***\n";
        goto LAB_0013f694;
      }
      iVar11 = 0;
      iVar4 = 0;
      do {
        uVar1 = iVar11 + uVar12;
        iVar11 = iVar11 + 1;
        bVar3 = *(byte *)((long)__ptr + (ulong)uVar1);
        iVar4 = (bVar3 & 0x7f) + iVar4 * 0x80;
        if ((iVar11 == 6) || (uVar2 < iVar11 + uVar12)) {
          __printf_chk(1,"%s %d : Ooops! count %d    bcount %d\n","alac_pakt_read_decode",0x355);
          iVar4 = 0;
          break;
        }
      } while ((char)bVar3 < '\0');
      puVar6 = (undefined8 *)FUN_0013e8f4(puVar6,iVar4);
      uVar12 = iVar11 + uVar12;
    } while (puVar6 != (undefined8 *)0x0);
  }
  free(__ptr);
  *(undefined8 *)(lVar13 + 8) = 0;
LAB_0013f848:
  pcVar8 = "%s : alac_pkt_read() returns NULL.\n";
  pcVar10 = "alac_reader_init";
LAB_0013f694:
  FUN_0012b2d0(param_1,pcVar8,pcVar10);
  return 0x1e;
}

