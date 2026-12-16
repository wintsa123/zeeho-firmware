// 功能：实现 Hal_MappingOutPipe：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2edb、0xb4c、0xb5c，返回处理结果。
// 名称：Hal_MappingOutPipe
// 地址：0x955ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 Hal_MappingOutPipe(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;

  if (param_2 == 2) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0x2edb) == '\0') {
      uVar1 = *(undefined1 *)(iVar2 + 0xb4c);
      *(undefined1 *)(iVar2 + 0xb5c) = uVar1;
      *(undefined1 *)(iVar2 + 0xb5d) = uVar1;
      *(undefined1 *)(iVar2 + 0xb5e) = *(undefined1 *)(iVar2 + 0xb50);
      *(undefined1 *)(iVar2 + 0xb5f) = *(undefined1 *)(iVar2 + 0xb50);
      *(undefined1 *)(iVar2 + 0xb60) = uVar1;
      *(undefined1 *)(iVar2 + 0xb61) = uVar1;
      *(undefined1 *)(iVar2 + 0xb62) = uVar1;
      *(undefined1 *)(iVar2 + 0xb63) = uVar1;
      return 1;
    }
    *(undefined1 *)(iVar2 + 0xb5c) = *(undefined1 *)(iVar2 + 0xb50);
    uVar1 = *(undefined1 *)(iVar2 + 0xb4c);
    *(undefined1 *)(iVar2 + 0xb5d) = uVar1;
    *(undefined1 *)(iVar2 + 0xb5e) = *(undefined1 *)(iVar2 + 0xb50);
    *(undefined1 *)(iVar2 + 0xb5f) = uVar1;
    *(undefined1 *)(iVar2 + 0xb60) = uVar1;
    *(undefined1 *)(iVar2 + 0xb61) = uVar1;
    *(undefined1 *)(iVar2 + 0xb62) = uVar1;
    *(undefined1 *)(iVar2 + 0xb63) = uVar1;
    return 1;
  }
  if (param_2 < 3) {
    if (param_2 == 1) {
      iVar2 = *(int *)(param_1 + 0x14);
      uVar1 = *(undefined1 *)(iVar2 + 0xb4c);
      *(undefined1 *)(iVar2 + 0xb5c) = uVar1;
      *(undefined1 *)(iVar2 + 0xb5d) = uVar1;
      *(undefined1 *)(iVar2 + 0xb5e) = uVar1;
      *(undefined1 *)(iVar2 + 0xb5f) = uVar1;
      *(undefined1 *)(iVar2 + 0xb60) = uVar1;
      *(undefined1 *)(iVar2 + 0xb61) = uVar1;
      *(undefined1 *)(iVar2 + 0xb62) = uVar1;
      *(undefined1 *)(iVar2 + 0xb63) = uVar1;
      return 1;
    }
    return 0;
  }
  if (3 < (param_2 - 3 & 0xff)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x2edb) == '\0') {
    uVar1 = *(undefined1 *)(iVar2 + 0xb4c);
    *(undefined1 *)(iVar2 + 0xb5c) = uVar1;
    *(char *)(iVar2 + 0xb5d) = (char)*(undefined4 *)(iVar2 + 0xb50);
    *(undefined1 *)(iVar2 + 0xb5e) = *(undefined1 *)(iVar2 + 0xb54);
    *(undefined1 *)(iVar2 + 0xb5f) = *(undefined1 *)(iVar2 + 0xb54);
    *(undefined1 *)(iVar2 + 0xb60) = uVar1;
    *(undefined1 *)(iVar2 + 0xb61) = uVar1;
    *(undefined1 *)(iVar2 + 0xb62) = uVar1;
    *(undefined1 *)(iVar2 + 0xb63) = uVar1;
    return 1;
  }
  uVar1 = *(undefined1 *)(iVar2 + 0xb4c);
  *(undefined1 *)(iVar2 + 0xb5c) = uVar1;
  *(undefined1 *)(iVar2 + 0xb5d) = *(undefined1 *)(iVar2 + 0xb50);
  *(char *)(iVar2 + 0xb5e) = (char)*(undefined4 *)(iVar2 + 0xb54);
  *(undefined1 *)(iVar2 + 0xb5f) = *(undefined1 *)(iVar2 + 0xb50);
  *(undefined1 *)(iVar2 + 0xb60) = uVar1;
  *(undefined1 *)(iVar2 + 0xb61) = uVar1;
  *(undefined1 *)(iVar2 + 0xb62) = uVar1;
  *(undefined1 *)(iVar2 + 0xb63) = uVar1;
  return 1;
}
