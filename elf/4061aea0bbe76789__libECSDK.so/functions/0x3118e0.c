// 功能：功能未能确认；可见对 std::__cxx11::string::append、x_GetTagName_abi_cxx11_ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_InsertNew
// address: 0x3118e0
// body: available
// range: 0x3118e0-0x311f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_InsertNew(int, int&, ECSDK_MARKUP::NodePos&) */

uint __thiscall
ECSDK_MARKUP::CMarkup::x_InsertNew(CMarkup *this,int param_1,int *param_2,NodePos *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  FilePos *this_00;
  int iVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  char *local_40;
  ulong local_38;
  char acStack_30 [16];
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  uVar17 = (ulong)(uint)param_1;
  uVar3 = *param_2;
  iVar16 = *(int *)(param_3 + 8);
  uVar15 = *(uint *)(param_3 + 0xc);
  iVar1 = param_1 >> 0x10;
  if (param_1 == 0) {
    if (uVar3 != 0) {
      if (iVar16 == 0) {
        bVar6 = false;
        bVar5 = false;
        plVar14 = *(long **)(this + 0x78);
        goto LAB_00311aa0;
      }
      bVar6 = false;
LAB_00311bc4:
      bVar5 = false;
      if ((uVar15 >> 0xd & 1) != 0) goto LAB_00311ae8;
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + iVar16;
      if ((uVar15 & 0x1002) == 0) goto LAB_00311af4;
      goto joined_r0x00311b64;
    }
    bVar6 = false;
LAB_00311a3c:
    if ((iVar16 != 0) || ((*(uint *)(this + 0x60) >> 5 & 1) != 0)) goto LAB_00311bc4;
    lVar9 = (uVar17 & 0xffff) * 0x20;
    lVar13 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
    lVar7 = lVar13 + lVar9;
    iVar12 = *(int *)(lVar13 + lVar9);
    if ((uVar15 & 0x3000) == 0) {
      iVar12 = (iVar12 + *(int *)(lVar7 + 4)) - (uint)(*(ushort *)(lVar7 + 10) >> 6);
      *(int *)(param_3 + 4) = iVar12;
      if ((uVar15 & 0x1002) != 0) {
        bVar5 = false;
        goto LAB_00311b6c;
      }
      goto LAB_00311af8;
    }
    bVar5 = false;
    *(uint *)(param_3 + 4) = (*(uint *)(lVar7 + 8) & 0x3fffff) + iVar12;
    if ((uVar15 & 0x1002) == 0) goto LAB_00311af4;
LAB_00311b6c:
    uVar3 = *param_2;
    if (uVar3 == 0) {
      if ((uVar15 & 0x2000) == 0) {
        uVar3 = *(uint *)(*(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8) +
                          (uVar17 & 0xffff) * 0x20 + 0x14);
        if (uVar3 != 0) {
          lVar7 = *(long *)(**(long **)(this + 0x78) + (long)((int)uVar3 >> 0x10) * 8) +
                  ((ulong)uVar3 & 0xffff) * 0x20;
          goto LAB_00311e0c;
        }
      }
    }
    else if ((uVar15 & 0x2000) != 0) {
      lVar7 = *(long *)(**(long **)(this + 0x78) + (long)((int)uVar3 >> 0x10) * 8) +
              ((ulong)uVar3 & 0xffff) * 0x20;
      if ((*(uint *)(lVar7 + 0xc) >> 0x13 & 1) == 0) {
LAB_00311e0c:
        *param_2 = *(int *)(lVar7 + 0x1c);
        uVar15 = *(uint *)(param_3 + 0xc);
      }
      else {
        *param_2 = 0;
        uVar15 = *(uint *)(param_3 + 0xc);
      }
    }
  }
  else {
    plVar14 = *(long **)(this + 0x78);
    lVar9 = (uVar17 & 0xffff) * 0x20;
    lVar13 = *(long *)(*plVar14 + (long)iVar1 * 8);
    lVar7 = lVar13 + lVar9;
    uVar2 = *(uint *)(lVar7 + 4);
    uVar11 = *(uint *)(lVar7 + 8) & 0x3fffff;
    bVar5 = uVar2 == uVar11;
    bVar6 = (uint)(*(ushort *)(lVar7 + 10) >> 6) == uVar2 - uVar11;
    if ((uVar3 == 0) || (iVar16 != 0)) {
      if (uVar2 != uVar11) goto LAB_00311a3c;
      iVar12 = uVar2 + *(int *)(lVar13 + lVar9);
      if ((*(uint *)(lVar7 + 0xc) >> 0x14 & 1) == 0) {
        bVar5 = true;
        *(int *)(param_3 + 4) = iVar12 + -1;
      }
      else {
        bVar5 = true;
        *(int *)(param_3 + 4) = iVar12;
      }
    }
    else {
LAB_00311aa0:
      lVar7 = *plVar14;
      iVar12 = *(int *)(*(long *)(lVar7 + (long)((int)uVar3 >> 0x10) * 8) +
                       ((ulong)uVar3 & 0xffff) * 0x20);
      *(int *)(param_3 + 4) = iVar12;
      if ((uVar15 >> 0xd & 1) == 0) {
        *(int *)(param_3 + 4) =
             *(int *)(*(long *)(lVar7 + (long)(*param_2 >> 0x10) * 8) +
                      ((ulong)(uint)*param_2 & 0xffff) * 0x20 + 4) + iVar12;
LAB_00311ae8:
        if ((uVar15 & 0x1002) != 0 || bVar5) goto joined_r0x00311b64;
      }
      else if ((uVar15 & 0x1002) != 0 || bVar5) goto LAB_00311b6c;
LAB_00311af4:
      iVar12 = *(int *)(param_3 + 4);
LAB_00311af8:
      bVar4 = *(byte *)(*(long *)this + (long)iVar12);
      if (bVar4 == 0) {
        iVar8 = iVar12;
LAB_00311b58:
        iVar12 = iVar8;
      }
      else {
        uVar3 = bVar4 - 9;
        if ((uVar3 & 0xff) < 0x18) {
          if ((&DAT_00423c28)[(int)uVar3] != '\0') {
            lVar7 = (long)(iVar12 + 1);
            do {
              bVar4 = *(byte *)(*(long *)this + lVar7);
              iVar8 = (int)lVar7;
              if (bVar4 == 0) goto LAB_00311b58;
              uVar3 = bVar4 - 9;
              if (0x17 < (uVar3 & 0xff)) goto LAB_00311ee8;
              lVar7 = lVar7 + 1;
            } while ((&DAT_00423c28)[(int)uVar3] != '\0');
          }
        }
        else {
          iVar8 = iVar12;
LAB_00311ee8:
          if (bVar4 == 0x3c || bVar4 == 0) {
            iVar12 = iVar8;
          }
        }
      }
      *(int *)(param_3 + 4) = iVar12;
      bVar5 = false;
    }
joined_r0x00311b64:
    if (iVar16 == 0) goto LAB_00311b6c;
  }
  *(int *)(param_3 + 8) = (int)*(undefined8 *)(param_3 + 0x18);
  if ((uVar15 >> 1 & 1) == 0) {
    if (bVar6 || bVar5) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    }
    std::__cxx11::string::append((string *)(param_3 + 0x10),"\n");
  }
  if (bVar5) {
    x_GetTagName_abi_cxx11_((int)this);
    local_20 = local_10;
    uStack_18 = 0;
    local_10[0] = 0;
    if ((*(uint *)(param_3 + 0xc) >> 1 & 1) == 0) {
                    /* try { // try from 00311cd8 to 00311e3b has its CatchHandler @ 00311f20 */
      std::__cxx11::string::assign((string *)&local_20,">\n");
    }
    else {
      std::__cxx11::string::assign((string *)&local_20,">");
    }
    std::__cxx11::string::_M_append
              ((string *)&local_20,*(char **)(param_3 + 0x10),*(ulong *)(param_3 + 0x18));
    std::__cxx11::string::append((string *)&local_20,"</");
    std::__cxx11::string::_M_append((string *)&local_20,local_40,local_38);
    std::__cxx11::string::_M_assign((string *)(param_3 + 0x10),(string *)&local_20);
    lVar9 = (ulong)(param_1 & 0xffff) * 0x20;
    lVar13 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
    lVar7 = lVar13 + lVar9;
    iVar16 = *(int *)(lVar7 + 4) + *(int *)(lVar13 + lVar9);
    bVar6 = (*(uint *)(lVar7 + 0xc) >> 0x14 & 1) == 0;
    if (bVar6) {
      iVar16 = iVar16 + -2;
      *(uint *)(lVar7 + 8) =
           *(uint *)(lVar7 + 8) & 0xffc00000 | (*(uint *)(lVar7 + 8) & 0x3fffff) - 1 & 0x3fffff;
    }
    else {
      iVar16 = iVar16 + -1;
      *(uint *)(lVar7 + 0xc) = *(uint *)(lVar7 + 0xc) ^ 0x100000;
    }
    uVar15 = (uint)bVar6;
    *(ushort *)(lVar7 + 10) = *(ushort *)(lVar7 + 10) & 0x3f | ((short)local_38 + 3) * 0x40;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 != acStack_30) {
      operator_delete(local_40);
    }
    if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) goto LAB_00311a00;
    iVar10 = (int)*(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(this + 0x28) = 0;
    iVar8 = (int)*(undefined8 *)(this + 8);
    **(undefined1 **)(this + 0x20) = 0;
    iVar12 = *(int *)(*(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8) +
                     (ulong)(param_1 & 0xffff) * 0x20);
  }
  else {
    uVar15 = *(uint *)(param_3 + 0xc) & 0x1000;
    if ((*(uint *)(param_3 + 0xc) >> 0xc & 1) == 0) {
      if (bVar6) {
        std::operator+("\n",(string *)(param_3 + 0x10));
        std::__cxx11::string::operator=((string *)(param_3 + 0x10),(string *)&local_20);
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        lVar7 = (uVar17 & 0xffff) * 0x20;
        lVar9 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
        iVar16 = (*(uint *)(lVar9 + lVar7 + 8) & 0x3fffff) + *(int *)(lVar9 + lVar7);
        goto LAB_003119f8;
      }
      uVar3 = *(uint *)(this + 0x60);
      iVar16 = *(int *)(param_3 + 4);
    }
    else {
      lVar9 = (uVar17 & 0xffff) * 0x20;
      lVar13 = *(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8);
      lVar7 = lVar13 + lVar9;
      uVar15 = *(uint *)(lVar7 + 8) & 0x3fffff;
      iVar16 = uVar15 + *(int *)(lVar13 + lVar9);
      uVar15 = (*(int *)(lVar7 + 4) - uVar15) - (uint)(*(ushort *)(lVar7 + 10) >> 6);
LAB_003119f8:
      uVar3 = *(uint *)(this + 0x60);
    }
    if ((uVar3 >> 5 & 1) == 0) goto LAB_00311a00;
    iVar12 = *(int *)(param_3 + 4);
    iVar10 = (int)*(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(this + 0x28) = 0;
    iVar8 = (int)*(undefined8 *)(this + 8);
    **(undefined1 **)(this + 0x20) = 0;
  }
  if (iVar12 != 0) {
    this_00 = *(FilePos **)(this + 0x68);
    iVar8 = (iVar8 + iVar10) - uVar15;
    if (*(int *)(this_00 + 0x10) < iVar8) {
      iVar10 = 0xf;
      if (*(CMarkup **)this != this + 0x10) {
        iVar10 = *(int *)(this + 0x10);
      }
      if (iVar10 < iVar8) {
        if (bVar5) {
          *(undefined4 *)
           (*(long *)(**(long **)(this + 0x78) + (long)iVar1 * 8) + (uVar17 & 0xffff) * 0x20) = 0;
        }
        iVar16 = iVar16 - iVar12;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) - iVar12;
        FilePos::FileFlush(this_00,(string *)this,iVar12,false);
        std::__cxx11::string::_M_assign
                  ((string *)(this + 0x20),(string *)(*(long *)(this + 0x68) + 0x30));
      }
    }
  }
LAB_00311a00:
  x_DocChange(this,iVar16,uVar15,(string *)(param_3 + 0x10));
  return uVar15;
}

