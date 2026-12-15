// 功能：功能未能确认；可见对 mnt_context_is_restricted、mnt_context_get_target 的调用。
// rea decompile_all
// name: FUN_001250cc
// address: 0x1250cc
// body: available
// range: 0x1250cc-0x125a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001250cc(undefined8 param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  __uid_t _Var5;
  long lVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  undefined8 local_a0;
  ulong local_98;
  undefined8 local_90;
  long local_88 [3];
  uint local_70;
  
  local_a0 = 0;
  local_98 = 0;
  iVar1 = mnt_context_is_restricted();
  lVar6 = mnt_context_get_target(param_1);
  pcVar7 = (char *)mnt_context_get_source(param_1);
  iVar2 = mnt_context_helper_executed(param_1);
  if (iVar2 != 0) {
    if (param_3 != (char *)0x0 && param_2 == -0x138d) {
      snprintf(param_3,param_4,"WARNING: failed to apply propagation flags");
    }
    uVar3 = mnt_context_get_helper_status(param_1);
    return uVar3;
  }
  if ((param_2 == 0) && (iVar2 = mnt_context_get_status(param_1), iVar2 == 1)) {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    iVar1 = mnt_context_forced_rdonly(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    snprintf(param_3,param_4,"WARNING: device write-protected, mounted read-only");
    return 0;
  }
  mnt_context_get_mflags(param_1,&local_98);
  mnt_context_get_user_mflags(param_1,&local_a0);
  iVar2 = mnt_context_syscall_called(param_1);
  if (iVar2 == 0) {
    if (param_2 == -0x138b) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar9 = "failed to setup loop device for %s";
      goto LAB_001253bc;
    }
    if (param_2 < -0x138a) {
      if (param_2 == -0x138f) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        pcVar9 = "overlapping loop device exists for %s";
        goto LAB_001253bc;
      }
      if (param_2 < -0x138e) {
        if (param_2 == -0x1391) {
          if (param_3 == (char *)0x0) {
            return 2;
          }
          pcVar7 = "failed to switch namespace";
          goto LAB_00125418;
        }
        if (param_2 == -0x1390) {
          if (param_3 == (char *)0x0) {
            return 0x10;
          }
          pcVar7 = "locking failed";
          goto LAB_001253f4;
        }
      }
      else {
        if (param_2 == -0x138e) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar9 = "more filesystems detected on %s; use -t <type> or wipefs(8)";
          goto LAB_001252f0;
        }
        if (param_2 == -0x138c) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          piVar8 = __errno_location();
          iVar1 = *piVar8;
          pcVar7 = "failed to parse mount options: %m";
          pcVar9 = "failed to parse mount options";
          goto LAB_001252a4;
        }
      }
    }
    else {
      if (param_2 == -5000) {
        if (param_3 == (char *)0x0) {
          return 1;
        }
        iVar1 = mnt_context_is_swapmatch(param_1);
        if (iVar1 == 0) {
          if (lVar6 == 0) {
            if (pcVar7 == (char *)0x0) {
              return 1;
            }
            pcVar9 = (char *)mnt_get_fstab_path();
            snprintf(param_3,param_4,"can\'t find mount source %s in %s",pcVar7,pcVar9);
            return 1;
          }
          pcVar7 = (char *)mnt_get_fstab_path();
          pcVar9 = "can\'t find mount point in %s";
        }
        else {
          pcVar7 = (char *)mnt_get_fstab_path();
          pcVar9 = "can\'t find in %s";
        }
LAB_001252f0:
        snprintf(param_3,param_4,pcVar9,pcVar7);
        return 1;
      }
      if (param_2 < -4999) {
        if (param_2 == -0x138a) {
          if (((uint)local_a0 >> 10 & 1) != 0) {
            return 0;
          }
          if (param_3 == (char *)0x0) {
            return 1;
          }
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "no mount source specified";
            goto LAB_001252d0;
          }
          pcVar9 = "can\'t find %s";
          goto LAB_001252f0;
        }
        if (param_2 == -0x1389) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar9 = "no filesystem type specified";
          pcVar7 = "failed to determine filesystem type";
LAB_001252a4:
          if (iVar1 == 0) {
            pcVar7 = pcVar9;
          }
LAB_001252d0:
          snprintf(param_3,param_4,pcVar7);
          return 1;
        }
      }
      else {
        if (param_2 == -0x10) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar9 = "%s is already mounted";
          goto LAB_001252f0;
        }
        if (param_2 == -1) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar7 = "operation permitted for root only";
          goto LAB_001252d0;
        }
      }
    }
    pcVar7 = "mount failed: %m";
