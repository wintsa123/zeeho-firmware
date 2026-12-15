// 功能：功能未能确认；可见对 strlen、ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_mbstring_ncopy
// address: 0x17d070
// body: available
// range: 0x17d070-0x17d49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_mbstring_ncopy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask,long minsize,
                       long maxsize)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int type;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  code *pcVar7;
  ulong uVar8;
  ASN1_STRING *a;
  ulong local_38 [2];
  int local_28;
  int local_24;
  uchar *local_20 [4];
  
  local_28 = 0;
  local_38[0] = mask;
  if (len == -1) {
    sVar5 = strlen((char *)in);
    uVar8 = sVar5 & 0xffffffff;
  }
  else {
    uVar8 = (ulong)(uint)len;
  }
  if (local_38[0] == 0) {
    local_38[0] = 0x2806;
  }
  iVar4 = (int)uVar8;
  switch(inform) {
  case 0x1000:
    local_24 = 0;
    iVar2 = FUN_0017cf74(in,uVar8,0x1000,&LAB_0017cdbc);
    if (iVar2 < 0) {
      iVar2 = 0x55;
      iVar4 = 0x86;
      goto LAB_0017d108;
    }
    break;
  case 0x1001:
    local_24 = iVar4;
    break;
  case 0x1002:
    if ((uVar8 & 1) != 0) {
      iVar2 = 0x41;
      iVar4 = 0x81;
      goto LAB_0017d108;
    }
    local_24 = iVar4 >> 1;
    goto LAB_0017d11c;
  default:
    iVar2 = 0x5f;
    iVar4 = 0xa0;
    goto LAB_0017d108;
  case 0x1004:
    if ((uVar8 & 3) != 0) {
      iVar2 = 0x4a;
      iVar4 = 0x85;
      goto LAB_0017d108;
    }
    local_24 = iVar4 >> 2;
LAB_0017d11c:
  }
  if ((0 < minsize) && (local_24 < minsize)) {
    ERR_put_error(0xd,0x7a,0x98,"crypto/asn1/a_mbstr.c",100);
    BIO_snprintf((char *)local_20,0x20,"%ld",minsize);
    pcVar6 = "minsize=";
LAB_0017d178:
    ERR_add_error_data(2,pcVar6,local_20);
    return -1;
  }
  if ((0 < maxsize) && (maxsize < local_24)) {
    ERR_put_error(0xd,0x7a,0x97,"crypto/asn1/a_mbstr.c",0x6b);
    BIO_snprintf((char *)local_20,0x20,"%ld",maxsize);
    pcVar6 = "maxsize=";
    goto LAB_0017d178;
  }
  iVar2 = FUN_0017cf74(in,uVar8,inform,FUN_0017cebc,local_38);
  if (iVar2 < 0) {
    iVar2 = 0x73;
    iVar4 = 0x7c;
    goto LAB_0017d108;
  }
  uVar3 = (uint)local_38[0];
  if ((local_38[0] & 1) == 0) {
    if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 >> 4 & 1) == 0) {
        if ((uVar3 >> 2 & 1) == 0) {
          if ((uVar3 >> 0xb & 1) == 0) {
            iVar2 = 0x1004;
            if ((local_38[0] & 0x100) == 0) {
              iVar2 = 0x1000;
            }
            type = 0x1c;
            if ((local_38[0] & 0x100) == 0) {
              type = 0xc;
            }
          }
          else {
            iVar2 = 0x1002;
            type = 0x1e;
          }
        }
        else {
          iVar2 = 0x1001;
          type = 0x14;
        }
      }
      else {
        iVar2 = 0x1001;
        type = 0x16;
      }
    }
    else {
      iVar2 = 0x1001;
      type = 0x13;
    }
  }
  else {
    iVar2 = 0x1001;
    type = 0x12;
  }
  if (out == (ASN1_STRING **)0x0) {
    return type;
  }
  a = *out;
  if (a == (ASN1_STRING *)0x0) {
    a = ASN1_STRING_type_new(type);
    if (a != (ASN1_STRING *)0x0) {
      *out = a;
      bVar1 = true;
      goto LAB_0017d30c;
    }
    iVar2 = 0x98;
  }
  else {
    bVar1 = false;
    CRYPTO_free(a->data);
    a->length = 0;
    a->type = type;
    a->data = (uchar *)0x0;
LAB_0017d30c:
    if (iVar2 == inform) {
      iVar4 = ASN1_STRING_set(a,in,iVar4);
      if (iVar4 != 0) {
        return type;
      }
      iVar2 = 0xa0;
    }
    else {
      switch(iVar2) {
      case 0x1000:
        local_28 = 0;
        pcVar7 = FUN_0017ce44;
        FUN_0017cf74(in,uVar8,inform,FUN_0017ce80);
        break;
      case 0x1001:
        pcVar7 = (code *)&UNK_0017cdd0;
        local_28 = local_24;
        break;
      case 0x1002:
        pcVar7 = (code *)&UNK_0017cdec;
        local_28 = local_24 << 1;
        break;
      default:
        pcVar7 = (code *)0x0;
        break;
      case 0x1004:
        pcVar7 = (code *)&LAB_0017ce10;
        local_28 = local_24 << 2;
      }
      local_20[0] = CRYPTO_malloc(local_28 + 1,"crypto/asn1/a_mbstr.c",0xbd);
      if (local_20[0] != (uchar *)0x0) {
        a->length = local_28;
        a->data = local_20[0];
        local_20[0][local_28] = '\0';
        FUN_0017cf74(in,uVar8,inform,pcVar7,local_20);
        return type;
      }
      if (bVar1) {
        ASN1_STRING_free(a);
      }
      iVar2 = 0xc0;
    }
  }
  iVar4 = 0x41;
LAB_0017d108:
  ERR_put_error(0xd,0x7a,iVar4,"crypto/asn1/a_mbstr.c",iVar2);
  return -1;
}

