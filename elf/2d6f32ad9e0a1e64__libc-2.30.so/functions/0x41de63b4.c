// 功能：实现 fpathconf：处理相关业务逻辑；调用 fstatfs、FUN_41de5af8、FUN_41de5d9c、FUN_41de5b28、FUN_41de5b4c，按多分支选择处理路径，返回处理结果。
// 名称：fpathconf
// 地址：0x41de63b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long fpathconf(int __fd,int __name)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_78;

  switch(__name) {
  case 0:
    iVar2 = fstatfs(__fd,(statfs *)&local_78);
    lVar1 = FUN_41de5af8(iVar2,&local_78,0,__fd);
    return lVar1;
  case 6:
    iVar2 = fstatfs(__fd,(statfs *)&local_78);
    lVar1 = FUN_41de5d9c(iVar2,&local_78);
    return lVar1;
  case 0xd:
    iVar2 = fstatfs(__fd,(statfs *)&local_78);
    lVar1 = FUN_41de5b28(iVar2,&local_78);
    return lVar1;
  case 0x14:
    iVar2 = fstatfs(__fd,(statfs *)&local_78);
    lVar1 = FUN_41de5b4c(iVar2,&local_78);
    return lVar1;
  }
  if (__fd < 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
    return -1;
  }
  switch(__name) {
  case 0:
  case 9:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x13:
    return -1;
  case 1:
  case 2:
    local_78.st_blocks._4_4_ = 0xff;
    break;
  case 3:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
    iVar2 = fstatvfs64(__fd,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      if (*(int *)((undefined *)0x8 + iVar3) == 0x26) {
        local_78.st_blocks._4_4_ = 0xff;
        *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
      }
      else {
        if (*(int *)((undefined *)0x8 + iVar3) != 0x13) {
          return -1;
        }
        local_78.st_blocks._4_4_ = -1;
        *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
      }
    }
    break;
  case 4:
  case 5:
    local_78.st_blocks._4_4_ = 0x1000;
    break;
  default:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_78.st_blocks._4_4_ = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    break;
  case 7:
  case 0x14:
    local_78.st_blocks._4_4_ = 1;
    break;
  case 8:
    local_78.st_blocks._4_4_ = 0;
    break;
  case 10:
    iVar2 = __fxstat64(3,__fd,&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    if (((local_78.st_mode & 0xf000) - 0x6000 & 0xffffdfff) == 0) {
      return 1;
    }
    return -1;
  case 0xd:
    local_78.st_blocks._4_4_ = 0x20;
    break;
  case 0x10:
    iVar2 = fstatvfs64(__fd,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    return (long)local_78.st_dev;
  case 0x11:
  case 0x12:
    iVar2 = fstatvfs64(__fd,(statvfs64 *)&local_78);
    if (iVar2 < 0) {
      return -1;
    }
    return local_78.st_dev._4_4_;
  }
  return local_78.st_blocks._4_4_;
}
