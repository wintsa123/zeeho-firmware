// 功能：功能未能确认；可见对 BIO_sock_init、BIO_lookup_ex 的调用。
// rea decompile_all
// name: FUN_004590f0
// address: 0x4590f0
// body: available
// range: 0x4590f0-0x45944b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_004590f0(int *param_1,undefined8 param_2,undefined8 param_3,char *param_4,char *param_5,
            int param_6,int param_7,int param_8)

{
  BIO *param0;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *param2;
  char *param4;
  long lVar11;
  long local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar1 = BIO_sock_init();
  if (iVar1 == 1) {
    iVar1 = BIO_lookup_ex(param_2,param_3,0,param_6,param_7,param_8,&local_10);
    if (iVar1 == 0) {
      ERR_print_errors(bio_err);
      uVar2 = 0;
    }
    else {
      if ((param_4 == (char *)0x0 && param_5 == (char *)0x0) ||
         (iVar1 = BIO_lookup_ex(param_4,param_5,0,param_6,param_7,param_8,&local_8), iVar1 != 0)) {
        iVar1 = 0;
        uVar2 = 0x10;
        if (param_8 != 6) {
          uVar2 = 0;
        }
        lVar9 = local_10;
        lVar11 = 0;
        while (lVar9 != 0) {
          if ((((param_6 == 0) || (iVar3 = BIO_ADDRINFO_family(lVar9), iVar3 == param_6)) &&
              ((param_7 == 0 || (iVar3 = BIO_ADDRINFO_socktype(lVar9), iVar3 == param_7)))) &&
             ((param_8 == 0 || (iVar3 = BIO_ADDRINFO_protocol(lVar9), iVar3 == param_8)))) {
            lVar8 = local_8;
            if (local_8 == 0) goto LAB_004592ac;
            do {
              iVar3 = BIO_ADDRINFO_family(lVar8);
              iVar4 = BIO_ADDRINFO_family(lVar9);
              if (iVar3 == iVar4) {
                iVar1 = iVar1 + 1;
                goto LAB_004592b0;
              }
              lVar8 = BIO_ADDRINFO_next(lVar8);
            } while (lVar8 != 0);
          }
          else {
            OPENSSL_die("assertion failed: (family == AF_UNSPEC || family == BIO_ADDRINFO_family(ai)) && (type == 0 || type == BIO_ADDRINFO_socktype(ai)) && (protocol == 0 || protocol == BIO_ADDRINFO_protocol(ai))"
                        ,"apps/s_socket.c",0x65);
LAB_004592ac:
            lVar8 = lVar11;
LAB_004592b0:
            uVar5 = BIO_ADDRINFO_family(lVar9);
            uVar6 = BIO_ADDRINFO_socktype(lVar9);
            uVar7 = BIO_ADDRINFO_protocol(lVar9);
            iVar3 = BIO_socket(uVar5,uVar6,uVar7,0);
            *param_1 = iVar3;
            if (iVar3 != -1) {
              if (lVar8 != 0) {
                uVar10 = BIO_ADDRINFO_address(lVar8);
                iVar3 = BIO_bind(iVar3,uVar10,1);
                if (iVar3 == 0) {
                  BIO_closesocket(*param_1);
                  *param_1 = -1;
                  break;
                }
              }
              iVar3 = *param_1;
              uVar10 = BIO_ADDRINFO_address(lVar9);
              iVar3 = BIO_connect(iVar3,uVar10,uVar2);
              if (iVar3 != 0) break;
              BIO_closesocket(*param_1);
              *param_1 = -1;
            }
          }
          lVar9 = BIO_ADDRINFO_next(lVar9);
          lVar11 = lVar8;
        }
        param0 = bio_err;
        if (*param_1 == -1) {
          if ((local_8 != 0) && (iVar1 == 0)) {
            iVar1 = BIO_ADDRINFO_family(local_10);
            if (iVar1 == 10) {
              param2 = "IPv6 ";
            }
            else {
              iVar1 = BIO_ADDRINFO_family(local_10);
              if (iVar1 == 2) {
                param2 = "IPv4 ";
              }
              else {
                iVar1 = BIO_ADDRINFO_family(local_10);
                param2 = "";
                if (iVar1 == 1) {
                  param2 = "unix ";
                }
              }
            }
            if (param_4 == (char *)0x0) {
              param_4 = "";
            }
            if (param_5 == (char *)0x0) {
              param_5 = "";
              param4 = "";
            }
            else {
              param4 = ":";
            }
            BIO_printf(param0,"Can\'t bind %saddress for %s%s%s\n",param2,param_4,param4,param_5);
            ERR_clear_error();
          }
          uVar2 = 0;
          ERR_print_errors(bio_err);
        }
        else {
          ERR_clear_error();
          uVar2 = 1;
        }
      }
      else {
        ERR_print_errors(bio_err);
        uVar2 = 0;
      }
      if (local_8 != 0) {
        BIO_ADDRINFO_free();
      }
      BIO_ADDRINFO_free(local_10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