LAB_00125214:
    uVar3 = FUN_0011e970(param_2,param_3,param_4,pcVar7);
    return uVar3;
  }
  iVar1 = mnt_context_get_syscall_errno(param_1);
  if (iVar1 == 0) {
    if (param_2 == -0x1390) {
      if (param_3 == (char *)0x0) {
        return 0x10;
      }
      pcVar7 = "filesystem was mounted, but failed to update userspace mount table";
LAB_001253f4:
      snprintf(param_3,param_4,pcVar7);
      return 0x10;
    }
    if (param_2 == -0x1391) {
      if (param_3 == (char *)0x0) {
        return 2;
      }
      pcVar7 = "filesystem was mounted, but failed to switch namespace back";
LAB_00125418:
      snprintf(param_3,param_4,pcVar7);
      return 2;
    }
    if (-1 < param_2) {
      return 4;
    }
    pcVar7 = "filesystem was mounted, but any subsequent operation failed: %m";
    goto LAB_00125214;
  }
  iVar1 = mnt_context_get_syscall_errno(param_1);
  uVar12 = (uint)local_98;
  if (iVar1 == 0x10) {
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((uVar12 >> 5 & 1) == 0) {
      if ((pcVar7 != (char *)0x0) && (iVar1 = mnt_context_get_mtab(param_1,&local_90), iVar1 == 0))
      {
        mnt_reset_iter(local_88 + 1,0);
        do {
          iVar1 = mnt_table_next_fs(local_90,local_88 + 1,local_88);
          if (iVar1 != 0) goto LAB_0012566c;
          pcVar9 = (char *)mnt_fs_get_srcpath(local_88[0]);
          pcVar10 = (char *)mnt_fs_get_target(local_88[0]);
        } while ((pcVar10 == (char *)0x0 || pcVar9 == (char *)0x0) ||
                (iVar1 = mnt_fs_streq_srcpath(local_88[0],pcVar7), iVar1 == 0));
        snprintf(param_3,param_4,"%s already mounted on %s",pcVar9,pcVar10);
      }
LAB_0012566c:
      if (*param_3 != '\0') {
        return 0x20;
      }
      pcVar9 = "%s already mounted or mount point busy";
      goto LAB_001253bc;
    }
    pcVar7 = "mount point is busy";
    goto LAB_001255a0;
  }
  uVar4 = (uint)local_a0;
  if (iVar1 < 0x11) {
    if (iVar1 == 5) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar9 = "can\'t read superblock on %s";
      goto LAB_001253bc;
    }
    if (iVar1 < 6) {
      if (iVar1 == 1) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        _Var5 = geteuid();
        if (_Var5 != 0) {
          pcVar7 = "must be superuser to use mount";
          goto LAB_001255a0;
        }
        iVar1 = FUN_0013bd40(lVar6,local_88 + 1);
        if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x4000)) {
          pcVar7 = "permission denied";
          goto LAB_001255a0;
        }
