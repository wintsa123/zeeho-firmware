// 功能：功能未能确认；检查条件 param_2 == 0xba1。
// rea decompile_all
// name: FUN_002a515c
// address: 0x2a515c
// body: available
// range: 0x2a515c-0x2a515f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a515c(long param_1,uint param_2,undefined4 *param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uStack_10;
  undefined8 uStack_8;
  
  uVar3 = param_4 & 0xffffffff;
  puVar6 = *(uint **)(param_1 + 0x30);
  if (param_2 == 0xba1) {
    uStack_10 = CONCAT71(uStack_10._1_7_,(char)puVar6[0x220]) & 0xffffffffffffff01;
    FUN_002b5ce0(param_3,uVar3,&uStack_10,5);
    return 1;
  }
  iVar1 = (int)param_4;
  if (param_2 < 0xba2) {
    if (param_2 == 0xb54) {
      if ((puVar6[0x222] >> 0x1a & 1) == 0) {
        uVar2 = 0x1d01;
        uStack_10 = CONCAT44(uStack_10._4_4_,0x1d01);
      }
      else {
        uVar2 = 0x1d00;
        uStack_10 = CONCAT44(uStack_10._4_4_,0x1d00);
      }
      if (iVar1 == 6) {
        *param_3 = uVar2;
        return 1;
      }
      FUN_002b5ce0(param_3,uVar3,&uStack_10,3,1);
      return 1;
    }
    if (param_2 < 0xb55) {
      if (param_2 == 0xb20) {
        uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 0xd)) & 0xffffffffffffff01;
        FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
        return 1;
      }
      if (param_2 < 0xb21) {
        if (param_2 == 0xb10) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 0xc)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
        if (param_2 == 0xb11) {
          if (iVar1 == 6) {
            FUN_002b5ce0(param_3,uVar3,puVar6 + 0x136,param_4,1);
            return 1;
          }
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x135,0,1);
          return 1;
        }
      }
      else {
        if (param_2 == 0xb52) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 10)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
        if (0xb52 < param_2) {
          if (iVar1 == 1) {
            iVar1 = 2;
          }
          FUN_002b5ce0(param_3,iVar1,puVar6 + 0x2f,0,4);
          return 1;
        }
        if (param_2 == 0xb50) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 5)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0xb63) {
        FUN_002b5ce0(param_3,uVar3,puVar6 + 0x1c,0,1);
        return 1;
      }
      if (param_2 < 0xb64) {
        if (param_2 == 0xb60) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 4)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
        if (param_2 == 0xb62) {
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x1b,0,1);
          return 1;
        }
        if (param_2 == 0xb57) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 7)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
      }
      else {
        if (param_2 == 0xb65) {
          uStack_8 = 0x80100000800;
          uStack_10 = 0x260100000000;
          if (iVar1 == 6) {
            *param_3 = *(undefined4 *)((long)&uStack_10 + (ulong)puVar6[0x1e] * 4);
            return 1;
          }
          FUN_002b5ce0(param_3,uVar3,(long)&uStack_10 + (ulong)puVar6[0x1e] * 4,3,1);
          return 1;
        }
        if (param_2 < 0xb65) {
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x1d,0,1);
          return 1;
        }
        if (param_2 == 0xb66) {
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x17,0,4);
          return 1;
        }
      }
    }
  }
  else {
    if (param_2 == 0x8127) {
      if (iVar1 == 6) {
        FUN_002b5ce0(param_3,uVar3,puVar6 + 0x13a,param_4,1);
        return 1;
      }
      FUN_002b5ce0(param_3,uVar3,puVar6 + 0x139,0,1);
      return 1;
    }
    if (param_2 < 0x8128) {
      if (param_2 < 0x4008) {
        if (0x3fff < param_2) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(puVar6[0x134] >> (ulong)(param_2 & 0x1f))) &
                      0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5);
          return 1;
        }
        if (param_2 == 0xde1) {
          uVar3 = FUN_002ce900();
          uVar5 = (ulong)((uint)uVar3 & 0x1f);
          uVar4 = puVar6[(uVar3 >> 5 & 0x7ffffff) + 0x205];
          goto LAB_002a53dc;
        }
        if (param_2 == 0x3000) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(puVar6[0x220] >> 0xe)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
      }
      else {
        if (param_2 == 0x803a) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 8)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
        if (param_2 == 0x8126) {
          if (iVar1 == 6) {
            FUN_002b5ce0(param_3,uVar3,puVar6 + 0x138,param_4,1);
            return 1;
          }
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x137,0,1);
          return 1;
        }
      }
    }
    else {
      if (param_2 == 0x8840) {
        uStack_10 = CONCAT71(uStack_10._1_7_,(char)(puVar6[0x220] >> 3)) & 0xffffffffffffff01;
        FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
        return 1;
      }
      if (param_2 < 0x8841) {
        if (param_2 == 0x8129) {
          uStack_10 = *(ulong *)(*(long *)(puVar6 + 0x236) + 0x30);
          uStack_8 = CONCAT44(uStack_8._4_4_,*(undefined4 *)(*(long *)(puVar6 + 0x236) + 0x38));
          FUN_002b5ce0(param_3,uVar3,&uStack_10,0,3);
          return 1;
        }
        if (param_2 < 0x8129) {
          if (iVar1 == 6) {
            FUN_002b5ce0(param_3,uVar3,puVar6 + 0x13c,param_4,1);
            return 1;
          }
          FUN_002b5ce0(param_3,uVar3,puVar6 + 0x13b,0,1);
          return 1;
        }
        if (param_2 == 0x8513) {
          uVar3 = FUN_002ce900();
          uVar5 = (ulong)((uint)uVar3 & 0x1f);
          uVar4 = puVar6[(uVar3 >> 5 & 0x7ffffff) + 0x208];
          goto LAB_002a53dc;
        }
      }
      else {
        if (param_2 == 0x8d60) {
          uVar3 = FUN_002ce900();
          uStack_10 = CONCAT71(uStack_10._1_7_,
                               *(undefined1 *)((long)puVar6 + (uVar3 & 0xffffffff) * 100 + 0x4f5));
          FUN_002b5ce0(param_3,param_4 & 0xffffffff,&uStack_10,5,1);
          return 1;
        }
        if (param_2 == 0x8d65) {
          uVar3 = FUN_002ce900();
          uVar5 = (ulong)((uint)uVar3 & 0x1f);
          uVar4 = puVar6[(uVar3 >> 5 & 0x7ffffff) + 0x20b];
LAB_002a53dc:
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(uVar4 >> uVar5)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,param_4 & 0xffffffff,&uStack_10,5);
          return 1;
        }
        if (param_2 == 0x8861) {
          uStack_10 = CONCAT71(uStack_10._1_7_,(char)(*puVar6 >> 0xb)) & 0xffffffffffffff01;
          FUN_002b5ce0(param_3,uVar3,&uStack_10,5,1);
          return 1;
        }
      }
    }
  }
  return 0;
}

