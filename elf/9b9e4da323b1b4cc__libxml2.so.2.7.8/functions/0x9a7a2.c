// 功能：实现 xmlDictFree：清理、释放相关资源或注销对象；调用 FUN_0009a600、xmlRMutexLock、xmlRMutexUnlock，操作全局量 DAT_000d7bdc、DAT_000d7be0，根据条件分支处理，包含循环遍历。
// 名称：xmlDictFree
// 地址：0x9a7a2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDictFree(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 == (int *)0x0) || ((DAT_000d7bdc == 0 && (iVar3 = FUN_0009a600(), iVar3 == 0)))) {
    return;
  }
  xmlRMutexLock(DAT_000d7be0);
  iVar3 = *param_1;
  *param_1 = iVar3 + -1;
  if (0 < iVar3 + -1) {
    xmlRMutexUnlock(DAT_000d7be0);
    return;
  }
  xmlRMutexUnlock(DAT_000d7be0);
  if (param_1[5] != 0) {
    xmlDictFree();
  }
  if (param_1[1] != 0) {
    iVar3 = 0;
    while ((iVar3 < param_1[2] && (0 < param_1[3]))) {
      piVar2 = (int *)(iVar3 * 0x14 + param_1[1]);
      if (piVar2[3] != 0) {
        bVar1 = true;
        do {
          piVar4 = (int *)*piVar2;
          if (!bVar1) {
            (*xmlFree)(piVar2);
          }
          param_1[3] = param_1[3] + -1;
          bVar1 = false;
          piVar2 = piVar4;
        } while (piVar4 != (int *)0x0);
      }
      iVar3 = iVar3 + 1;
    }
    (*xmlFree)();
  }
  piVar2 = (int *)param_1[4];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