LAB_00125598:
        pcVar7 = "mount point is not a directory";
        goto LAB_001255a0;
      }
      if (iVar1 == 2) {
        if (lVar6 != 0) {
          iVar1 = FUN_0013bd60(lVar6,local_88 + 1);
          if (iVar1 != 0) {
            if (param_3 == (char *)0x0) {
              return 0x20;
            }
            pcVar7 = "mount point does not exist";
            goto LAB_001255a0;
          }
          iVar1 = FUN_0013bd40(lVar6,local_88 + 1);
          if (iVar1 != 0) {
            if (param_3 == (char *)0x0) {
              return 0x20;
            }
            pcVar7 = "mount point is a symbolic link to nowhere";
            goto LAB_001255a0;
          }
        }
        if ((pcVar7 != (char *)0x0) && (iVar1 = FUN_0013bd40(pcVar7,local_88 + 1), iVar1 != 0)) {
          if (((uint)local_a0 >> 10 & 1) != 0) {
            return 0;
          }
          if (param_3 == (char *)0x0) {
            return 0x20;
          }
          pcVar9 = "special device %s does not exist";
          goto LAB_001253bc;
        }
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        piVar8 = __errno_location();
        iVar1 = 2;
        goto LAB_001256c8;
      }
      goto LAB_001254b0;
    }
    if (iVar1 != 0xd) {
      if (iVar1 == 0xf) {
        if ((uVar4 >> 10 & 1) != 0) {
          return 0;
        }
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        if (pcVar7 != (char *)0x0) {
          iVar1 = FUN_0013bd40(pcVar7,local_88 + 1);
          if (iVar1 != 0) {
            pcVar9 = "%s is not a block device, and stat(2) fails?";
            goto LAB_001253bc;
          }
          if ((local_70 & 0xf000) == 0x6000) {
            pcVar9 = 
            "the kernel does not recognize %s as a block device; maybe \"modprobe driver\" is necessary"
            ;
            goto LAB_001253bc;
          }
          if ((local_70 & 0xf000) == 0x8000) {
            pcVar9 = "%s is not a block device; try \"-o loop\"";
            goto LAB_001253bc;
          }
        }
        pcVar9 = "%s is not a block device";
        goto LAB_001253bc;
      }
      if (iVar1 == 6) {
        if ((uVar4 >> 10 & 1) != 0) {
          return 0;
        }
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        pcVar9 = "%s is not a valid block device";
        goto LAB_001253bc;
      }
      goto LAB_001254b0;
    }
LAB_00125550:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((local_98 & 1) != 0) {
      pcVar9 = "cannot mount %s read-only";
      goto LAB_001253bc;
    }
    iVar2 = mnt_context_is_rwonly_mount(param_1);
    if (iVar2 != 0) {
      pcVar9 = "%s is write-protected but explicit read-write mode requested";
      goto LAB_001253bc;
    }
    if (((uint)local_98 >> 5 & 1) != 0) {
      pcVar9 = "cannot remount %s read-write, is write-protected";
      goto LAB_001253bc;
    }
    if (((uint)local_98 >> 0xc & 1) != 0) {
      pcVar9 = "bind %s failed";
      goto LAB_001253bc;
    }
