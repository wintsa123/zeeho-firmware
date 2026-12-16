// 功能：实现 direct_modules_unregister：清理、释放相关资源或注销对象；调用 FUN_00019d70、direct_free、direct_messages_error，使用字符串 "Direct/Modules: Unregister failed, could not …"，根据条件分支处理，读写参数对象字段。
// 名称：direct_modules_unregister
// 地址：0x19f68
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_modules_unregister(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  int iVar2;

  __ptr = (void *)FUN_00019d70(*(undefined4 *)(param_1 + 8));
  if (__ptr != (void *)0x0) {
    direct_free(*(void **)((int)__ptr + 0x18));
    iVar2 = *(int *)((int)__ptr + 4);
    iVar1 = *(int *)((int)__ptr + 8);
    if (iVar2 == 0) {
      *(int *)(*(int *)(param_1 + 8) + 8) = iVar1;
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
    }
    if (__ptr == *(void **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = iVar2;
    }
    else {
      *(int *)(iVar1 + 4) = iVar2;
    }
    *(undefined4 *)((int)__ptr + 4) = 0;
    *(undefined4 *)((int)__ptr + 8) = 0;
    direct_free(__ptr);
    return;
  }
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_error
            ("Direct/Modules: Unregister failed, could not find \'%s\' module!\n",param_2);
  return;
}
