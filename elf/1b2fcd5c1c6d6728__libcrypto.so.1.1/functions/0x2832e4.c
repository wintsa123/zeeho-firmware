// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_002832e4
// address: 0x2832e4
// body: available
// range: 0x2832e4-0x2835ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002832e4(undefined8 param_1,undefined8 param_2,BIO *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint param4;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint param2;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_2);
    if (iVar2 <= iVar7) {
      return 1;
    }
    puVar4 = (undefined8 *)OPENSSL_sk_value(param_2,iVar7);
    param4 = X509v3_addr_get_afi();
    if (param4 == 1) {
      pcVar6 = "%*sIPv4";
LAB_00283394:
      BIO_printf(param_3,pcVar6,(ulong)param_4,&DAT_002c7798);
    }
    else {
      if (param4 == 2) {
        pcVar6 = "%*sIPv6";
        goto LAB_00283394;
      }
      BIO_printf(param_3,"%*sUnknown AFI %u",param_4,"",param4);
    }
    if (2 < *(int *)*puVar4) {
      bVar1 = *(byte *)(*(long *)((int *)*puVar4 + 2) + 2);
      if (bVar1 == 4) {
        pcVar6 = " (MPLS)";
      }
      else {
        param2 = (uint)bVar1;
        if (bVar1 < 5) {
          if (param2 == 2) {
            pcVar6 = " (Multicast)";
          }
          else if (bVar1 < 3) {
            if (param2 != 1) goto LAB_002833d4;
            pcVar6 = " (Unicast)";
          }
          else {
            pcVar6 = " (Unicast/Multicast)";
          }
        }
        else if (param2 == 0x41) {
          pcVar6 = " (VPLS)";
        }
        else if (param2 < 0x42) {
          if (bVar1 != 0x40) {
LAB_002833d4:
            BIO_printf(param_3," (Unknown SAFI %u)",param2);
            goto LAB_00283448;
          }
          pcVar6 = " (Tunnel)";
        }
        else if (param2 == 0x42) {
          pcVar6 = " (BGP MDT)";
        }
        else {
          if (param2 != 0x80) goto LAB_002833d4;
          pcVar6 = " (MPLS-labeled VPN)";
        }
      }
      BIO_puts(param_3,pcVar6);
    }
LAB_00283448:
    if (*(int *)puVar4[1] == 0) {
      BIO_puts(param_3,": inherit\n");
    }
    else if (*(int *)puVar4[1] == 1) {
      BIO_puts(param_3,":\n");
      uVar8 = *(undefined8 *)(puVar4[1] + 8);
      for (iVar2 = 0; iVar3 = OPENSSL_sk_num(uVar8), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        piVar5 = (int *)OPENSSL_sk_value(uVar8,iVar2);
        BIO_printf(param_3,"%*s",param_4 + 2,"");
        if (*piVar5 == 0) {
          if ((**(int **)(piVar5 + 2) < 0) || (iVar3 = FUN_00282b8c(param_3,param4,0), iVar3 == 0))
          {
            return 0;
          }
          BIO_printf(param_3,"/%d\n",
                     **(int **)(piVar5 + 2) * 8 -
                     ((uint)*(undefined8 *)(*(int **)(piVar5 + 2) + 4) & 7));
        }
        else if (*piVar5 == 1) {
          if (*(int *)**(undefined8 **)(piVar5 + 2) < 0) {
            return 0;
          }
          iVar3 = FUN_00282b8c(param_3,param4,0);
          if (iVar3 == 0) {
            return 0;
          }
          BIO_puts(param_3,"-");
          if (**(int **)(*(long *)(piVar5 + 2) + 8) < 0) {
            return 0;
          }
          iVar3 = FUN_00282b8c(param_3,param4,0xffffffff);
          if (iVar3 == 0) {
            return 0;
          }
          BIO_puts(param_3,"\n");
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