LAB_0012598c:
    piVar8 = __errno_location();
    *piVar8 = iVar1;
  }
  else {
    if (iVar1 == 0x18) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar7 = "mount table full";
      goto LAB_001255a0;
    }
    if (0x18 < iVar1) {
      if (iVar1 == 0x4a) {
        if (param_3 != (char *)0x0 && pcVar7 != (char *)0x0) {
          iVar2 = FUN_0013bd40(pcVar7,local_88 + 1);
          if ((iVar2 == 0) && ((local_70 & 0xf000) == 0x6000 || (local_70 & 0xf000) == 0x8000)) {
            pcVar9 = "cannot mount; probably corrupted filesystem on %s";
            goto LAB_001253bc;
          }
          goto LAB_0012598c;
        }
      }
      else {
        if (iVar1 == 0x7b) {
          if ((uVar4 >> 10 & 1) != 0) {
            return 0;
          }
          if (param_3 == (char *)0x0) {
            return 0x20;
          }
          pcVar9 = "no medium found on %s";
          goto LAB_001253bc;
        }
        if (iVar1 == 0x1e) goto LAB_00125550;
      }
LAB_001254b0:
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      goto LAB_0012598c;
    }
    if (iVar1 != 0x14) {
      if (iVar1 == 0x16) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        if ((uVar12 >> 5 & 1) != 0) {
          pcVar7 = "mount point not mounted or bad option";
          goto LAB_001255a0;
        }
        if (param_2 == -0x138d) {
          pcVar7 = "not mount point or bad option";
          goto LAB_001255a0;
        }
        if ((uVar12 >> 0xd & 1) != 0) {
          local_88[0] = 0;
          local_88[1] = 0;
          lVar6 = mnt_context_switch_target_ns(param_1);
          if (lVar6 == 0) {
LAB_001257d8:
            pcVar7 = "bad option; moving a mount residing under a shared mount is unsupported";
            goto LAB_001255a0;
          }
          if (pcVar7 != (char *)0x0) {
            iVar1 = mnt_context_get_mtab(param_1,local_88);
            lVar11 = local_88[0];
            if (((iVar1 == 0) && (local_88[0] != 0)) &&
               (pcVar9 = strdup(pcVar7), pcVar9 != (char *)0x0)) {
              pcVar10 = strrchr(pcVar9,0x2f);
              uVar12 = 0;
              if (pcVar10 != (char *)0x0) {
                if (pcVar9 < pcVar10) {
                  *pcVar10 = '\0';
                }
                lVar11 = mnt_table_find_mountpoint(lVar11,pcVar9,1);
                if (lVar11 != 0) {
                  iVar1 = mnt_fs_is_kernel();
                  if (iVar1 == 0) {
                    uVar12 = 0;
                  }
                  else {
                    iVar1 = mnt_fs_get_propagation(lVar11,local_88 + 1);
                    if (iVar1 == 0) {
                      uVar12 = (uint)local_88[1] >> 0x14 & 1;
                    }
                  }
                }
              }
            }
            else {
              uVar12 = 0;
              pcVar9 = (char *)0x0;
            }
            free(pcVar9);
            lVar6 = mnt_context_switch_ns(param_1,lVar6);
            if ((lVar6 == 0) || (uVar12 != 0)) goto LAB_001257d8;
          }
        }
        mnt_context_get_fs(param_1);
        iVar1 = mnt_fs_is_netfs();
        if (iVar1 == 0) {
          pcVar9 = 
          "wrong fs type, bad option, bad superblock on %s, missing codepage or helper program, or other error"
          ;
LAB_001253bc:
          snprintf(param_3,param_4,pcVar9,pcVar7);
          return 0x20;
        }
        pcVar7 = 
        "bad option; for several filesystems (e.g. nfs, cifs) you might need a /sbin/mount.<type> helper program"
        ;
        goto LAB_001255a0;
      }
      if (iVar1 == 0x13) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        lVar6 = mnt_context_get_fstype(param_1);
        if (lVar6 != 0) {
          pcVar7 = (char *)mnt_context_get_fstype(param_1);
          pcVar9 = "unknown filesystem type \'%s\'";
          goto LAB_001253bc;
        }
        pcVar7 = "unknown filesystem type";
        goto LAB_001255a0;
      }
      goto LAB_001254b0;
    }
    iVar1 = FUN_0013bd40(lVar6,local_88 + 1);
    if ((iVar1 != 0) || ((local_70 & 0xf000) != 0x4000)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      goto LAB_00125598;
    }
    if (((pcVar7 != (char *)0x0) && (iVar1 = FUN_0013bd40(pcVar7,local_88 + 1), iVar1 != 0)) &&
       (piVar8 = __errno_location(), *piVar8 == 0x14)) {
      if (((uint)local_a0 >> 10 & 1) != 0) {
        return 0;
      }
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar9 = "special device %s does not exist (a path prefix is not a directory)";
      goto LAB_001253bc;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    piVar8 = __errno_location();
    iVar1 = 0x14;
LAB_001256c8:
    *piVar8 = iVar1;
  }
  pcVar7 = "mount(2) system call failed: %m";
LAB_001255a0:
  snprintf(param_3,param_4,pcVar7);
  return 0x20;
}

