// 功能：功能未能确认；可见对 open、read 的调用。
// rea decompile_all
// name: open_verify.constprop.7
// address: 0x105e38
// body: available
// range: 0x105e38-0x1063ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int open_verify_constprop_7
              (char *param_1,ulong *param_2,long param_3,int param_4,uint param_5,
              undefined1 *param_6,char param_7)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int __fd;
  int iVar7;
  ulong uVar8;
  ssize_t sVar9;
  size_t sVar10;
  size_t sVar11;
  ulong uVar12;
  __off64_t __offset;
  int *piVar13;
  char *pcVar14;
  char *__s;
  uint *puVar15;
  long lVar16;
  int aiStack_270 [128];
  
  piVar3 = aiStack_270 + 0x80;
  piVar4 = aiStack_270 + 0x80;
  if ((DAT_0012bdd8 != 0 && param_4 != 0) && ((*(byte *)(param_3 + 0x315) >> 3 & 1) == 0)) {
    uVar8 = 0;
    lVar16 = DAT_0012bdd0;
    do {
      if ((*(code **)(lVar16 + 8) != (code *)0x0) &&
         (param_1 = (char *)(**(code **)(lVar16 + 8))
                                      (param_1,param_3 + uVar8 * 0x10 + 0x468,param_4),
         param_1 == (char *)0x0)) {
        return -1;
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      lVar16 = *(long *)(lVar16 + 0x40);
    } while (uVar1 < DAT_0012bdd8);
  }
  __fd = open(param_1,0x80000);
  if (__fd != -1) {
    uVar8 = 0;
    rtld_errno = 0;
    *param_2 = 0;
    do {
      sVar9 = read(__fd,(void *)((long)param_2 + uVar8 + 8),0x340 - uVar8);
      if (sVar9 < 1) {
        uVar8 = *param_2;
        break;
      }
      uVar8 = sVar9 + *param_2;
      *param_2 = uVar8;
    } while (uVar8 < 0x40);
    if ((long)uVar8 < 0x40) {
      pcVar14 = "cannot read file data";
      if (rtld_errno == 0) {
        pcVar14 = "file too short";
      }
      iVar7 = rtld_errno;
      goto LAB_0010617c;
    }
    if ((((param_2[1] == 0x10102464c457f) || (param_2[1] == 0x3010102464c457f)) &&
        (((byte)param_2[2] == 0 ||
         (*(char *)((long)param_2 + 0xf) == '\x03' && (byte)param_2[2] < 2)))) &&
       (((*(int *)((long)param_2 + 0x11) == 0 && (*(short *)((long)param_2 + 0x15) == 0)) &&
        (*(char *)((long)param_2 + 0x17) == '\0')))) {
      iVar7 = 0;
      if (*(int *)((long)param_2 + 0x1c) != 1) {
        pcVar14 = "ELF file version does not match current one";
        piVar4 = aiStack_270 + 0x80;
LAB_0010617c:
        puVar5 = (undefined1 *)piVar4;
        __s = param_1;
        if (param_7 != '\0') goto LAB_001061a0;
        do {
          lose_isra_5(iVar7,__fd,param_1,0,0,pcVar14,0);
          puVar5 = (undefined1 *)piVar4;
          __s = param_1;
LAB_001061a0:
          sVar10 = strlen(__s);
          lVar16 = -(sVar10 + 0x1f & 0xfffffffffffffff0);
          piVar4 = (int *)(puVar5 + lVar16);
          param_1 = memcpy(puVar5 + lVar16,__s,sVar10 + 1);
          free(__s);
        } while( true );
      }
      if (*(short *)((long)param_2 + 0x1a) == 0xb7) {
        if ((ushort)((short)param_2[3] - 2U) < 2) {
          if (((short)param_2[3] == 2) && ((param_5 >> 0x1d & 1) == 0)) {
            pcVar14 = "cannot dynamically load executable";
            piVar4 = aiStack_270 + 0x80;
          }
          else {
            if (*(short *)((long)param_2 + 0x3e) == 0x38) {
              uVar12 = param_2[5];
              piVar4 = (int *)((long)param_2 + uVar12 + 8);
              sVar10 = (ulong)(ushort)param_2[8] * 0x38;
              if (uVar8 < sVar10 + uVar12) {
                lVar16 = -(sVar10 + 0x1e & 0x1fffffff0);
                puVar6 = (undefined1 *)((long)aiStack_270 + lVar16 + 0x200);
                piVar3 = (int *)((long)aiStack_270 + lVar16 + 0x200);
                piVar4 = (int *)((long)aiStack_270 + lVar16 + 0x200);
                lseek64(__fd,uVar12,0);
                sVar11 = read(__fd,(void *)((long)aiStack_270 + lVar16 + 0x200),sVar10);
                if (sVar10 != sVar11) {
LAB_0010629c:
                  pcVar14 = "cannot read file data";
                  piVar4 = (int *)puVar6;
                  iVar7 = rtld_errno;
                  goto LAB_0010617c;
                }
                sVar10 = (ulong)(ushort)param_2[8] * 0x38;
              }
              if ((int *)((long)piVar4 + sVar10) <= piVar4) {
                return __fd;
              }
              piVar13 = piVar4;
              do {
                if (((*piVar13 == 4) && (uVar8 = *(ulong *)(piVar13 + 8), 0x1f < uVar8)) &&
                   (3 < *(ulong *)(piVar13 + 0xc))) {
                  __offset = *(__off64_t *)(piVar13 + 2);
                  if (*param_2 < uVar8 + __offset) {
                    lVar16 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
                    puVar6 = (undefined1 *)((long)piVar3 + lVar16);
                    puVar15 = (uint *)((long)piVar3 + lVar16);
                    lseek64(__fd,__offset,0);
                    uVar12 = read(__fd,(undefined1 *)((long)piVar3 + lVar16),uVar8);
                    piVar3 = (int *)((long)piVar3 + lVar16);
                    if (uVar8 != uVar12) goto LAB_0010629c;
                  }
                  else {
                    puVar15 = (uint *)((long)param_2 + __offset + 8);
                  }
                  for (; (*(long *)puVar15 != 0x1000000004 ||
                         (*(long *)(puVar15 + 2) != 0x554e4700000001));
                      puVar15 = (uint *)((long)puVar15 + uVar12)) {
                    uVar12 = ((ulong)*puVar15 + 3 & 0xfffffffffffffffc) +
                             ((ulong)puVar15[1] + 3 & 0xfffffffffffffffc) + 0xc;
                    if (uVar8 - 0x20 < uVar12) goto LAB_00105ff8;
                    uVar8 = uVar8 - uVar12;
                  }
                  if (uVar8 != 0) {
                    if ((puVar15[4] == 0) &&
                       (DAT_0012bccc == 0 ||
                        CONCAT21(CONCAT11((char)puVar15[5],(char)puVar15[6]),(char)puVar15[7]) <=
                        DAT_0012bccc)) {
                      return __fd;
                    }
                    goto LAB_00105f44;
                  }
                }
LAB_00105ff8:
                piVar13 = piVar13 + 0xe;
                if (piVar4 + (ulong)(ushort)param_2[8] * 0xe <= piVar13) {
                  return __fd;
                }
              } while( true );
            }
            pcVar14 = "ELF file\'s phentsize not the expected size";
            piVar4 = aiStack_270 + 0x80;
          }
        }
        else {
          pcVar14 = "only ET_DYN and ET_EXEC can be loaded";
          piVar4 = aiStack_270 + 0x80;
        }
        goto LAB_0010617c;
      }
    }
    else {
      if ((int)param_2[1] != 0x464c457f) {
        pcVar14 = "invalid ELF header";
        piVar4 = aiStack_270 + 0x80;
        iVar7 = 0;
        goto LAB_0010617c;
      }
      if (*(char *)((long)param_2 + 0xc) == '\x02') {
        if (*(char *)((long)param_2 + 0xd) == '\x01') {
          if (*(char *)((long)param_2 + 0xe) == '\x01') {
            cVar2 = *(char *)((long)param_2 + 0xf);
            if (cVar2 != '\0' && cVar2 != '\x03') {
              pcVar14 = "ELF file OS ABI invalid";
              piVar4 = aiStack_270 + 0x80;
              iVar7 = 0;
            }
            else if (((byte)param_2[2] == 0) || (cVar2 == '\x03' && (byte)param_2[2] < 2)) {
              iVar7 = memcmp((void *)((long)param_2 + 0x11),&DAT_00117991,7);
              if (iVar7 == 0) {
                pcVar14 = "internal error";
                piVar4 = aiStack_270 + 0x80;
                iVar7 = 0;
              }
              else {
                pcVar14 = "nonzero padding in e_ident";
                piVar4 = aiStack_270 + 0x80;
                iVar7 = 0;
              }
            }
            else {
              pcVar14 = "ELF file ABI version invalid";
              piVar4 = aiStack_270 + 0x80;
              iVar7 = 0;
            }
          }
          else {
            pcVar14 = "ELF file version ident does not match current one";
            piVar4 = aiStack_270 + 0x80;
            iVar7 = 0;
          }
        }
        else {
          pcVar14 = "ELF file data encoding not little-endian";
          piVar4 = aiStack_270 + 0x80;
          iVar7 = 0;
        }
        goto LAB_0010617c;
      }
      *param_6 = 1;
    }
LAB_00105f44:
    close(__fd);
    rtld_errno = 2;
  }
  return -1;
}

