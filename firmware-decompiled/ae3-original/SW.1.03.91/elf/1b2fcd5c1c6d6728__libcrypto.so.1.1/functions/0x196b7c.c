// 功能：功能未能确认；可见对 getsockname、getsockopt 的调用。
// rea decompile_all
// name: FUN_00196b7c
// address: 0x196b7c
// body: available
// range: 0x196b7c-0x197087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00196b7c(long param_1,int param_2,size_t param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  char *__s;
  undefined4 uVar9;
  int iVar10;
  size_t sVar11;
  short *__src;
  uint local_7c;
  socklen_t local_78 [2];
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_7c = 0;
  __src = *(short **)(param_1 + 0x38);
  if (param_2 == 0x28) {
    local_78[1] = 0x70;
    local_70.sa_family = 0;
    local_70.sa_data[0] = '\0';
    local_70.sa_data[1] = '\0';
    local_70.sa_data[2] = '\0';
    local_70.sa_data[3] = '\0';
    local_70.sa_data[4] = '\0';
    local_70.sa_data[5] = '\0';
    local_70.sa_data[6] = '\0';
    local_70.sa_data[7] = '\0';
    local_70.sa_data[8] = '\0';
    local_70.sa_data[9] = '\0';
    local_70.sa_data[10] = '\0';
    local_70.sa_data[0xb] = '\0';
    local_70.sa_data[0xc] = '\0';
    local_70.sa_data[0xd] = '\0';
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    iVar3 = getsockname(*(int *)(param_1 + 0x30),&local_70,local_78 + 1);
    if (iVar3 < 0) {
      return 0;
    }
    local_78[0] = 4;
    if (local_70.sa_family == 2) {
      iVar3 = getsockopt(*(int *)(param_1 + 0x30),0,0xe,&local_7c,local_78);
      if (iVar3 < 0) {
        return 0;
      }
      if ((int)local_7c < 0) {
        return 0;
      }
      param_3 = (size_t)(local_7c - 0x1c);
    }
    else {
      if (local_70.sa_family != 10) {
        return 0;
      }
      iVar3 = getsockopt(*(int *)(param_1 + 0x30),0x29,0x18,&local_7c,local_78);
      if (iVar3 < 0) {
        return 0;
      }
      if ((int)local_7c < 0) {
        return 0;
      }
      param_3 = (size_t)(local_7c - 0x30);
    }
LAB_00196c80:
    *(int *)(__src + 0x3c) = (int)param_3;
    return param_3;
  }
  uVar9 = (undefined4)param_3;
  if (param_2 < 0x29) {
    if (param_2 == 0x21) {
      iVar3 = 0x14;
    }
    else {
      if (param_2 < 0x22) {
        if (param_2 < 0xd) {
          if (10 < param_2) {
            return 1;
          }
          if (param_2 == 8) {
            return (long)*(int *)(param_1 + 0x24);
          }
          if (param_2 == 9) {
            *(undefined4 *)(param_1 + 0x24) = uVar9;
            return 1;
          }
          return 0;
        }
        if (param_2 != 0x1f) {
          if (param_2 != 0x20) {
            return 0;
          }
          if (param_4 == (undefined8 *)0x0) {
            __src[0] = 0;
            __src[1] = 0;
            __src[2] = 0;
            __src[3] = 0;
            __src[4] = 0;
            __src[5] = 0;
            __src[6] = 0;
            __src[7] = 0;
            __src[8] = 0;
            __src[9] = 0;
            __src[10] = 0;
            __src[0xb] = 0;
            __src[0xc] = 0;
            __src[0xd] = 0;
            __src[0xe] = 0;
            __src[0xf] = 0;
            __src[0x10] = 0;
            __src[0x11] = 0;
            __src[0x12] = 0;
            __src[0x13] = 0;
            __src[0x14] = 0;
            __src[0x15] = 0;
            __src[0x16] = 0;
            __src[0x17] = 0;
            __src[0x18] = 0;
            __src[0x19] = 0;
            __src[0x1a] = 0;
            __src[0x1b] = 0;
            __src[0x1c] = 0;
            __src[0x1d] = 0;
            __src[0x1e] = 0;
            __src[0x1f] = 0;
            __src[0x20] = 0;
            __src[0x21] = 0;
            __src[0x22] = 0;
            __src[0x23] = 0;
            __src[0x24] = 0;
            __src[0x25] = 0;
            __src[0x26] = 0;
            __src[0x27] = 0;
            __src[0x28] = 0;
            __src[0x29] = 0;
            __src[0x2a] = 0;
            __src[0x2b] = 0;
            __src[0x2c] = 0;
            __src[0x2d] = 0;
            __src[0x2e] = 0;
            __src[0x2f] = 0;
            __src[0x30] = 0;
            __src[0x31] = 0;
            __src[0x32] = 0;
            __src[0x33] = 0;
            __src[0x34] = 0;
            __src[0x35] = 0;
            __src[0x36] = 0;
            __src[0x37] = 0;
            __src[0x38] = 0;
            __src[0x39] = 0;
            return 1;
          }
          __src[0x38] = 1;
          __src[0x39] = 0;
        }
LAB_00196bfc:
        uVar4 = FUN_0018f1c0(param_4);
        FUN_0018ef8c(__src,uVar4);
        return 1;
      }
      if (param_2 == 0x24) goto LAB_00196fd0;
      if (0x24 < param_2) {
        if (0x26 < param_2) {
          local_78[1] = 0x70;
          local_70.sa_family = 0;
          local_70.sa_data[0] = '\0';
          local_70.sa_data[1] = '\0';
          local_70.sa_data[2] = '\0';
          local_70.sa_data[3] = '\0';
          local_70.sa_data[4] = '\0';
          local_70.sa_data[5] = '\0';
          local_70.sa_data[6] = '\0';
          local_70.sa_data[7] = '\0';
          local_70.sa_data[8] = '\0';
          local_70.sa_data[9] = '\0';
          local_70.sa_data[10] = '\0';
          local_70.sa_data[0xb] = '\0';
          local_70.sa_data[0xc] = '\0';
          local_70.sa_data[0xd] = '\0';
          local_60 = 0;
          uStack_58 = 0;
          local_50 = 0;
          uStack_48 = 0;
          local_40 = 0;
          uStack_38 = 0;
          local_30 = 0;
          uStack_28 = 0;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          uStack_8 = 0;
          iVar3 = getsockname(*(int *)(param_1 + 0x30),&local_70,local_78 + 1);
          if (iVar3 < 0) {
            return 0;
          }
          if (local_70.sa_family == 2) {
            iVar10 = 10;
            iVar3 = 0;
          }
          else {
            if (local_70.sa_family != 10) {
              return 0xffffffffffffffff;
            }
            iVar10 = 0x17;
            iVar3 = 0x29;
          }
          local_7c = 2;
          iVar3 = setsockopt(*(int *)(param_1 + 0x30),iVar3,iVar10,&local_7c,4);
          sVar11 = (size_t)iVar3;
          if ((long)sVar11 < 0) {
            perror("setsockopt");
            return sVar11;
          }
          return sVar11;
        }
        bVar2 = *(int *)(__src + 0x3a) == 0xb;
        goto LAB_00196c4c;
      }
      if (param_2 == 0x22) {
        local_70.sa_family = 0x10;
        local_70.sa_data[0] = '\0';
        local_70.sa_data[1] = '\0';
        local_70.sa_data[2] = '\0';
        local_70.sa_data[3] = '\0';
        local_70.sa_data[4] = '\0';
        local_70.sa_data[5] = '\0';
        iVar3 = getsockopt(*(int *)(param_1 + 0x30),1,0x14,param_4,(socklen_t *)&local_70);
        if (-1 < iVar3) {
          if (local_70._0_4_ != 0) {
LAB_0019700c:
            return (long)(int)local_70._0_4_;
          }
          if ((ulong)local_70._0_8_ < 0x11) {
            sVar11._0_2_ = local_70.sa_family;
            sVar11._2_1_ = local_70.sa_data[0];
            sVar11._3_1_ = local_70.sa_data[1];
            sVar11._4_1_ = local_70.sa_data[2];
            sVar11._5_1_ = local_70.sa_data[3];
            sVar11._6_1_ = local_70.sa_data[4];
            sVar11._7_1_ = local_70.sa_data[5];
            return sVar11;
          }
          uVar4 = 0x27b;
          while( true ) {
            OPENSSL_die("assertion failed: sz.s <= sizeof(struct timeval)","crypto/bio/bss_dgram.c",
                        uVar4);
LAB_00196fd0:
            local_70.sa_family = 0x10;
            local_70.sa_data[0] = '\0';
            local_70.sa_data[1] = '\0';
            local_70.sa_data[2] = '\0';
            local_70.sa_data[3] = '\0';
            local_70.sa_data[4] = '\0';
            local_70.sa_data[5] = '\0';
            iVar3 = getsockopt(*(int *)(param_1 + 0x30),1,0x15,param_4,(socklen_t *)&local_70);
            if (iVar3 < 0) break;
            if (local_70._0_4_ != 0) goto LAB_0019700c;
            if ((ulong)local_70._0_8_ < 0x11) {
              sVar6._0_2_ = local_70.sa_family;
              sVar6._2_1_ = local_70.sa_data[0];
              sVar6._3_1_ = local_70.sa_data[1];
              sVar6._4_1_ = local_70.sa_data[2];
              sVar6._5_1_ = local_70.sa_data[3];
              sVar6._6_1_ = local_70.sa_data[4];
              sVar6._7_1_ = local_70.sa_data[5];
              return sVar6;
            }
            uVar4 = 0x2b4;
          }
        }
        __s = "getsockopt";
        goto LAB_00196f70;
      }
      if (param_2 != 0x23) {
        return 0;
      }
      iVar3 = 0x15;
    }
    iVar3 = setsockopt(*(int *)(param_1 + 0x30),1,iVar3,param_4,0x10);
    if (-1 < iVar3) {
      return 1;
    }
  }
  else {
    if (param_2 == 0x2f) {
      lVar7 = FUN_00196ab8(__src);
      iVar3 = BIO_ADDR_family(__src);
      if ((iVar3 == 10) &&
         ((((iVar3 = BIO_ADDR_rawaddress(__src,&local_70,0), iVar3 == 0 || (local_70._0_4_ != 0)) ||
           (local_70.sa_data._2_4_ != 0)) || (local_70.sa_data._6_4_ != -0x10000)))) {
        lVar8 = 0x500;
      }
      else {
        lVar8 = 0x240;
      }
      return lVar8 - lVar7;
    }
    if (param_2 < 0x30) {
      if (param_2 == 0x2b) {
        bVar2 = *(int *)(__src + 0x3a) == 0x5a;
LAB_00196c4c:
        if (bVar2) {
          __src[0x3a] = 0;
          __src[0x3b] = 0;
          return 1;
        }
        return 0;
      }
      if (0x2b < param_2) {
        if (param_2 == 0x2d) {
          uVar4 = param_4[1];
          *(undefined8 *)(__src + 0x40) = *param_4;
          *(undefined8 *)(__src + 0x44) = uVar4;
          return 1;
        }
        if (0x2d < param_2) {
          uVar5 = FUN_0018f1c8(__src);
          if (param_3 == 0 || (long)(uVar5 & 0xffffffff) < (long)param_3) {
            param_3 = uVar5 & 0xffffffff;
          }
          memcpy(param_4,__src,param_3);
          return param_3;
        }
        goto LAB_00196bfc;
      }
      if (param_2 == 0x29) {
        return (ulong)*(uint *)(__src + 0x3c);
      }
      if (param_2 != 0x2a) {
        return 0;
      }
      goto LAB_00196c80;
    }
    if (param_2 == 0x32) {
LAB_00196d04:
      *(undefined4 *)(__src + 0x50) = uVar9;
      return 1;
    }
    if (0x32 < param_2) {
      if (param_2 == 0x68) {
        FUN_00196b28();
        uVar1 = *(undefined4 *)param_4;
        *(undefined4 *)(param_1 + 0x24) = uVar9;
        *(undefined4 *)(param_1 + 0x30) = uVar1;
        *(undefined4 *)(param_1 + 0x20) = 1;
        return 1;
      }
      if (param_2 == 0x69) {
        if (*(int *)(param_1 + 0x20) == 0) {
          return 0xffffffffffffffff;
        }
        if (param_4 != (undefined8 *)0x0) {
          *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x30);
        }
        return (long)*(int *)(param_1 + 0x30);
      }
      if (param_2 != 0x47) {
        return 0;
      }
      goto LAB_00196d04;
    }
    if (param_2 != 0x30) {
      if (param_2 == 0x31) {
        sVar11 = FUN_00196ab8(__src);
        return sVar11;
      }
      return 0;
    }
    local_7c = (uint)(param_3 != 0);
    if (*__src == 2) {
      local_7c = 3;
      if (param_3 == 0) {
        local_7c = 0;
      }
      iVar10 = 10;
      iVar3 = 0;
    }
    else {
      if (*__src != 10) {
        return 0xffffffffffffffff;
      }
      iVar10 = 0x3e;
      iVar3 = 0x29;
    }
    iVar3 = setsockopt(*(int *)(param_1 + 0x30),iVar3,iVar10,&local_7c,4);
    if (-1 < (long)iVar3) {
      return (long)iVar3;
    }
  }
  __s = "setsockopt";
LAB_00196f70:
  perror(__s);
  return 0xffffffffffffffff;
}

