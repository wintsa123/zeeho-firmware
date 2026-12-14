// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "vfs"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024df4
// 地址：0x24df4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00024df4(int *param_1)

{
  char *pcVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("vfs","libmount/src/utils.c",0x170,"mnt_statfs_get_fstype");
  }
  iVar2 = *param_1;
  if (iVar2 == 0x27e0eb) {
    return "cgroup";
  }
  if (iVar2 < 0x27e0ec) {
    if (iVar2 == 0x2478) {
      return "minix";
    }
    if (iVar2 < 0x2479) {
      if (iVar2 == -0x21a17e1c) {
        return "efivarfs";
      }
      if (iVar2 < -0x21a17e1b) {
        if (iVar2 == -0x5445e68c) {
          return "xenfs";
        }
        if (iVar2 < -0x5445e68b) {
          if (iVar2 == -0x6a7ba70a) {
            return "hugetlbfs";
          }
          if (iVar2 < -0x6a7ba709) {
            if (iVar2 == -0x7a7ba70a) {
              return "ramfs";
            }
            if (iVar2 == -0x6edc97c2) {
              return "btrfs";
            }
          }
          else if (iVar2 == -0x5afe030b) {
            return "vxfs";
          }
        }
        else {
          if (iVar2 == -0x3d66c279) {
            return "omfs";
          }
          if (iVar2 == -0x36817e98) {
            return "logfs";
          }
          if (iVar2 == -0x4fffff12) {
            return "hppfs";
          }
        }
      }
      else {
        if (iVar2 == -0xacb2be) {
          return "cifs";
        }
        if (iVar2 < -0xacb2bd) {
          if (iVar2 == -0x6830074) {
            return "selinuxfs";
          }
          if (iVar2 == -0x66a17b7) {
            return "hpfs";
          }
          if (iVar2 == -0xd0adff0) {
            return "f2fs";
          }
        }
        else {
          if (iVar2 == 0x187) {
            return "autofs";
          }
          if (iVar2 < 0x188) {
            if (iVar2 == 0x2f) {
              return "qnx4";
            }
          }
          else {
            if (iVar2 == 0x1cd1) {
              return "devpts";
            }
            if (iVar2 < 0x1cd2) {
              if ((iVar2 - 0x137fU & 0xffffffef) == 0) {
                return "minix";
              }
            }
            else if (iVar2 == 0x2468) {
              return "minix";
            }
          }
        }
      }
    }
    else {
      if (iVar2 == 0x72b6) {
        return "jffs2";
      }
      if (iVar2 < 0x72b7) {
        if (iVar2 == 0x517b) {
          return "smb";
        }
        if (iVar2 < 0x517c) {
          if (iVar2 == 0x482b) {
            return "hfsplus";
          }
          if (iVar2 < 0x482c) {
            if (iVar2 == 0x3434) {
              return "nilfs2";
            }
          }
          else {
            if (iVar2 == 0x4d44) {
              return "vfat";
            }
            if (iVar2 == 0x4d5a) {
              return "minix";
            }
          }
        }
        else {
          if (iVar2 == 0x6969) {
            return "nfs";
          }
          if (iVar2 < 0x696a) {
            if (iVar2 == 0x564c) {
              return "ncp";
            }
            if (iVar2 == 0x5df5) {
              return "exofs";
            }
          }
          else if (iVar2 == 0x7275) {
            return "romfs";
          }
        }
      }
      else {
        if (iVar2 == 0xadf5) {
          return "adfs";
        }
        if (iVar2 < 0xadf6) {
          if (iVar2 == 0x9fa0) {
            return "proc";
          }
          if (iVar2 == 0x9fa1) {
            return "openpromfs";
          }
          if (iVar2 == 0x9660) {
            return "iso9660";
          }
        }
        else {
          if (iVar2 == 0xef53) {
            return "ext4";
          }
          if (iVar2 < 0xef54) {
            if (iVar2 == 0xadff) {
              return "affs";
            }
          }
          else {
            if (iVar2 == 0xf15f) {
              return "ecryptfs";
            }
            if (iVar2 == 0x11954) {
              return "ufs";
            }
          }
        }
      }
    }
  }
  else {
    if (iVar2 == 0x50495045) {
      return "pipefs";
    }
    if (iVar2 < 0x50495046) {
      if (iVar2 == 0x19540119) {
        return "ufs";
      }
      if (iVar2 < 0x1954011a) {
        if (iVar2 == 0x1021997) {
          return "9p";
        }
        if (iVar2 < 0x1021998) {
          if (iVar2 == 0xc36400) {
            return "ceph";
          }
          if (iVar2 < 0xc36401) {
            if (iVar2 == 0x414a53) {
              return "efs";
            }
            if (iVar2 == 0xc0ffee) {
              return "hostfs";
            }
          }
          else if (iVar2 == 0x1021994) {
            return "tmpfs";
          }
        }
        else {
          if (iVar2 == 0xbad1dea) {
            return "futexfs";
          }
          if (iVar2 == 0x15013346) {
            return "udf";
          }
          if (iVar2 == 0x1161970) {
            return "gfs2";
          }
        }
      }
      else {
        if (iVar2 == 0x3153464a) {
          return "jfs";
        }
        if (iVar2 < 0x3153464b) {
          if (iVar2 == 0x24051905) {
            return "ubifs";
          }
          if (iVar2 < 0x24051906) {
            if (iVar2 == 0x19800202) {
              return "mqueue";
            }
            if (iVar2 == 0x1badface) {
              return "befs";
            }
          }
          else if (iVar2 == 0x28cd3d45) {
            return "cramfs";
          }
        }
        else {
          if (iVar2 == 0x42494e4d) {
            return "binfmt_misc";
          }
          if (iVar2 == 0x43415d53) {
            return "smackfs";
          }
          if (iVar2 == 0x42465331) {
            return "befs";
          }
        }
      }
    }
    else {
      if (iVar2 == 0x62656572) {
        return "sysfs";
      }
      if (0x62656572 < iVar2) {
        if (iVar2 == 0x73636673) {
          return "securityfs";
        }
        if (iVar2 < 0x73636674) {
          if (iVar2 == 0x65735546) {
            return "fuse";
          }
          pcVar1 = "qnx6";
          if (iVar2 != 0x68191122) {
            if (iVar2 == 0x64626720) {
              return "debugfs";
            }
            return (char *)0x0;
          }
        }
        else {
          if (iVar2 == 0x73757245) {
            return "coda";
          }
          pcVar1 = "ocfs2";
          if (iVar2 != 0x7461636f) {
            if (iVar2 == 0x73717368) {
              return "squashfs";
            }
            return (char *)0x0;
          }
        }
        return pcVar1;
      }
      if (iVar2 == 0x58465342) {
        return "xfs";
      }
      if (iVar2 < 0x58465343) {
        if (iVar2 == 0x5346544e) {
          return "ntfs";
        }
        if (iVar2 < 0x5346544f) {
          if (iVar2 == 0x52654973) {
            return "reiser4";
          }
          if (iVar2 == 0x5346414f) {
            return "afs";
          }
        }
        else if (iVar2 == 0x534f434b) {
          return "sockfs";
        }
      }
      else {
        if (iVar2 == 0x62646576) {
          return "bdev";
        }
        if (iVar2 == 0x62656570) {
          return "configfs";
        }
        if (iVar2 == 0x6165676c) {
          return "pstore";
        }
      }
    }
  }
  return (char *)0x0;
}
