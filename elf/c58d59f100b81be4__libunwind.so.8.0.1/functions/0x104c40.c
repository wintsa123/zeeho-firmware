// 功能：功能未能确认；可见对 pthread_once、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_00104c40
// address: 0x104c40
// body: available
// range: 0x104c40-0x1050d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11c188 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104c40(long *param_1,long param_2,int *param_3)

{
  ulong *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  long *__pointer;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  int local_8;
  
  if ((param_1 == (long *)0x0 || param_2 == 0) || (param_3 == (int *)0x0)) {
    return 0xfffffff8;
  }
  iVar3 = *param_3;
  if (iVar3 < 1) {
    return 0xfffffff8;
  }
  *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) | 1;
  lVar14 = param_1[2];
  uVar13 = param_1[3];
  lVar16 = *(long *)param_1[0x27];
  pthread_once((pthread_once_t *)&DAT_0013d1b0,FUN_001049a0);
  if (DAT_0013d1a0 == 0) {
    __pointer = (long *)FUN_00104b00();
  }
  else {
    lVar17 = tpidr_el0;
    pcVar5 = (code *)PTR_0011c188;
    lVar11 = (*pcVar5)(&PTR_0011c188);
    __pointer = *(long **)(lVar17 + lVar11 + 8);
    if (__pointer != (long *)0x0) goto LAB_00104d48;
    __pointer = (long *)FUN_00104a68();
    pthread_setspecific(DAT_0013d148,__pointer);
    *(long **)(lVar17 + lVar11 + 8) = __pointer;
  }
  if (__pointer == (long *)0x0) {
    *param_3 = 0;
    *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) & 0xfe;
    return 0xfffffffe;
  }
LAB_00104d48:
  lVar17 = 0;
  uVar18 = 0;
  do {
    lVar11 = 0x10;
    local_8 = (int)lVar17;
    uVar13 = uVar13 - ((ulong)(*(byte *)(param_1 + 0x6b) >> 1) & 1);
    uVar4 = 1 << (ulong)((uint)__pointer[1] & 0x1f);
    uVar10 = (ulong)uVar4;
    uVar19 = uVar13 * -0x61c8864680b583ea >> 0x2b;
    uVar7 = uVar10 - 1 & uVar19;
    do {
      puVar15 = (ulong *)(*__pointer + uVar7 * 0x18);
      uVar12 = *(ulong *)(*__pointer + uVar7 * 0x18);
      if (uVar13 == uVar12) goto LAB_00104f20;
      if (uVar12 == 0) {
        if ((ulong)__pointer[2] < (ulong)(uVar4 >> 1)) goto LAB_00104e24;
        break;
      }
      uVar7 = uVar7 + 1;
      if (uVar10 <= uVar7) {
        uVar7 = uVar7 - uVar10;
      }
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    lVar11 = __pointer[1] + 2;
    uVar7 = (ulong)(uint)(1 << (ulong)((uint)lVar11 & 0x1f));
    lVar8 = FUN_001049e8(uVar7);
    if (lVar8 == 0) {
      uVar7 = 0xfffffff6;
LAB_0010509c:
      *param_3 = local_8;
      return uVar7;
    }
    munmap((void *)*__pointer,(ulong)uVar4 * 0x18);
    lVar20 = (uVar7 - 1 & uVar19) * 0x18;
    puVar15 = (ulong *)(lVar8 + lVar20);
    lVar20 = *(long *)(lVar8 + lVar20);
    *__pointer = lVar8;
    __pointer[1] = lVar11;
    __pointer[2] = 0;
    if (lVar20 == 0) {
LAB_00104e24:
      __pointer[2] = __pointer[2] + 1;
    }
    *(byte *)(puVar15 + 1) = (byte)puVar15[1] & 0xf8 | 8;
    *puVar15 = uVar13;
    puVar15[1] = puVar15[1] & 0xfffffffc0000000f;
    *(undefined4 *)((long)puVar15 + 0xc) = 0xfffffffc;
    *(uint *)(puVar15 + 2) = (uint)puVar15[2] | 0x3fffffff;
    puVar15[2] = puVar15[2] | 0xfffffffc0000000;
    param_1[2] = lVar14;
    param_1[3] = ((ulong)(*(byte *)(param_1 + 0x6b) >> 1) & 1) + uVar13;
    lVar11 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1d);
    param_1[0x27] = lVar11;
    lVar11 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x1f);
    param_1[0x29] = lVar11;
    lVar11 = FUN_001039b0(*(undefined8 *)(*param_1 + 1000),0x20);
    param_1[0x2a] = lVar11;
    uVar7 = puVar15[1];
    param_1[0x75] = *puVar15;
    param_1[0x76] = uVar7;
    param_1[0x77] = puVar15[2];
    if ((long *)param_1[0x27] != (long *)0x0) {
      *(long *)param_1[0x27] = lVar16;
      if ((long *)param_1[0x29] != (long *)0x0) {
        *(long *)param_1[0x29] = lVar14;
        if ((ulong *)param_1[0x2a] != (ulong *)0x0) {
          *(ulong *)param_1[0x2a] = uVar13;
          iVar6 = _ULaarch64_step(param_1);
          if (-1 < iVar6) {
            uVar7 = param_1[0x76];
            *puVar15 = param_1[0x75];
            puVar15[1] = uVar7;
            puVar15[2] = param_1[0x77];
            if (iVar6 == 0) {
              *(byte *)(puVar15 + 1) = (byte)puVar15[1] | 4;
            }
          }
        }
      }
    }
