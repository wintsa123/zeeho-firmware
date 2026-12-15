// 功能：实现 readdir64_r：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41de1b7c、LAB_41de1b88，根据条件分支处理，包含循环遍历。
// 名称：readdir64_r
// 地址：0x41de1b40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int readdir64_r(DIR *__dirp,dirent64 *__entry,dirent64 **__result)

{
  size_t sVar1;
  dirent64 *pdVar2;
  int iVar3;
  int iVar4;
  DIR *pDVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t __n;
  uint uVar8;
  int iVar9;
  DIR *__src;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pDVar5 = __dirp + 4;
  uVar7 = *(undefined4 *)((undefined *)0x8 + iVar9);
  do {
    ExclusiveAccess(pDVar5);
    bVar10 = *(int *)pDVar5 == 0;
    if (!bVar10) goto LAB_41de1b7c;
    bVar10 = (bool)hasExclusiveAccess(pDVar5);
  } while (!bVar10);
  *(undefined4 *)pDVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_41de1b7c:
  if (!bVar10) {
    FUN_41dc3328(pDVar5);
  }
  uVar8 = *(uint *)(__dirp + 0x10);
LAB_41de1b88:
  do {
    iVar4 = uVar8 + 0x20;
    if (*(uint *)(__dirp + 0xc) <= uVar8) {
      uVar8 = 0;
      iVar3 = getdents64(*(undefined4 *)__dirp,__dirp + 0x20,*(undefined4 *)(__dirp + 8));
      iVar4 = 0x20;
      if (iVar3 < 1) {
        if (iVar3 == 0) {
          iVar4 = *(int *)(__dirp + 0x18);
        }
        else {
          iVar4 = *(int *)((undefined *)0x8 + iVar9);
          if (iVar4 == 2) {
            iVar4 = *(int *)(__dirp + 0x18);
            *(undefined4 *)((undefined *)0x8 + iVar9) = uVar7;
          }
          else {
            *(int *)(__dirp + 0x18) = iVar4;
          }
        }
        *__result = (dirent64 *)0x0;
        goto LAB_41de1be0;
      }
      *(int *)(__dirp + 0xc) = iVar3;
    }
    __src = __dirp + iVar4;
    __n = (size_t)*(ushort *)(__src + 0x10);
    uVar6 = *(undefined4 *)(__src + 8);
    uVar8 = uVar8 + __n;
    *(uint *)(__dirp + 0x10) = uVar8;
    *(undefined4 *)(__dirp + 0x14) = uVar6;
    if (0x113 < __n) {
      sVar1 = strlen((char *)(__src + 0x13));
      __n = sVar1 + 0x14;
      if (0xff < sVar1) {
        *(undefined4 *)(__dirp + 0x18) = 0x24;
        *(undefined8 *)__src = 0;
        goto LAB_41de1b88;
      }
    }
    if (*(int *)(__src + 4) != 0 || *(int *)__src != 0) {
      iVar4 = 0;
      pdVar2 = memcpy(__entry,__src,__n);
      *__result = pdVar2;
      __entry->d_reclen = (ushort)__n;
LAB_41de1be0:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pDVar5);
        iVar9 = *(int *)pDVar5;
        bVar10 = (bool)hasExclusiveAccess(pDVar5);
      } while (!bVar10);
      *(undefined4 *)pDVar5 = 0;
      if (iVar9 < 2) {
        return iVar4;
      }
      FUN_41d88d10(pDVar5,0x81,1);
      return iVar4;
    }
  } while( true );
}
