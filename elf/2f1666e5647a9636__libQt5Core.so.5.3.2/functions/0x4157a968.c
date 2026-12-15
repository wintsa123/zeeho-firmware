// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415736dc、opendir、__errno_location、QByteArray::endsWith、QByteArray::append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157a968
// 地址：0x4157a968
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4157a968(QByteArray *param_1)

{
  DIR *pDVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *__ptr;

  FUN_415736dc();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  pDVar1 = opendir((char *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1));
  *(DIR **)(param_1 + 4) = pDVar1;
  if (pDVar1 == (DIR *)0x0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x10) = *piVar2;
  }
  else {
    iVar3 = QByteArray::endsWith(param_1,'/');
    if (iVar3 == 0) {
      QByteArray::append(param_1,'/');
    }
    iVar3 = pathconf((char *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1),3);
    if (iVar3 == -1) {
      iVar3 = 0x1000;
    }
    pvVar4 = malloc(iVar3 + 0x119);
    if (pvVar4 == (void *)0x0) {
      qBadAlloc();
    }
    __ptr = *(void **)(param_1 + 0xc);
    if ((pvVar4 != __ptr) && (*(void **)(param_1 + 0xc) = pvVar4, __ptr != (void *)0x0)) {
      free(__ptr);
    }
  }
  return param_1;
}
