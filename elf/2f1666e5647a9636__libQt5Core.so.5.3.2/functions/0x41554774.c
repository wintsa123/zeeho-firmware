// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41571290、FUN_41571b32、fseeko64、__errno_location，操作全局量 LAB_41571366、LAB_41571328，根据条件分支处理，包含循环遍历。
// 名称：FUN_41554774
// 地址：0x41554774
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41554774(int param_1,uint param_2,FILE *param_3,byte param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QAbstractFileEngine *pQVar5;
  undefined4 uVar6;
  undefined1 auStack_1c [4];

  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))();
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  pvVar1 = operator_new(8);
  FUN_41571290();
  *(void **)(param_1 + 0x80) = pvVar1;
  iVar4 = *(int *)((int)pvVar1 + 4);
  if ((int)(param_2 << 0x1d) < 0) {
    param_2 = param_2 | 2;
  }
  else if (-1 < (int)(param_2 << 0x1e)) goto LAB_41571366;
  if ((param_2 & 5) == 0) {
    param_2 = param_2 | 8;
  }
LAB_41571366:
  *(byte *)(iVar4 + 0x61) = param_4 & 1;
  *(uint *)(iVar4 + 0x20) = param_2;
  *(undefined1 *)(iVar4 + 0x60) = 0;
  FUN_41571b32(iVar4 + 0x10);
  *(byte *)(iVar4 + 0x62) = *(byte *)(iVar4 + 0x62) & 0xf7;
  *(undefined4 *)(iVar4 + 0x58) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x58) = 0xffffffff;
  pQVar5 = *(QAbstractFileEngine **)(iVar4 + 0xc);
  *(FILE **)(iVar4 + 0x50) = param_3;
  if ((int)(param_2 << 0x1d) < 0) {
    do {
      iVar2 = fseeko64(param_3,0,2);
      if (iVar2 == 0) goto LAB_41571328;
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    if (*piVar3 == 0x18) {
      uVar6 = 4;
    }
    else {
      uVar6 = 5;
    }
    qt_error_string((int)auStack_1c);
    QAbstractFileEngine::setError(pQVar5,uVar6,auStack_1c);
    FUN_414d7bdc(auStack_1c);
    uVar6 = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x50) = 0;
  }
  else {
LAB_41571328:
    uVar6 = 1;
  }
  return uVar6;
}
