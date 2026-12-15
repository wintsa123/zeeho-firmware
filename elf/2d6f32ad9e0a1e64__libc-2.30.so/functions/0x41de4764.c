// 功能：实现 fgetpwent_r：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41de47a6、LAB_41de483c，根据条件分支处理，包含循环遍历。
// 名称：fgetpwent_r
// 地址：0x41de4764
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fgetpwent_r(FILE *__stream,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  ushort uVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__stream->_flags << 0x10 < 0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    piVar2 = __stream->_lock;
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar6 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar7 = *piVar2 == 0;
        if (!bVar7) goto LAB_41de47a6;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_41de47a6:
      if (!bVar7) {
        FUN_41dc3328();
      }
      piVar2 = __stream->_lock;
      piVar2[2] = iVar6 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  do {
    __buffer[__buflen - 1] = -1;
    pbVar3 = (byte *)fgets_unlocked(__buffer,__buflen,__stream);
    if (pbVar3 == (byte *)0x0) {
      iVar4 = __stream->_flags;
      if (iVar4 << 0x1b < 0) {
        if (-1 < iVar4 << 0x10) {
          piVar2 = __stream->_lock;
          iVar4 = piVar2[1];
          piVar2[1] = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            piVar2[2] = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar2);
              iVar4 = *piVar2;
              bVar7 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar7);
            *piVar2 = 0;
            if (1 < iVar4) {
              FUN_41d88d10(piVar2,0x81,1);
            }
          }
        }
        *__result = (passwd *)0x0;
        *(undefined4 *)((undefined *)0x8 + iVar6) = 2;
        return 2;
      }
LAB_41de483c:
      if (-1 < iVar4 << 0x10) {
        piVar2 = __stream->_lock;
        iVar4 = piVar2[1];
        piVar2[1] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          piVar2[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = 0;
          if (1 < iVar4) {
            FUN_41d88d10(piVar2,0x81,1);
          }
        }
      }
      *__result = (passwd *)0x0;
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x22;
      return 0x22;
    }
    if (__buffer[__buflen - 1] != -1) {
      iVar4 = __stream->_flags;
      goto LAB_41de483c;
    }
    uVar5 = (uint)*pbVar3;
    uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar5 * 2);
    while ((int)((uint)uVar1 << 0x12) < 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = (uint)*pbVar3;
      uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar5 * 2);
    }
    if ((uVar5 != 0x23 && uVar5 != 0) &&
       (iVar4 = _nss_files_parse_pwent
                          (pbVar3,__resultbuf,__buffer,__buflen,(undefined *)0x8 + iVar6),
       iVar4 != 0)) {
      if (-1 < __stream->_flags << 0x10) {
        piVar2 = __stream->_lock;
        iVar6 = piVar2[1];
        piVar2[1] = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          piVar2[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar6 = *piVar2;
            bVar7 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar7);
          *piVar2 = 0;
          if (1 < iVar6) {
            FUN_41d88d10(piVar2,0x81,1);
          }
        }
      }
      *__result = __resultbuf;
      return 0;
    }
  } while( true );
}
