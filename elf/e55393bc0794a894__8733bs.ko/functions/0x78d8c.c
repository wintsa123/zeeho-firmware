// 功能：实现 dynamic_napi_th_chk：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2f66、0x2f68、0xd08。
// 名称：dynamic_napi_th_chk
// 地址：0x78d8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dynamic_napi_th_chk(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2f66) != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x2f68) < *(uint *)(iVar1 + 0xd08)) {
      *(undefined1 *)(iVar1 + 0xd38) = 1;
      return;
    }
    *(undefined1 *)(iVar1 + 0xd38) = 0;
  }
  return;
}
