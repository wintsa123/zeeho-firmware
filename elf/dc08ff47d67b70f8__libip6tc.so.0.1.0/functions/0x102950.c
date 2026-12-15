// 功能：功能未能确认；可见对 strlen、__errno_location 的调用。
// rea decompile_all
// name: ip6tc_init
// address: 0x102950
// body: available
// range: 0x102950-0x102e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102a18 to 0x101970 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ip6tc_init(char *param_1)

{
  int *piVar1;
  void *__src;
  uint uVar2;
  ushort uVar3;
  FILE *param0;
  socklen_t sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  int *piVar9;
  char *pcVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  long *__ptr;
  int *piVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint uVar17;
  socklen_t local_68 [3];
  undefined1 auStack_5c [4];
  char acStack_58 [80];
  uint local_8;
  
  while( true ) {
    DAT_001152f8 = ip6tc_init;
    sVar8 = strlen(param_1);
    if (0x1f < sVar8) {
      piVar9 = __errno_location();
      *piVar9 = 0x16;
      return (int *)0x0;
    }
    iVar5 = socket(10,3,0xff);
    if (iVar5 < 0) {
      return (int *)0x0;
    }
    iVar6 = fcntl(iVar5,2,1);
    param0 = _stderr;
    if (iVar6 == -1) {
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      fprintf(param0,"Could not set close on exec: %s\n",pcVar10);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_68[1] = 0x54;
    strcpy(acStack_58,param_1);
    iVar6 = getsockopt(iVar5,0x29,0x40,acStack_58,local_68 + 1);
    if (iVar6 < 0) break;
    piVar9 = malloc(0xa0);
    if (piVar9 == (int *)0x0) {
      piVar9 = __errno_location();
      *piVar9 = 0xc;
      break;
    }
    piVar1 = piVar9 + 2;
    memset(piVar9,0,0x98);
    *(int **)(piVar9 + 2) = piVar1;
    *(int **)(piVar9 + 4) = piVar1;
    strcpy((char *)(piVar9 + 0x10),acStack_58);
    pcVar10 = malloc((ulong)local_8 + 0x28);
    *(char **)(piVar9 + 0x26) = pcVar10;
    if (pcVar10 == (char *)0x0) {
      free(piVar9);
      break;
    }
    strcpy(pcVar10,acStack_58);
    *piVar9 = iVar5;
    memcpy(piVar9 + 0x10,acStack_58,0x54);
    iVar6 = piVar9[0x24];
    *(int *)(pcVar10 + 0x20) = iVar6;
    local_68[0] = iVar6 + 0x28;
    iVar5 = getsockopt(iVar5,0x29,0x41,pcVar10,local_68);
    if (-1 < iVar5) {
      local_68[2] = 0;
      uVar17 = 0;
      piVar9[0xf] = 1;
      while( true ) {
        uVar2 = *(uint *)(*(long *)(piVar9 + 0x26) + 0x20);
        if (uVar2 <= uVar17) break;
        lVar11 = *(long *)(piVar9 + 0x26) + 0x28;
        __src = (void *)(lVar11 + (ulong)uVar17);
        if ((ulong)*(ushort *)((long)__src + 0x8e) + (ulong)uVar17 == (ulong)uVar2) {
          FUN_001025b8(piVar9 + 6,local_68[2]);
          piVar9[6] = 0;
          piVar9[7] = 0;
        }
        else {
          uVar3 = *(ushort *)((long)__src + 0x8c);
          iVar5 = strcmp((char *)((long)__src + (ulong)uVar3 + 2),"ERROR");
          if (iVar5 == 0) {
            lVar11 = FUN_00101fcc((long)__src + (ulong)uVar3 + 0x20,0);
            if (lVar11 == 0) {
LAB_00102bd0:
              piVar12 = __errno_location();
              iVar5 = -0xc;
              goto LAB_00102bd8;
            }
            piVar9[10] = piVar9[10] + 1;
            FUN_001028ac(piVar9,lVar11,uVar17,local_68 + 2);
          }
          else {
            uVar13 = 0;
            do {
              if (((1 << (ulong)((uint)uVar13 & 0x1f) & piVar9[0x18]) != 0) &&
                 (__src == (void *)(lVar11 + (ulong)(uint)piVar9[uVar13 + 0x19]))) {
                iVar5 = (uint)uVar13 + 1;
                lVar11 = FUN_00101fcc((&PTR_s_PREROUTING_00114ca8)[uVar13 & 0xffffffff],iVar5);
                if (lVar11 == 0) goto LAB_00102bd0;
                *(int *)(lVar11 + 0x30) = iVar5;
                FUN_001028ac(piVar9,lVar11,uVar17,local_68 + 2);
                break;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != 5);
            __ptr = (long *)FUN_00101ccc(*(undefined8 *)(piVar9 + 6),
                                         *(undefined2 *)((long)__src + 0x8e));
            sVar4 = local_68[2];
            if (__ptr == (long *)0x0) {
              piVar12 = __errno_location();
              iVar5 = 0xc;
LAB_00102bd8:
              *piVar12 = iVar5;
              break;
            }
            uVar3 = *(ushort *)((long)__src + 0x8e);
            *(socklen_t *)(__ptr + 4) = local_68[2];
            *(uint *)((long)__ptr + 0x24) = uVar17;
            memcpy(__ptr + 8,__src,(ulong)uVar3);
            uVar13 = (ulong)*(ushort *)((long)__src + 0x8c);
            uVar7 = 1;
            *(undefined4 *)(__ptr + 3) = 1;
            *(socklen_t *)((long)__ptr + 0x1c) = sVar4;
            if (*(char *)((long)__src + uVar13 + 2) == '\0') {
              if (*(short *)((long)__src + uVar13) != 0x28) {
                piVar12 = __errno_location();
                *piVar12 = 0x16;
                free(__ptr);
                break;
              }
              iVar5 = *(int *)((long)__src + uVar13 + 0x20);
              if (-1 < iVar5) {
                uVar7 = 2;
                if (iVar5 != *(ushort *)((long)__src + 0x8e) + uVar17) {
                  uVar7 = 3;
                }
                goto LAB_00102d74;
              }
              *(undefined4 *)(__ptr + 5) = 0;
            }
            else {
LAB_00102d74:
              *(undefined4 *)(__ptr + 5) = uVar7;
            }
            lVar11 = *(long *)(piVar9 + 6);
            puVar15 = *(undefined8 **)(lVar11 + 0x68);
            *(long **)(lVar11 + 0x68) = __ptr;
            *__ptr = lVar11 + 0x60;
            __ptr[1] = (long)puVar15;
            *puVar15 = __ptr;
            *(int *)(lVar11 + 0x58) = *(int *)(lVar11 + 0x58) + 1;
          }
        }
        local_68[2] = local_68[2] + 1;
        uVar17 = uVar17 + *(ushort *)((long)__src + 0x8e);
      }
      iVar5 = FUN_00101d14(piVar9);
      if (-1 < iVar5) {
        FUN_00101b4c(piVar9);
        piVar12 = *(int **)(piVar9 + 2);
        do {
          if (piVar1 == piVar12) {
            return piVar9;
          }
          for (piVar16 = *(int **)(piVar12 + 0x18); piVar16 != piVar12 + 0x18;
              piVar16 = *(int **)piVar16) {
            if (piVar16[10] == 3) {
              uVar17 = *(uint *)((long)piVar16 + (ulong)*(ushort *)(piVar16 + 0x33) + 0x60);
              piVar14 = *(int **)(piVar9 + 2);
              if (piVar1 == piVar14) goto LAB_00102b00;
              if (piVar9[0xf] != 0) {
                piVar14 = (int *)FUN_00101eb0(0,uVar17,auStack_5c,piVar9,1);
              }
              puVar15 = (undefined8 *)**(undefined8 **)(piVar14 + 2);
              while( true ) {
                if (*(undefined8 **)(piVar14 + 2) == puVar15) goto LAB_00102b00;
                if ((*(uint *)((long)puVar15 + 0x74) <= uVar17) &&
                   (uVar17 <= *(uint *)((long)puVar15 + 0x7c))) break;
                puVar15 = (undefined8 *)*puVar15;
              }
              iVar5 = *(int *)((long)puVar15 + 0x34);
              *(undefined8 **)(piVar16 + 0xc) = puVar15;
              *(int *)((long)puVar15 + 0x34) = iVar5 + 1;
            }
          }
          piVar12 = *(int **)piVar12;
        } while( true );
      }
    }
LAB_00102b00:
    ip6tc_free(piVar9);
    piVar9 = __errno_location();
    if (*piVar9 != 0xb) {
      return (int *)0x0;
    }
  }
  close(iVar5);
  return (int *)0x0;
}

