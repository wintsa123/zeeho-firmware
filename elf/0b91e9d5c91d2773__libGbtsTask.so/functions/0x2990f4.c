// 功能：实现 CsrAmConfigDone：处理相关业务逻辑；调用 CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmConfigDone
// 地址：0x2990f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrAmConfigDone(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = CsrCmnListElementGetFirst(param_1 + 0x38);
  *(int *)(param_1 + 0x34) = iVar2;
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    do {
      if (*(char *)(*(undefined4 **)(param_1 + 0x34) + 6) == '\0') {
        *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(param_1 + 0x34);
      }
      else {
        bVar1 = true;
      }
    } while ((*(int *)(param_1 + 0x34) != 0) && (!bVar1));
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    return 0;
  }
  if (bVar1) {
    return 0;
  }
  return 1;
}
