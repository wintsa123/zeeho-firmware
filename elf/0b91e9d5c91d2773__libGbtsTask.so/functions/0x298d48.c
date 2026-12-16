// 功能：实现 CsrAmFindNewSinkToConfig：查询、读取或获取所需数据；调用 CsrCmnListElementGetFirst、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmFindNewSinkToConfig
// 地址：0x298d48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CsrAmFindNewSinkToConfig(int param_1,int param_2,undefined2 *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)CsrCmnListElementGetFirst(param_1 + 0x44);
  if (puVar3 != (undefined4 *)0x0) {
    bVar2 = 0;
    do {
      if ((*(char *)(puVar3 + 6) == '\0') || (puVar3[2] == -1)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        if ((param_2 != 0) && (*(char *)((int)puVar3 + 0x23) == '\0')) {
          *(char *)(puVar3 + 6) = *(char *)(puVar3 + 6) + -1;
        }
        if (*(char *)(puVar3 + 6) == '\0') {
          CsrPmemFree(puVar3[7]);
          puVar3[7] = 0;
          puVar3 = (undefined4 *)*puVar3;
        }
        else if (*(char *)((int)puVar3 + 0x23) == '\x01') {
          *param_3 = *(undefined2 *)((int)puVar3 + 10);
          *(undefined1 *)((int)puVar3 + 0x23) = 0;
          bVar2 = 1;
        }
        else {
          *param_3 = *(undefined2 *)(puVar3 + 2);
          bVar2 = 1;
          *(undefined1 *)((int)puVar3 + 0x23) = 1;
        }
      }
      bVar1 = (bool)(bVar2 ^ 1);
      if (puVar3 == (undefined4 *)0x0) {
        bVar1 = false;
      }
    } while (bVar1);
  }
  return puVar3;
}
