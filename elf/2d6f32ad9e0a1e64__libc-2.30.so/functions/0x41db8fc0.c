// 功能：实现 gets：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db8ffc、LAB_41db901e，根据条件分支处理，包含循环遍历。
// 名称：gets
// 地址：0x41db8fc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * gets(char *__s)

{
  _IO_FILE *p_Var1;
  _IO_FILE *p_Var2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  p_Var1 = stdin;
  p_Var2 = stdin;
  if (-1 < stdin->_flags << 0x10) {
    piVar5 = stdin->_lock;
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar5[2] != iVar7 + -0x4c0) {
      do {
        ExclusiveAccess(piVar5);
        bVar9 = *piVar5 == 0;
        if (!bVar9) goto LAB_41db8ffc;
        bVar9 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar9);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41db8ffc:
      if (!bVar9) {
        FUN_41dc3328(piVar5);
      }
      p_Var2 = stdin;
      piVar5 = p_Var1->_lock;
      piVar5[2] = iVar7 + -0x4c0;
    }
    piVar5[1] = piVar5[1] + 1;
  }
  pbVar6 = (byte *)p_Var2->_IO_read_ptr;
  if (pbVar6 < p_Var2->_IO_read_end) {
    p_Var2->_IO_read_ptr = (char *)(pbVar6 + 1);
    uVar3 = (uint)*pbVar6;
LAB_41db901e:
    pcVar4 = __s;
    if (uVar3 != 10) {
      uVar8 = stdin->_flags;
      stdin->_flags = uVar8 & 0xffffffdf;
      *__s = (char)uVar3;
      iVar7 = _IO_getline(stdin,__s + 1,0x7fffffff,10,0);
      if (stdin->_flags << 0x1a < 0) goto LAB_41db90ac;
      stdin->_flags = stdin->_flags | uVar8 & 0x20;
      pcVar4 = __s + iVar7 + 1;
    }
    *pcVar4 = '\0';
  }
  else {
    uVar3 = __uflow(p_Var2);
    if (uVar3 != 0xffffffff) goto LAB_41db901e;
LAB_41db90ac:
    __s = (char *)0x0;
  }
  if (-1 < p_Var1->_flags << 0x10) {
    piVar5 = p_Var1->_lock;
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      piVar5[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar9 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar9);
      *piVar5 = 0;
      if (1 < iVar7) {
        FUN_41d88d10(piVar5,0x81,1);
      }
    }
  }
  return __s;
}
