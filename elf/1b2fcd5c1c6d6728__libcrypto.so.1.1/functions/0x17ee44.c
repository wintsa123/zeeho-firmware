// 功能：功能未能确认；可见对 X509_NAME_entry_count、X509_NAME_get_entry 的调用。
// rea decompile_all
// name: FUN_0017ee44
// address: 0x17ee44
// body: available
// range: 0x17ee44-0x17f1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017ee44(code *param_1,undefined8 param_2,X509_NAME *param_3,int param_4,ulong param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined *puVar9;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  ASN1_STRING *pAVar10;
  size_t sVar11;
  char *__s;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *local_a8;
  int local_6c;
  int local_68;
  undefined *local_60;
  char *local_58;
  char acStack_50 [80];
  
  if (param_4 < 0) {
    param_4 = 0;
  }
  iVar2 = FUN_0017e77c(param_1,param_2,param_4);
  if (iVar2 == 0) {
    return -1;
  }
  uVar8 = param_5 & 0xf0000;
  if (uVar8 == 0x20000) {
    iVar2 = 3;
    local_60 = &DAT_00294064;
    iVar15 = 2;
    local_58 = ", ";
  }
  else if (uVar8 < 0x20001) {
    if (uVar8 != 0x10000) {
      return -1;
    }
    iVar2 = 1;
    local_60 = &DAT_0029843f;
    iVar15 = 1;
    local_58 = ",";
  }
  else {
    if (uVar8 != 0x30000) {
      if (uVar8 != 0x40000) {
        return -1;
      }
      local_60 = &DAT_00294064;
      iVar2 = 3;
      local_58 = "\n";
      iVar15 = 1;
      iVar14 = param_4;
      goto LAB_0017eec8;
    }
    iVar2 = 3;
    local_60 = &DAT_00294064;
    iVar15 = 2;
    local_58 = "; ";
  }
  iVar14 = 0;
LAB_0017eec8:
  uVar12 = (uint)param_5;
  if ((uVar12 >> 0x17 & 1) == 0) {
    local_6c = 1;
    puVar9 = &DAT_002b9b74;
  }
  else {
    local_6c = 3;
    puVar9 = &DAT_0029406b;
  }
  uVar1 = uVar12 & 0x600000;
  iVar13 = 0;
  iVar3 = X509_NAME_entry_count(param_3);
  local_68 = -1;
  local_a8 = "";
  do {
    if (iVar3 <= iVar13) {
      return param_4;
    }
    iVar4 = iVar13;
    if ((param_5 & 0x100000) != 0) {
      iVar4 = (iVar3 + -1) - iVar13;
    }
    ne = X509_NAME_get_entry(param_3,iVar4);
    if (local_68 != -1) {
      iVar4 = X509_NAME_ENTRY_set(ne);
      if (iVar4 == local_68) {
        iVar4 = (*param_1)(param_2,local_60,iVar2);
        if (iVar4 == 0) {
          return -1;
        }
        param_4 = param_4 + iVar2;
      }
      else {
        iVar4 = (*param_1)(param_2,local_58,iVar15);
        if (iVar4 == 0) {
          return -1;
        }
        iVar4 = FUN_0017e77c(param_1,param_2,iVar14);
        if (iVar4 == 0) {
          return -1;
        }
        param_4 = iVar14 + param_4 + iVar15;
      }
    }
    local_68 = X509_NAME_ENTRY_set(ne);
    o = X509_NAME_ENTRY_get_object(ne);
    pAVar10 = X509_NAME_ENTRY_get_data(ne);
    iVar4 = OBJ_obj2nid(o);
    if (uVar1 != 0x600000) {
      if (uVar1 == 0x400000 || iVar4 == 0) {
        OBJ_obj2txt(acStack_50,0x50,o,1);
        iVar7 = 0;
        __s = acStack_50;
      }
      else if ((param_5 & 0x600000) == 0) {
        __s = OBJ_nid2sn(iVar4);
        iVar7 = 10;
      }
      else if (uVar1 == 0x200000) {
        __s = OBJ_nid2ln(iVar4);
        iVar7 = 0x19;
      }
      else {
        iVar7 = 0;
        __s = local_a8;
      }
      sVar11 = strlen(__s);
      iVar5 = (*param_1)(param_2,__s,sVar11 & 0xffffffff);
      if (iVar5 == 0) {
        return -1;
      }
      iVar5 = (int)sVar11;
      if ((iVar5 < iVar7) && ((uVar12 >> 0x19 & 1) != 0)) {
        iVar6 = FUN_0017e77c(param_1,param_2,iVar7 - iVar5);
        if (iVar6 == 0) {
          return -1;
        }
        param_4 = param_4 + (iVar7 - iVar5);
      }
      iVar7 = (*param_1)(param_2,puVar9,local_6c);
      if (iVar7 == 0) {
        return -1;
      }
      param_4 = param_4 + local_6c + iVar5;
    }
    if (iVar4 == 0) {
      iVar4 = 0;
      if ((param_5 & 0x1000000) != 0) {
        iVar4 = 0x80;
      }
    }
    else {
      iVar4 = 0;
    }
    iVar13 = iVar13 + 1;
    iVar4 = FUN_0017ebdc(param_1,param_2,(long)iVar4 | param_5,pAVar10);
    if (iVar4 < 0) {
      return -1;
    }
    param_4 = param_4 + iVar4;
  } while( true );
}

