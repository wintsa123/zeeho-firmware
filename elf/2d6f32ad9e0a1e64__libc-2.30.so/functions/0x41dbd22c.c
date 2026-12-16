// 功能：实现 fwide：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbd2d2、LAB_41dbd31e，根据条件分支处理，包含循环遍历。
// 名称：fwide
// 地址：0x41dbd22c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fwide(__FILE *__fp,int __mode)

{
  int *piVar1;
  uint uVar2;
  _IO_lock_t *p_Var3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__mode < 0) {
    if (__fp->_mode != 0) {
      return __fp->_mode;
    }
    uVar2 = __fp->_flags;
    uVar4 = uVar2 & 0x8000;
    if (uVar4 == 0) {
      piVar1 = __fp->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar5 = iVar5 + -0x4c0;
      if (piVar1[2] == iVar5) {
        piVar1[1] = piVar1[1] + 1;
        iVar6 = 0;
      }
      else {
        do {
          ExclusiveAccess(piVar1);
          bVar7 = *piVar1 == 0;
          if (!bVar7) goto LAB_41dbd2d2;
          bVar7 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar7);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_41dbd2d2:
        if (!bVar7) {
          iVar6 = -1;
          goto LAB_41dbd31e;
        }
        p_Var3 = __fp->_lock;
        iVar6 = __fp->_mode;
        uVar2 = __fp->_flags;
        *(int *)((int)p_Var3 + 8) = iVar5;
        *(int *)((int)p_Var3 + 4) = *(int *)((int)p_Var3 + 4) + 1;
      }
LAB_41dbd2e8:
      uVar4 = uVar2 & 0x8000;
      if (iVar6 != 0) goto LAB_41dbd288;
    }
    iVar6 = -1;
    __fp->_mode = -1;
  }
  else {
    iVar5 = __fp->_mode;
    if (__mode == 0) {
      return iVar5;
    }
    if (iVar5 != 0) {
      return iVar5;
    }
    if (__fp->_flags << 0x10 < 0) {
      iVar6 = 1;
    }
    else {
      piVar1 = __fp->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar5 = iVar5 + -0x4c0;
      if (iVar5 == piVar1[2]) {
        iVar6 = 1;
        piVar1[1] = piVar1[1] + 1;
      }
      else {
        iVar6 = 1;
        do {
          ExclusiveAccess(piVar1);
          bVar7 = *piVar1 == 0;
          if (!bVar7) goto LAB_41dbd26c;
          bVar7 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar7);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_41dbd26c:
        if (bVar7) {
          p_Var3 = __fp->_lock;
          *(int *)((int)p_Var3 + 8) = iVar5;
          *(int *)((int)p_Var3 + 4) = *(int *)((int)p_Var3 + 4) + 1;
        }
        else {
LAB_41dbd31e:
          FUN_41dc3328();
          p_Var3 = __fp->_lock;
          *(int *)((int)p_Var3 + 8) = iVar5;
          *(int *)((int)p_Var3 + 4) = *(int *)((int)p_Var3 + 4) + 1;
          if (iVar6 == -1) {
            iVar6 = __fp->_mode;
            uVar2 = __fp->_flags;
            goto LAB_41dbd2e8;
          }
        }
      }
    }
    iVar6 = FUN_41dbcfcc(__fp,iVar6);
    uVar4 = __fp->_flags & 0x8000;
  }
LAB_41dbd288:
  if (uVar4 == 0) {
    piVar1 = __fp->_lock;
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar5 = *piVar1;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar7);
      *piVar1 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return iVar6;
}
