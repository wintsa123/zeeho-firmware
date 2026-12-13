// 功能：功能未能确认；可见对 X509_NAME_print、BIO_write 的调用。
// rea decompile_all
// name: X509_NAME_print_ex
// address: 0x2be240
// body: available
// range: 0x2be240-0x2be747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int len;
  ulong uVar9;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  ASN1_STRING *pAVar10;
  char *__s;
  size_t sVar11;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  char *local_88;
  undefined *local_80;
  char *local_78;
  char *local_70;
  char acStack_50 [80];
  
  if (flags == 0) {
    iVar3 = X509_NAME_print(out,nm,indent);
    return iVar3;
  }
  if (indent < 0) {
    indent = 0;
  }
  else if ((indent != 0) && (out != (BIO *)0x0)) {
    iVar3 = 0;
    do {
      iVar2 = BIO_write(out," ",1);
      if (iVar2 != 1) {
        return -1;
      }
      iVar3 = iVar3 + 1;
    } while (indent != iVar3);
  }
  uVar9 = flags & 0xf0000;
  if (uVar9 == 0x20000) {
    local_80 = &DAT_0030ea88;
    local_78 = ", ";
    local_9c = 3;
    local_98 = 0;
    local_94 = 2;
  }
  else if (uVar9 < 0x20001) {
    if (uVar9 != 0x10000) {
      return -1;
    }
    local_9c = 1;
    local_98 = 0;
    local_94 = 1;
    local_80 = &DAT_0030ea90;
    local_78 = ",";
  }
  else if (uVar9 == 0x30000) {
    local_9c = 3;
    local_98 = 0;
    local_94 = 2;
    local_80 = &DAT_0030ea88;
    local_78 = "; ";
  }
  else {
    if (uVar9 != 0x40000) {
      return -1;
    }
    local_9c = 3;
    local_94 = 1;
    local_80 = &DAT_0030ea88;
    local_78 = "\n";
    local_98 = indent;
  }
  if (((uint)flags >> 0x17 & 1) == 0) {
    local_88 = "=";
    local_a0 = 1;
  }
  else {
    local_a0 = 3;
    local_88 = " = ";
  }
  uVar1 = (uint)flags & 0x600000;
  iVar3 = X509_NAME_entry_count(nm);
  if (0 < iVar3) {
    iVar3 = iVar3 + -1;
    local_70 = "";
    iVar2 = 0;
    iVar4 = -1;
    do {
      if ((flags & 0x100000) == 0) {
        ne = X509_NAME_get_entry(nm,iVar2);
        iVar5 = ne->set;
        if (iVar4 != -1) goto LAB_002be39c;
      }
      else {
        ne = X509_NAME_get_entry(nm,iVar3);
        iVar5 = ne->set;
        if (iVar4 != -1) {
LAB_002be39c:
          if (iVar5 == iVar4) {
            iVar5 = iVar4;
            if (out != (BIO *)0x0) {
              iVar4 = BIO_write(out,local_80,local_9c);
              if (local_9c != iVar4) {
                return -1;
              }
              iVar5 = ne->set;
            }
            indent = indent + local_9c;
          }
          else {
            if (out != (BIO *)0x0) {
              iVar4 = BIO_write(out,local_78,local_94);
              if (local_94 != iVar4) {
                return -1;
              }
              iVar4 = 0;
              if (local_98 != 0) {
                do {
                  iVar5 = BIO_write(out," ",1);
                  if (iVar5 != 1) {
                    return -1;
                  }
                  iVar4 = iVar4 + 1;
                } while (local_98 != iVar4);
              }
              iVar5 = ne->set;
            }
            indent = local_98 + local_94 + indent;
          }
        }
      }
      o = X509_NAME_ENTRY_get_object(ne);
      pAVar10 = X509_NAME_ENTRY_get_data(ne);
      iVar4 = OBJ_obj2nid(o);
      if (uVar1 != 0x600000) {
        if (uVar1 == 0x400000 || iVar4 == 0) {
          OBJ_obj2txt(acStack_50,0x50,o,1);
          sVar11 = strlen(acStack_50);
          len = (int)sVar11;
          iVar7 = 0;
          __s = acStack_50;
LAB_002be60c:
          if (out != (BIO *)0x0) goto LAB_002be520;
          if ((len < iVar7) && ((flags & 0x2000000) != 0)) goto LAB_002be620;
        }
        else {
          if ((flags & 0x600000) == 0) {
            __s = OBJ_nid2sn(iVar4);
            sVar11 = strlen(__s);
            len = (int)sVar11;
            iVar7 = 10;
            goto LAB_002be60c;
          }
          if (uVar1 == 0x200000) {
            __s = OBJ_nid2ln(iVar4);
            sVar11 = strlen(__s);
            len = (int)sVar11;
            iVar7 = 0x19;
            goto LAB_002be60c;
          }
          len = 0;
          if (out == (BIO *)0x0) goto LAB_002be560;
          iVar7 = 0;
          __s = local_70;
LAB_002be520:
          iVar6 = BIO_write(out,__s,len);
          if (len != iVar6) {
            return -1;
          }
          if ((len < iVar7) && ((flags & 0x2000000) != 0)) {
LAB_002be620:
            iVar7 = iVar7 - len;
            if ((0 < iVar7) && (out != (BIO *)0x0)) {
              iVar6 = 0;
              do {
                iVar8 = BIO_write(out," ",1);
                if (iVar8 != 1) {
                  return -1;
                }
                iVar6 = iVar6 + 1;
              } while (iVar7 != iVar6);
            }
            indent = indent + iVar7;
            if (out == (BIO *)0x0) goto LAB_002be560;
          }
          iVar7 = BIO_write(out,local_88,local_a0);
          if (local_a0 != iVar7) {
            return -1;
          }
        }
LAB_002be560:
        indent = indent + local_a0 + len;
      }
      uVar9 = flags;
      if ((iVar4 == 0) && (uVar9 = flags | 0x80, (flags & 0x1000000) == 0)) {
        uVar9 = flags;
      }
      iVar4 = FUN_002bd1c0(out,uVar9,pAVar10);
      if (iVar4 < 0) {
        return -1;
      }
      iVar3 = iVar3 + -1;
      indent = indent + iVar4;
      iVar2 = iVar2 + 1;
      iVar4 = iVar5;
    } while (iVar3 != -1);
  }
  return indent;
}

