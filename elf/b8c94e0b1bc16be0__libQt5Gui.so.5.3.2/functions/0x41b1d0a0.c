// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b1e410、QTextEngine::findItem、malloc、VectorFloatToSignedFixed、QTextEngine::alignLine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1d0a0
// 地址：0x41b1d0a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b1d0a0(int *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  size_t __size;
  undefined4 uVar4;

  __size = 0;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = FUN_41b1e410(param_2);
  param_1[5] = param_3;
  iVar1 = param_3 * 0x2c + iVar1;
  iVar3 = *(int *)(iVar1 + 0x28);
  param_1[3] = iVar1;
  param_1[4] = 0;
  param_1[6] = *(int *)(iVar1 + 0x20) + ((iVar3 << 4) >> 4);
  iVar1 = QTextEngine::findItem((QTextEngine *)*param_1,*(int *)(iVar1 + 0x20));
  param_1[7] = iVar1;
  iVar1 = QTextEngine::findItem((QTextEngine *)*param_1,param_1[6] + -1);
  iVar3 = param_1[7];
  param_1[8] = iVar1;
  if ((-1 < iVar3) && (iVar3 <= iVar1)) {
    __size = (iVar1 - iVar3) + 1;
  }
  param_1[9] = __size;
  param_1[10] = -1;
  param_1[0xb] = -1;
  param_1[0x13] = __size;
  param_1[0x11] = 0;
  if ((int)__size < 0x101) {
    param_1[0x14] = (int)(param_1 + 0x16);
    param_1[0x12] = 0x100;
  }
  else {
    pvVar2 = malloc(__size << 2);
    param_1[0x12] = __size;
    param_1[0x14] = (int)pvVar2;
  }
  param_1[0x117] = __size;
  if ((int)__size < 0x101) {
    param_1[0x118] = (int)(param_1 + 0x11a);
    param_1[0x116] = 0x100;
  }
  else {
    pvVar2 = malloc(__size);
    param_1[0x116] = __size;
    param_1[0x118] = (int)pvVar2;
  }
  uVar4 = *param_4;
  iVar3 = 0;
  param_1[0x15a] = param_5;
  iVar1 = VectorFloatToSignedFixed(uVar4,0x20,6);
  param_1[1] = iVar1;
  param_1[2] = iVar1;
  param_1[1] = iVar1 + *(int *)((QScriptLine *)param_1[3] + 0xc);
  iVar1 = QTextEngine::alignLine((QTextEngine *)*param_1,(QScriptLine *)param_1[3]);
  param_1[1] = param_1[1] + iVar1;
  for (; iVar3 < param_1[9]; iVar3 = iVar3 + 1) {
    iVar1 = FUN_41b1dfc0(*(undefined4 *)(*param_1 + 0x5c),param_1[7] + iVar3);
    *(char *)(param_1[0x118] + iVar3) = (char)((*(ushort *)(iVar1 + 4) & 0x1fff) >> 7);
  }
  QTextEngine::bidiReorder(param_1[9],(uchar *)param_1[0x118],(int *)param_1[0x14]);
  QTextEngine::shapeLine((QTextEngine *)*param_1,(QScriptLine *)param_1[3]);
  return param_1;
}
