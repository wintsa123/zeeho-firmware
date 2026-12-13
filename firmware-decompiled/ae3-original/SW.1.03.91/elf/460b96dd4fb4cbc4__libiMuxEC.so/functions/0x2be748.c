// 功能：功能未能确认；可见对 BIO_new_fp、X509_NAME_print 的调用。
// rea decompile_all
// name: X509_NAME_print_ex_fp
// address: 0x2be748
// body: available
// range: 0x2be748-0x2becf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_NAME_print_ex_fp(FILE *fp,X509_NAME *nm,int indent,ulong flags)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIO *bp;
  size_t sVar5;
  ulong uVar6;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  ASN1_STRING *pAVar7;
  size_t sVar8;
  char *__s;
  int iVar9;
  int iVar10;
  int loc;
  int iVar11;
  size_t local_d0;
  int local_bc;
  int local_a8;
  int local_a4;
  char *local_98;
  undefined *local_90;
  char *local_88;
  size_t local_80;
  size_t local_78;
  int local_58;
  char acStack_50 [80];
  
  if (flags == 0) {
    bp = BIO_new_fp(fp,0);
    if (bp == (BIO *)0x0) {
      return -1;
    }
    iVar2 = X509_NAME_print(bp,nm,indent);
    BIO_free(bp);
    return iVar2;
  }
  if (indent < 0) {
    indent = 0;
  }
  else if ((indent != 0) && (fp != (FILE *)0x0)) {
    iVar2 = 0;
    do {
      sVar5 = fwrite(" ",1,1,fp);
      if (sVar5 != 1) {
        return -1;
      }
      iVar2 = iVar2 + 1;
    } while (indent != iVar2);
  }
  uVar6 = flags & 0xf0000;
  if (uVar6 == 0x20000) {
    local_a8 = 0;
    local_a4 = 3;
    local_90 = &DAT_0030ea88;
    local_88 = ", ";
    local_80 = 3;
    local_78 = 2;
    local_58 = 2;
  }
  else if (uVar6 < 0x20001) {
    if (uVar6 != 0x10000) {
      return -1;
    }
    local_a8 = 0;
    local_a4 = 1;
    local_90 = &DAT_0030ea90;
    local_88 = ",";
    local_80 = 1;
    local_78 = 1;
    local_58 = 1;
  }
  else if (uVar6 == 0x30000) {
    local_a8 = 0;
    local_a4 = 3;
    local_90 = &DAT_0030ea88;
    local_88 = "; ";
    local_80 = 3;
    local_78 = 2;
    local_58 = 2;
  }
  else {
    if (uVar6 != 0x40000) {
      return -1;
    }
    local_a4 = 3;
    local_90 = &DAT_0030ea88;
    local_88 = "\n";
    local_80 = 3;
    local_78 = 1;
    local_58 = 1;
    local_a8 = indent;
  }
  if (((uint)flags >> 0x17 & 1) == 0) {
    local_d0 = 1;
    local_bc = 1;
    local_98 = "=";
  }
  else {
    local_d0 = 3;
    local_bc = 3;
    local_98 = " = ";
  }
  uVar1 = (uint)flags & 0x600000;
  iVar2 = X509_NAME_entry_count(nm);
  if (0 < iVar2) {
    iVar2 = iVar2 + -1;
    loc = 0;
    iVar4 = -1;
    do {
      if ((flags & 0x100000) == 0) {
        ne = X509_NAME_get_entry(nm,loc);
        iVar3 = ne->set;
        if (iVar4 != -1) goto LAB_002be8fc;
      }
      else {
        ne = X509_NAME_get_entry(nm,iVar2);
        iVar3 = ne->set;
        if (iVar4 != -1) {
LAB_002be8fc:
          if (iVar3 == iVar4) {
            iVar3 = iVar4;
            if (fp != (FILE *)0x0) {
              sVar5 = fwrite(local_90,1,local_80,fp);
              if (sVar5 != local_80) {
                return -1;
              }
              iVar3 = ne->set;
            }
            indent = indent + local_a4;
          }
          else {
            if (fp != (FILE *)0x0) {
              sVar5 = fwrite(local_88,1,local_78,fp);
              if (sVar5 != local_78) {
                return -1;
              }
              iVar4 = 0;
              if (local_a8 != 0) {
                do {
                  sVar5 = fwrite(" ",1,1,fp);
                  if (sVar5 != 1) {
                    return -1;
                  }
                  iVar4 = iVar4 + 1;
                } while (local_a8 != iVar4);
              }
              iVar3 = ne->set;
            }
            indent = local_a8 + local_58 + indent;
          }
        }
      }
      o = X509_NAME_ENTRY_get_object(ne);
      pAVar7 = X509_NAME_ENTRY_get_data(ne);
      iVar4 = OBJ_obj2nid(o);
      if (uVar1 != 0x600000) {
        if (uVar1 == 0x400000 || iVar4 == 0) {
          OBJ_obj2txt(acStack_50,0x50,o,1);
          sVar5 = strlen(acStack_50);
          iVar11 = (int)sVar5;
          iVar9 = 0;
          __s = acStack_50;
LAB_002beb60:
          if (fp == (FILE *)0x0) {
            if ((iVar11 < iVar9) && ((flags & 0x2000000) != 0)) goto LAB_002bebb4;
          }
          else {
            sVar8 = fwrite(__s,1,(long)iVar11,fp);
            if (sVar8 != (sVar5 & 0xffffffff)) {
              return -1;
            }
            if ((iVar11 < iVar9) && ((flags & 0x2000000) != 0)) {
LAB_002bebb4:
              iVar9 = iVar9 - iVar11;
              if ((0 < iVar9) && (fp != (FILE *)0x0)) {
                iVar10 = 0;
                do {
                  sVar5 = fwrite(" ",1,1,fp);
                  if (sVar5 != 1) {
                    return -1;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar9 != iVar10);
              }
              indent = indent + iVar9;
              if (fp == (FILE *)0x0) goto LAB_002beab0;
            }
LAB_002bea90:
            sVar5 = fwrite(local_98,1,local_d0,fp);
            if (local_d0 != sVar5) {
              return -1;
            }
          }
        }
        else {
          if ((flags & 0x600000) == 0) {
            __s = OBJ_nid2sn(iVar4);
            sVar5 = strlen(__s);
            iVar11 = (int)sVar5;
            iVar9 = 10;
            goto LAB_002beb60;
          }
          if (uVar1 == 0x200000) {
            __s = OBJ_nid2ln(iVar4);
            sVar5 = strlen(__s);
            iVar11 = (int)sVar5;
            iVar9 = 0x19;
            goto LAB_002beb60;
          }
          if (fp != (FILE *)0x0) {
            sVar5 = fwrite("",1,0,fp);
            if (sVar5 != 0) {
              return -1;
            }
            iVar11 = 0;
            goto LAB_002bea90;
          }
          iVar11 = 0;
        }
LAB_002beab0:
        indent = indent + local_bc + iVar11;
      }
      uVar6 = flags;
      if ((iVar4 == 0) && (uVar6 = flags | 0x80, (flags & 0x1000000) == 0)) {
        uVar6 = flags;
      }
      iVar4 = FUN_002bc0a8(fp,uVar6,pAVar7);
      if (iVar4 < 0) {
        return -1;
      }
      iVar2 = iVar2 + -1;
      indent = indent + iVar4;
      loc = loc + 1;
      iVar4 = iVar3;
    } while (iVar2 != -1);
  }
  return indent;
}

