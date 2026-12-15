// 功能：实现 sysconf：处理相关业务逻辑；调用 getrlimit、__open_nocancel、coprocessor_movefromRt、__read_nocancel、__close_nocancel，使用字符串 "__rlimit_resource"，并访问全局量 LAB_41de6240，按多分支选择处理路径。
// 名称：sysconf
// 地址：0x41de5dc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

long sysconf(int __name)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rlimit *local_3c;
  rlimit local_38 [4];

  if (__name == 0x22) {
    iVar2 = getrlimit(__RLIMIT_SIGPENDING,local_38);
    if (iVar2 == 0) {
      return local_38[0].rlim_cur;
    }
    iVar2 = __open_nocancel("/proc/sys/kernel/rtsig-max",0);
    if (iVar2 == -1) {
      return -1;
    }
LAB_41de6240:
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar3 = __read_nocancel(iVar2,local_38,0x1f);
      if (iVar3 != -1) {
        __close_nocancel(iVar2);
        if (0 < iVar3) {
          *(undefined1 *)((int)&local_38[0].rlim_cur + iVar3) = 0;
          lVar4 = strtol((char *)local_38,(char **)&local_3c,10);
          if ((local_3c != local_38) &&
             (cVar1 = (char)local_3c->rlim_cur, cVar1 == '\n' || cVar1 == '\0')) {
            return lVar4;
          }
        }
        goto LAB_41de5e16;
      }
    } while (*(int *)((undefined *)0x8 + iVar5) == 4);
    __close_nocancel(iVar2);
LAB_41de5e16:
    switch(__name) {
    case 0:
    case 6:
    case 0x17:
    case 0x18:
    case 0x1b:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x31:
    case 0x32:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x4c:
    case 0x5c:
    case 0x61:
    case 0x74:
    case 0x75:
    case 0x7f:
    case 0x80:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x9c:
    case 0x9e:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
    case 0xac:
    case 0xad:
    case 0xae:
    case 0xaf:
    case 0xb2:
    case 0xb3:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xb8:
    case 0xef:
    case 0xf0:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
      return -1;
    case 1:
      lVar4 = FUN_41dfc930();
      break;
    case 2:
      lVar4 = FUN_41e07fb4();
      break;
    case 3:
      goto switchD_41de5e24_caseD_3;
    case 4:
      lVar4 = getdtablesize();
      break;
    case 5:
    case 0x6c:
      lVar4 = 0x10;
      break;
    case 7:
    case 8:
    case 0x5b:
    case 0x5d:
    case 0x5e:
    case 0x62:
    case 99:
    case 100:
    case 0x7d:
    case 0x7e:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x9b:
    case 0x9d:
    case 0xb0:
    case 0xb1:
    case 0xed:
    case 0xee:
      lVar4 = 1;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x1d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x33:
    case 0x34:
    case 0x43:
    case 0x44:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x5f:
    case 0x60:
    case 0x84:
    case 0x85:
    case 0x89:
    case 0x99:
    case 0x9a:
    case 0x9f:
    case 0xa4:
    case 0xeb:
    case 0xec:
      return 0x31069;
    case 0x19:
    case 0x6d:
      lVar4 = 0x14;
      break;
    case 0x1a:
    case 0x21:
    case 0x57:
    case 0x68:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
      lVar4 = 0x7fffffff;
      break;
    case 0x1c:
      lVar4 = 0x8000;
      break;
    case 0x1e:
      iVar2 = getpagesize();
      return iVar2;
    case 0x1f:
    case 0x2a:
    case 0x48:
    case 0x6a:
    case 0x6b:
      lVar4 = 0x20;
      break;
    case 0x24:
    case 0x26:
      lVar4 = 99;
      break;
    case 0x25:
    case 0x2b:
    case 0x2d:
    case 0x78:
      lVar4 = 0x800;
      break;
    case 0x27:
      lVar4 = 1000;
      break;
    case 0x28:
    case 0x66:
    case 0x73:
      lVar4 = 0xff;
      break;
    default:
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      lVar4 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
      break;
    case 0x2c:
    case 0x6e:
    case 0x71:
      lVar4 = 0x7fff;
      break;
    case 0x3c:
    case 0x45:
    case 0x46:
    case 0x4a:
      lVar4 = 0x400;
      break;
    case 0x47:
      lVar4 = 0x100;
      break;
    case 0x49:
    case 0x5a:
      lVar4 = 4;
      break;
    case 0x4b:
      lVar4 = 0x4000;
      break;
    case 0x53:
      lVar4 = get_nprocs_conf();
      break;
    case 0x54:
      lVar4 = get_nprocs();
      break;
    case 0x55:
      lVar4 = get_phys_pages();
      break;
    case 0x56:
      lVar4 = get_avphys_pages();
      break;
    case 0x58:
      lVar4 = 0x2000;
      break;
    case 0x59:
      lVar4 = 700;
      break;
    case 0x65:
      lVar4 = 8;
      break;
    case 0x67:
    case 0xb9:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xc6:
    case 199:
      lVar4 = 0;
      break;
    case 0x69:
      lVar4 = -0x80000000;
      break;
    case 0x6f:
      lVar4 = 0x7f;
      break;
    case 0x70:
      lVar4 = -0x80;
      break;
    case 0x72:
      lVar4 = -0x8000;
      break;
    case 0x76:
      lVar4 = 0xffff;
      break;
    case 0x77:
      lVar4 = 0x1000;
      break;
    case 0xb4:
      lVar4 = 0x40;
    }
  }
  else {
    if (0x22 < __name) {
      if (__name < 0x8c) {
        if (0x89 < __name) {
          return 0x31069;
        }
      }
      else if (__name == 0x95) {
        return 0x31069;
      }
      goto LAB_41de5e16;
    }
    if (__name == 0) {
      iVar2 = getrlimit(RLIMIT_STACK,local_38);
      if ((iVar2 == 0) && (0x7ffff < local_38[0].rlim_cur)) {
        return local_38[0].rlim_cur >> 2;
      }
      return 0x20000;
    }
    if (__name != 3) goto LAB_41de5e16;
    iVar2 = __open_nocancel("/proc/sys/kernel/ngroups_max",0);
    if (iVar2 != -1) goto LAB_41de6240;
switchD_41de5e24_caseD_3:
    lVar4 = 0x10000;
  }
  return lVar4;
}
