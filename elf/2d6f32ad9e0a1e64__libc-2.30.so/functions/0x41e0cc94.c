// 功能：实现 putsgent：处理相关业务逻辑；调用 FUN_41e1e8b0、FUN_41e1e8cc、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s:%s:"，并访问全局量 LAB_41e0cdb4，根据条件分支处理。
// 名称：putsgent
// 地址：0x41e0cc94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putsgent(int *param_1,FILE *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((((*param_1 == 0) || (iVar1 = FUN_41e1e8b0(), iVar1 == 0)) ||
      (iVar1 = FUN_41e1e8b0(param_1[1]), iVar1 == 0)) ||
     ((iVar1 = FUN_41e1e8cc(param_1[2]), iVar1 == 0 ||
      (iVar1 = FUN_41e1e8cc(param_1[3]), iVar1 == 0)))) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (param_2->_flags << 0x10 < 0) {
    pcVar3 = (char *)*param_1;
    pcVar4 = (char *)param_1[1];
  }
  else {
    piVar5 = param_2->_lock;
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar5[2] != iVar1 + -0x4c0) {
      do {
        ExclusiveAccess(piVar5);
        bVar6 = *piVar5 == 0;
        if (!bVar6) goto LAB_41e0cdb4;
        bVar6 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar6);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41e0cdb4:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar5 = param_2->_lock;
      piVar5[2] = iVar1 + -0x4c0;
    }
    piVar5[1] = piVar5[1] + 1;
    pcVar3 = (char *)*param_1;
    pcVar4 = (char *)param_1[1];
  }
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  iVar1 = fprintf(param_2,"%s:%s:",pcVar3,pcVar4);
  piVar5 = (int *)param_1[2];
  iVar1 = -(iVar1 >> 0x1f);
  if ((piVar5 != (int *)0x0) && (pcVar3 = (char *)*piVar5, pcVar3 != (char *)0x0)) {
    pcVar4 = "";
    do {
      iVar2 = fprintf(param_2,"%s%s",pcVar4,pcVar3);
      pcVar4 = ",";
      if (iVar2 < 0) {
        iVar1 = iVar1 + 1;
        break;
      }
      piVar5 = piVar5 + 1;
      pcVar3 = (char *)*piVar5;
    } while (pcVar3 != (char *)0x0);
  }
  pcVar3 = param_2->_IO_write_ptr;
  if (pcVar3 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar3 + 1;
    *pcVar3 = ':';
  }
  else {
    iVar2 = __overflow(param_2,0x3a);
    if (iVar2 == -1) {
      iVar1 = iVar1 + 1;
    }
  }
  piVar5 = (int *)param_1[3];
  if ((piVar5 != (int *)0x0) && (pcVar3 = (char *)*piVar5, pcVar3 != (char *)0x0)) {
    pcVar4 = "";
    do {
      iVar2 = fprintf(param_2,"%s%s",pcVar4,pcVar3);
      pcVar4 = ",";
      if (iVar2 < 0) {
        iVar1 = iVar1 + 1;
        break;
      }
      piVar5 = piVar5 + 1;
      pcVar3 = (char *)*piVar5;
    } while (pcVar3 != (char *)0x0);
  }
  pcVar3 = param_2->_IO_write_ptr;
  if (pcVar3 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar3 + 1;
    *pcVar3 = '\n';
  }
  else {
    iVar2 = __overflow(param_2,10);
    if (iVar2 == -1) {
      iVar2 = param_2->_flags;
      iVar1 = -1;
      goto joined_r0x41e0cd7c;
    }
  }
  iVar2 = param_2->_flags;
  iVar1 = -(uint)(iVar1 != 0);
joined_r0x41e0cd7c:
  if (-1 < iVar2 << 0x10) {
    piVar5 = param_2->_lock;
    iVar2 = piVar5[1];
    piVar5[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar5[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar6 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar6);
      *piVar5 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar5,0x81,1);
      }
    }
  }
  return iVar1;
}
