// 功能：实现 utf8dup_ex：处理相关业务逻辑；调用 utf8size、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8dup_ex
// 地址：0x142954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8dup_ex(char *param_1,code *param_2,undefined4 param_3)

{
  size_t __size;
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;

  __size = utf8size();
  if (param_2 == (code *)0x0) {
    puVar1 = malloc(__size);
  }
  else {
    puVar1 = (undefined1 *)(*param_2)(param_3,__size);
  }
  if (puVar1 != (undefined1 *)0x0) {
    cVar3 = *param_1;
    if (cVar3 != '\0') {
      iVar2 = 0;
      pcVar4 = puVar1 + -1;
      do {
        pcVar4 = pcVar4 + 1;
        *pcVar4 = cVar3;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 1;
        cVar3 = *param_1;
      } while (cVar3 != '\0');
      puVar1 = puVar1 + iVar2;
    }
    *puVar1 = 0;
  }
  return;
}
