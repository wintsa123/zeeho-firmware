// 功能：向文件流写入数据。
// 名称：fwrite
// 地址：0x41db8b34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  FILE *pFVar9;

  iVar6 = __n * __size;
  if (iVar6 == 0) {
    return 0;
  }
  pFVar9 = __s;
  if (-1 < __s->_flags << 0x10) {
    piVar2 = __s->_lock;
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar7 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar8 = *piVar2 == 0;
        if (!bVar8) goto LAB_41db8b74;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_41db8b74:
      if (!bVar8) {
        FUN_41dc3328();
      }
      piVar2 = __s->_lock;
      piVar2[2] = iVar7 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  if (__s->_mode == 0) {
    __s->_mode = -1;
LAB_41db8b8c:
    iVar7 = __s[1]._flags;
    if (0x5e7 < iVar7 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    pcVar5 = *(code **)(iVar7 + 0x1c);
    iVar3 = (*pcVar5)(__s,__ptr,iVar6,pcVar5,pFVar9);
    if (-1 < __s->_flags << 0x10) {
      piVar2 = __s->_lock;
      iVar7 = piVar2[1];
      piVar2[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        piVar2[2] = 0;
        DataMemoryBarrier(0x1b);
        bVar8 = iVar3 == -1;
        do {
          ExclusiveAccess(piVar2);
          iVar7 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = 0;
        if (1 < iVar7) goto LAB_41db8c38;
        goto LAB_41db8bc0;
      }
    }
    bVar8 = iVar3 == -1;
  }
  else {
    if (__s->_mode == -1) goto LAB_41db8b8c;
    if (__s->_flags << 0x10 < 0) {
      return 0;
    }
    piVar2 = __s->_lock;
    iVar7 = piVar2[1];
    piVar2[1] = iVar7 + -1;
    if (iVar7 + -1 != 0) {
      return 0;
    }
    piVar2[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = 0;
    bVar8 = false;
    iVar3 = 0;
    if (iVar7 < 2) goto LAB_41db8c54;
LAB_41db8c38:
    FUN_41d88d10(piVar2,0x81,1,0);
  }
LAB_41db8bc0:
  if (iVar6 == iVar3) {
    bVar8 = true;
  }
  if (bVar8) {
    return __n;
  }
LAB_41db8c54:
  sVar4 = FUN_41e2ee08(iVar3,__size);
  return sVar4;
}