LAB_00104f20:
    bVar9 = (byte)puVar15[1];
    if ((bVar9 >> 2 & 1) != 0) {
      uVar7 = 0;
      goto LAB_0010509c;
    }
    iVar6 = (int)((long)((ulong)bVar9 << 0x3e) >> 0x3e);
    if (iVar6 == -1) {
      lVar11 = ((long)(puVar15[1] << 0x1e) >> 0x22) + lVar14;
      if ((int)param_1[0x7c] == 0) {
        lVar16 = *(long *)(lVar11 + 0xf0);
        uVar18 = *(ulong *)(lVar11 + 0xf8);
        lVar14 = *(long *)(lVar11 + 0x100);
        uVar13 = *(ulong *)(lVar11 + 0x108);
        uVar7 = 0;
      }
      else if (((lVar11 == -0x108) || (uVar13 = *(ulong *)(lVar11 + 0x108), lVar11 == -0xf0)) ||
              (lVar16 = *(long *)(lVar11 + 0xf0), lVar11 == -0x100)) {
        uVar7 = 0xffffffff;
      }
      else {
        lVar14 = *(long *)(lVar11 + 0x100);
        if (lVar11 == -0xf8) {
          uVar7 = (long)((ulong)bVar9 << 0x3e) >> 0x3e & 0xffffffff;
        }
        else {
          uVar7 = 0;
          uVar18 = *(ulong *)(lVar11 + 0xf8);
        }
      }
      bVar9 = *(byte *)(param_1 + 0x6b) & 0xfd;
    }
    else {
      if (-2 < iVar6) {
        if (iVar6 != 1) {
          uVar7 = 0xfffffffb;
          goto LAB_0010509c;
        }
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
      if ((bVar9 & 8) == 0) {
        lVar14 = lVar16;
      }
      lVar14 = lVar14 + ((long)(puVar15[1] << 0x1e) >> 0x22);
      uVar10 = uVar18;
      if ((~(ulong)(uint)puVar15[2] & 0x3fffffff) == 0) {
        if (uVar18 != 0) {
          uVar10 = 0;
          uVar13 = uVar18;
        }
LAB_00104f88:
        if ((*(uint *)((long)puVar15 + 0xc) & 0xfffffffc) != 0xfffffffc) {
          lVar11 = (long)((ulong)*(uint *)((long)puVar15 + 0xc) << 0x20) >> 0x22;
          plVar2 = (long *)(lVar11 + lVar14);
          if ((int)param_1[0x7c] == 0) {
            lVar16 = *(long *)(lVar11 + lVar14);
            uVar7 = 0;
            goto LAB_00104fd4;
          }
          if (plVar2 == (long *)0x0) goto LAB_00105020;
          lVar16 = *plVar2;
        }
        uVar7 = 0;
      }
      else {
        lVar11 = (long)((ulong)(uint)puVar15[2] << 0x22) >> 0x22;
        puVar1 = (ulong *)(lVar11 + lVar14);
        if ((int)param_1[0x7c] == 0) {
          uVar13 = *(ulong *)(lVar11 + lVar14);
          goto LAB_00104f88;
        }
        if (puVar1 != (ulong *)0x0) {
          uVar13 = *puVar1;
          goto LAB_00104f88;
        }
LAB_00105020:
        uVar7 = 0xffffffff;
      }
LAB_00104fd4:
      bVar9 = *(byte *)(param_1 + 0x6b) | 2;
      uVar18 = uVar10;
    }
    *(byte *)(param_1 + 0x6b) = bVar9;
    if (((int)uVar7 != 0) || (uVar13 < 0x4000)) goto LAB_0010509c;
    local_8 = local_8 + 1;
    *(ulong *)(param_2 + lVar17 * 8) = uVar13 - ((ulong)(*(byte *)(param_1 + 0x6b) >> 1) & 1);
    lVar17 = lVar17 + 1;
    if (iVar3 <= (int)lVar17) goto LAB_0010509c;
  } while( true );
}

