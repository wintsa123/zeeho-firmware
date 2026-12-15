// 功能：实现 dynamic_napi_th_chk：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2fc2、0x2fc4、0xca8。
// 名称：dynamic_napi_th_chk
// 地址：0x7aa4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dynamic_napi_th_chk(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2fc2) != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x2fc4) < *(uint *)(iVar1 + 0xca8)) {
      *(undefined1 *)(iVar1 + 0xcd8) = 1;
      return;
    }
    *(undefined1 *)(iVar1 + 0xcd8) = 0;
  }
  return;
}
