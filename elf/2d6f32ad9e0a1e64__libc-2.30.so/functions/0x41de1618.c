// 功能：实现 readdir：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41de1644，根据条件分支处理，包含循环遍历。
// 名称：readdir
// 地址：0x41de1618
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

dirent * readdir(DIR *__dirp)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  dirent *pdVar5;
  DIR *pDVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pDVar6 = __dirp + 4;
  uVar8 = *(undefined4 *)((undefined *)0x8 + iVar7);
  do {
    ExclusiveAccess(pDVar6);
    bVar9 = *(int *)pDVar6 == 0;
    if (!bVar9) goto LAB_41de1644;
    bVar9 = (bool)hasExclusiveAccess(pDVar6);
  } while (!bVar9);
  *(undefined4 *)pDVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41de1644:
  if (!bVar9) {
    FUN_41dc3328(pDVar6);
  }
  uVar4 = *(uint *)(__dirp + 0x10);
  do {
    iVar3 = uVar4 + 0x20;
    if (*(uint *)(__dirp + 0xc) <= uVar4) {
      iVar2 = FUN_41de1908(*(undefined4 *)__dirp,__dirp + 0x20,*(undefined4 *)(__dirp + 8));
      iVar3 = 0x20;
      uVar4 = 0;
      if (iVar2 < 1) {
        if ((iVar2 == 0) || (*(int *)((undefined *)0x8 + iVar7) == 2)) {
          pdVar5 = (dirent *)0x0;
          *(undefined4 *)((undefined *)0x8 + iVar7) = uVar8;
        }
        else {
          pdVar5 = (dirent *)0x0;
        }
        break;
      }
      *(int *)(__dirp + 0xc) = iVar2;
    }
    pdVar5 = (dirent *)(__dirp + iVar3);
    iVar3 = *(int *)(__dirp + iVar3);
    uVar1 = pdVar5->d_reclen;
    *(__off_t *)(__dirp + 0x14) = pdVar5->d_off;
    uVar4 = uVar4 + uVar1;
    *(uint *)(__dirp + 0x10) = uVar4;
  } while (iVar3 == 0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pDVar6);
    iVar7 = *(int *)pDVar6;
    bVar9 = (bool)hasExclusiveAccess(pDVar6);
  } while (!bVar9);
  *(undefined4 *)pDVar6 = 0;
  if (iVar7 < 2) {
    return pdVar5;
  }
  FUN_41d88d10(pDVar6,0x81,1);
  return pdVar5;
}
