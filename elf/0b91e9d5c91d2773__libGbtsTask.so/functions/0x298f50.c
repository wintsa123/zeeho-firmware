// 功能：实现 CsrAmGenerateAppConnId：处理相关业务逻辑；调用 CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmGenerateAppConnId
// 地址：0x298f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

short CsrAmGenerateAppConnId(int param_1)

{
  undefined4 *puVar1;
  short sVar2;

  puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x20);
  sVar2 = 0;
  while (puVar1 != (undefined4 *)0x0) {
    if (*(short *)(puVar1 + 0x15) == sVar2) {
      puVar1 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x20);
      sVar2 = sVar2 + 1;
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 0x1c) + 0x54) = sVar2;
  return sVar2;
}
