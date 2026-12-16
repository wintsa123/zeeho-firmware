// 功能：实现 afc_dictionary_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：afc_dictionary_free
// 地址：0x1c1a0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_dictionary_free(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    uVar1 = 7;
  }
  else {
    puVar2 = (undefined4 *)((int)param_1 + -4);
    while( true ) {
      puVar2 = puVar2 + 1;
      if ((void *)*puVar2 == (void *)0x0) break;
      free((void *)*puVar2);
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
