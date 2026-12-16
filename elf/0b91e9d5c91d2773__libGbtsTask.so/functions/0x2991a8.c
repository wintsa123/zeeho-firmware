// 功能：实现 CsrAmGetEndpointToConfig：查询、读取或获取所需数据；调用 CsrPmemFree、CsrCmnListElementGetFirst，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmGetEndpointToConfig
// 地址：0x2991a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int CsrAmGetEndpointToConfig(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;

  if (*(char *)(param_1 + 0x28) != '\0') {
    if ((param_4 != 0) && (*(char *)(param_1 + 0x33) == '\0')) {
      *(char *)(param_1 + 0x28) = *(char *)(param_1 + 0x28) + -1;
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      if ((param_3 == 10 || param_3 == 1) || (*(char *)(param_1 + 0x33) == '\x01')) {
        *param_2 = *(undefined2 *)(param_1 + 0x1a);
        *(undefined1 *)(param_1 + 0x33) = 0;
      }
      else {
        *param_2 = *(undefined2 *)(param_1 + 0x18);
        if (param_3 == 0xb || param_3 == 2) {
          *(undefined1 *)(param_1 + 0x33) = 1;
        }
      }
      return param_1 + 0x10;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar2 = CsrCmnListElementGetFirst(param_1 + 0x38);
  *(int *)(param_1 + 0x34) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = false;
  do {
    puVar3 = *(undefined4 **)(param_1 + 0x34);
    if (*(char *)(puVar3 + 6) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = *puVar3;
    }
    else {
      if ((param_4 != 0) && (*(char *)((int)puVar3 + 0x23) == '\0')) {
        *(char *)(puVar3 + 6) = *(char *)(puVar3 + 6) + -1;
      }
      iVar2 = *(int *)(param_1 + 0x34);
      if (*(char *)(iVar2 + 0x18) == '\0') {
        CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(param_1 + 0x34);
      }
      else if (((param_3 == 7 || param_3 == 4) || (param_3 == 10)) ||
              (*(char *)(iVar2 + 0x23) == '\x01')) {
        *param_2 = *(undefined2 *)(iVar2 + 10);
        *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x23) = 0;
        bVar1 = true;
      }
      else {
        *param_2 = *(undefined2 *)(iVar2 + 8);
        if ((param_3 == 8 || param_3 == 5) || (param_3 == 0xb)) {
          bVar1 = true;
          *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x23) = 1;
        }
        else {
          bVar1 = true;
        }
      }
    }
  } while ((!bVar1) && (*(int *)(param_1 + 0x34) != 0));
  return *(int *)(param_1 + 0x34);
}
