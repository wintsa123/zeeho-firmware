// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0011bb4c
// address: 0x11bb4c
// body: available
// range: 0x11bb4c-0x11c333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bb78 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0011bb4c(long *param_1)

{
  long lVar1;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("vfs","libmount/src/utils.c",0x14d,"mnt_statfs_get_fstype");
  }
  lVar1 = *param_1;
  if (lVar1 == 0x1badface) {
    return "befs";
  }
  if (lVar1 < 0x1badfacf) {
    if (lVar1 == 0x9660) {
      return "iso9660";
    }
    if (lVar1 < 0x9661) {
      if (lVar1 == 0x482b) {
        return "hfsplus";
      }
      if (lVar1 < 0x482c) {
        if (lVar1 != 0x138f) {
          if (lVar1 < 0x1390) {
            if (lVar1 == 0x187) {
              return "autofs";
            }
            if (lVar1 != 0x137f) {
              if (lVar1 == 0x2f) {
                return "qnx4";
              }
              return (char *)0x0;
            }
          }
          else if (lVar1 != 0x2468) {
            if (lVar1 < 0x2469) {
              if (lVar1 == 0x1cd1) {
                return "devpts";
              }
              return (char *)0x0;
            }
            if (lVar1 == 0x2478) {
              return "minix";
            }
            if (lVar1 == 0x3434) {
              return "nilfs2";
            }
            return (char *)0x0;
          }
        }
        return "minix";
      }
      if (lVar1 == 0x564c) {
        return "ncp";
      }
      if (lVar1 < 0x564d) {
        if (lVar1 == 0x4d5a) {
          return "minix";
        }
        if (lVar1 == 0x517b) {
          return "smb";
        }
        if (lVar1 == 0x4d44) {
          return "vfat";
        }
      }
      else {
        if (lVar1 == 0x6969) {
          return "nfs";
        }
        if (lVar1 < 0x696a) {
          if (lVar1 == 0x5df5) {
            return "exofs";
          }
        }
        else {
          if (lVar1 == 0x7275) {
            return "romfs";
          }
          if (lVar1 == 0x72b6) {
            return "jffs2";
          }
        }
      }
    }
    else {
      if (lVar1 == 0x414a53) {
        return "efs";
      }
      if (lVar1 < 0x414a54) {
        if (lVar1 == 0xadff) {
          return "affs";
        }
        if (lVar1 < 0xae00) {
          if (lVar1 == 0x9fa1) {
            return "openpromfs";
          }
          if (lVar1 == 0xadf5) {
            return "adfs";
          }
          if (lVar1 == 0x9fa0) {
            return "proc";
          }
        }
        else {
          if (lVar1 == 0xf15f) {
            return "ecryptfs";
          }
          if (lVar1 < 0xf160) {
            if (lVar1 == 0xef53) {
              return "ext4";
            }
          }
          else {
            if (lVar1 == 0x11954) {
              return "ufs";
            }
            if (lVar1 == 0x27e0eb) {
              return "cgroup";
            }
          }
        }
      }
      else {
        if (lVar1 == 0x1161970) {
          return "gfs2";
        }
        if (lVar1 < 0x1161971) {
          if (lVar1 == 0xc36400) {
            return "ceph";
          }
          if (lVar1 < 0xc36401) {
            if (lVar1 == 0xc0ffee) {
              return "hostfs";
            }
          }
          else {
            if (lVar1 == 0x1021994) {
              return "tmpfs";
            }
            if (lVar1 == 0x1021997) {
              return "9p";
            }
          }
        }
        else {
          if (lVar1 == 0x15013346) {
            return "udf";
          }
          if (lVar1 < 0x15013347) {
            if (lVar1 == 0xbad1dea) {
              return "futexfs";
            }
          }
          else {
            if (lVar1 == 0x19540119) {
              return "ufs";
            }
            if (lVar1 == 0x19800202) {
              return "mqueue";
            }
          }
        }
      }
    }
  }
  else {
    if (lVar1 == 0x65735546) {
      return "fuse";
    }
    if (lVar1 < 0x65735547) {
      if (lVar1 == 0x5346414f) {
        return "afs";
      }
      if (lVar1 < 0x53464150) {
        if (lVar1 == 0x42465331) {
          return "befs";
        }
        if (lVar1 < 0x42465332) {
          if (lVar1 == 0x28cd3d45) {
            return "cramfs";
          }
          if (lVar1 == 0x3153464a) {
            return "jfs";
          }
          if (lVar1 == 0x24051905) {
            return "ubifs";
          }
        }
        else {
          if (lVar1 == 0x43415d53) {
            return "smackfs";
          }
          if (lVar1 < 0x43415d54) {
            if (lVar1 == 0x42494e4d) {
              return "binfmt_misc";
            }
          }
          else {
            if (lVar1 == 0x50495045) {
              return "pipefs";
            }
            if (lVar1 == 0x52654973) {
              return "reiser4";
            }
          }
        }
      }
      else {
        if (lVar1 == 0x6165676c) {
          return "pstore";
        }
        if (lVar1 < 0x6165676d) {
          if (lVar1 == 0x534f434b) {
            return "sockfs";
          }
          if (lVar1 == 0x58465342) {
            return "xfs";
          }
          if (lVar1 == 0x5346544e) {
            return "ntfs";
          }
        }
        else {
          if (lVar1 == 0x62656570) {
            return "configfs";
          }
          if (lVar1 < 0x62656571) {
            if (lVar1 == 0x62646576) {
              return "bdev";
            }
          }
          else {
            if (lVar1 == 0x62656572) {
              return "sysfs";
            }
            if (lVar1 == 0x64626720) {
              return "debugfs";
            }
          }
        }
      }
    }
    else {
      if (lVar1 == 0xa501fcf5) {
        return "vxfs";
      }
      if (lVar1 < 0xa501fcf6) {
        if (lVar1 == 0x73757245) {
          return "coda";
        }
        if (lVar1 < 0x73757246) {
          if (lVar1 == 0x73636673) {
            return "securityfs";
          }
          if (lVar1 == 0x73717368) {
            return "squashfs";
          }
          if (lVar1 == 0x68191122) {
            return "qnx6";
          }
        }
        else {
          if (lVar1 == 0x858458f6) {
            return "ramfs";
          }
          if (lVar1 < 0x858458f7) {
            if (lVar1 == 0x7461636f) {
              return "ocfs2";
            }
          }
          else {
            if (lVar1 == 0x9123683e) {
              return "btrfs";
            }
            if (lVar1 == 0x958458f6) {
              return "hugetlbfs";
            }
          }
        }
      }
      else {
        if (lVar1 == 0xde5e81e4) {
          return "efivarfs";
        }
        if (lVar1 < 0xde5e81e5) {
          if (lVar1 == 0xb00000ee) {
            return "hppfs";
          }
          if (lVar1 < 0xb00000ef) {
            if (lVar1 == 0xabba1974) {
              return "xenfs";
            }
          }
          else {
            if (lVar1 == 0xc2993d87) {
              return "omfs";
            }
            if (lVar1 == 0xc97e8168) {
              return "logfs";
            }
          }
        }
        else {
          if (lVar1 == 0xf97cff8c) {
            return "selinuxfs";
          }
          if (lVar1 < 0xf97cff8d) {
            if (lVar1 == 0xf2f52010) {
              return "f2fs";
            }
          }
          else {
            if (lVar1 == 0xf995e849) {
              return "hpfs";
            }
            if (lVar1 == 0xff534d42) {
              return "cifs";
            }
          }
        }
      }
    }
  }
  return (char *)0x0;
}

