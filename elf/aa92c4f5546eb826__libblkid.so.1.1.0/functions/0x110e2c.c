// 功能：功能未能确认；可见对 blkid_reset_probe、blkid_probe_reset_buffers 的调用。
// rea decompile_all
// name: blkid_probe_set_device
// address: 0x110e2c
// body: available
// range: 0x110e2c-0x1113bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint blkid_probe_set_device(int *param_1,int param_2,long param_3,ulong param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  FILE *pFVar4;
  int iVar5;
  __pid_t _Var6;
  int *piVar7;
  __off64_t _Var8;
  ssize_t sVar9;
  ulong uVar10;
  long __offset;
  ulong uVar11;
  ulong local_290;
  void *local_288;
  undefined1 auStack_280 [16];
  uint local_270;
  undefined8 local_260;
  ulong local_250;
  undefined1 auStack_200 [512];
  
  local_290 = 0;
  local_288 = (void *)0x0;
  blkid_reset_probe();
  blkid_probe_reset_buffers(param_1);
  if ((((uint)param_1[0xc] >> 1 & 1) != 0) && (-1 < *param_1)) {
    close(*param_1);
  }
  *param_1 = param_2;
  *(long *)(param_1 + 2) = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = param_1[0xc] & 0xfffffff1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  posix_fadvise64(param_2,0,0,1);
  iVar5 = FUN_00136658(param_2,auStack_280);
  if (iVar5 != 0) goto LAB_00110ff8;
  uVar1 = local_270 & 0xf000;
  if (((local_270 & 0xb000) == 0x2000) || (uVar1 == 0x8000)) {
    param_1[0xb] = local_270;
    if ((local_270 & 0xb000) == 0x2000) {
      *(undefined8 *)(param_1 + 6) = local_260;
      if (uVar1 != 0x6000) goto LAB_00110f0c;
      iVar5 = FUN_00124730(param_2,&local_290);
      pFVar4 = _stderr;
      if (iVar5 != 0) {
        if ((DAT_00150b0c >> 8 & 1) == 0) {
          return 0xffffffff;
        }
        _Var6 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
        FUN_0010ecc8("failed to get device size");
        goto LAB_00110ff8;
      }
    }
    else {
      if (uVar1 == 0x2000) {
LAB_00110f0c:
        local_250 = 1;
      }
      else if (uVar1 != 0x8000) goto LAB_00110f14;
      local_290 = local_250;
    }
LAB_00110f14:
    uVar11 = local_290;
    if (param_4 != 0) {
      uVar11 = param_4;
    }
    if (param_3 != 0 && param_4 == 0) {
      uVar11 = uVar11 - param_3;
    }
    *(ulong *)(param_1 + 4) = uVar11;
    pFVar4 = _stderr;
    if (uVar11 + *(long *)(param_1 + 2) <= local_290) {
      if (uVar11 < 0x168001) {
        if ((local_270 & 0xf000) != 0x2000) {
          param_1[0xc] = param_1[0xc] | 4;
          goto LAB_0011108c;
        }
      }
      else {
LAB_0011108c:
        if ((local_270 & 0xf000) == 0x6000) {
          iVar5 = FUN_00135aa0(local_260,&local_288);
          pFVar4 = _stderr;
          if (iVar5 != 0) {
            if ((DAT_00150b0c >> 8 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
              FUN_0010ecc8("ignore private device mapper device");
            }
            param_1[0xc] = param_1[0xc] | 0x10;
            goto LAB_00111100;
          }
        }
      }
      if (((((local_270 & 0xf000) == 0x6000) && (iVar5 = FUN_0010fa5c(param_1), iVar5 == 0)) &&
          (local_288 == (void *)0x0)) &&
         ((iVar5 = blkid_probe_is_wholedisk(param_1), iVar5 != 0 &&
          (iVar5 = ioctl(param_2,0x5331,0), -1 < iVar5)))) {
        uVar10 = *(ulong *)(param_1 + 4) >> 9;
        param_1[0xc] = param_1[0xc] | 8;
        __offset = uVar10 * 0x200 + -0x1800;
        for (uVar11 = uVar10 - 0xc; pFVar4 = _stderr, uVar11 < uVar10; uVar11 = uVar11 + 1) {
          iVar5 = *param_1;
          _Var8 = lseek64(iVar5,__offset,0);
          if (_Var8 < 0) {
LAB_001112fc:
            pFVar4 = _stderr;
            if ((DAT_00150b0c >> 8 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
              FUN_0010ecc8("CDROM: read sector %lu failed %m",uVar11);
            }
            piVar7 = __errno_location();
            *piVar7 = 0;
            pFVar4 = _stderr;
            if ((DAT_00150b0c >> 8 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
              FUN_0010ecc8("CDROM: reduce size from %ju to %ju.",*(undefined8 *)(param_1 + 4),
                           uVar11 << 9);
            }
            *(ulong *)(param_1 + 4) = uVar11 << 9;
            goto LAB_00111100;
          }
          __offset = __offset + 0x200;
          sVar9 = read(iVar5,auStack_200,0x200);
          if (sVar9 != 0x200) goto LAB_001112fc;
        }
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          _Var6 = getpid();
          fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
          FUN_0010ecc8("CDROM: full size available");
        }
      }
LAB_00111100:
      free(local_288);
      pFVar4 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) != 0) {
        _Var6 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
        FUN_0010ecc8("ready for low-probing, offset=%lu, size=%lu",*(undefined8 *)(param_1 + 2),
                     *(undefined8 *)(param_1 + 4));
      }
      pFVar4 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return DAT_00150b0c & 0x100;
      }
      _Var6 = getpid();
      fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
      iVar5 = blkid_probe_is_wholedisk(param_1);
      puVar2 = &DAT_00136dfb;
      if (iVar5 != 0) {
        puVar2 = &DAT_00137486;
      }
      puVar3 = &DAT_00136dfb;
      if ((param_1[0xb] & 0xf000U) == 0x8000) {
        puVar3 = &DAT_00137486;
      }
      FUN_0010ecc8("whole-disk: %s, regfile: %s",puVar2,puVar3);
      return 0;
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var6 = getpid();
      fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
      FUN_0010ecc8("area specified by offset and size is bigger than device");
    }
  }
  piVar7 = __errno_location();
  *piVar7 = 0x16;
LAB_00110ff8:
  pFVar4 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var6 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var6,"libblkid","LOWPROBE");
    FUN_0010ecc8("failed to prepare a device for low-probing");
  }
  return 0xffffffff;
}

