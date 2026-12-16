// 功能：实现 direct_cleanup_handler_remove：清理、释放相关资源或注销对象；调用 direct_mutex_lock、direct_mutex_unlock、direct_free，操作全局量 DAT_000355b4、DAT_000355b0，根据条件分支处理，读写参数对象字段。
// 名称：direct_cleanup_handler_remove
// 地址：0x17168
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_cleanup_handler_remove(void *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;

  if (*(int *)((int)param_1 + 8) == 0) {
    return 0;
  }
  direct_mutex_lock(&DAT_000355b4);
  pvVar1 = DAT_000355b0;
  pvVar3 = *(void **)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 8);
  if (pvVar3 == (void *)0x0) {
    bVar4 = param_1 != DAT_000355b0;
    *(int *)((int)DAT_000355b0 + 8) = iVar2;
    if (bVar4) {
      *(undefined4 *)(iVar2 + 4) = 0;
      goto LAB_0001718c;
    }
  }
  else {
    *(int *)((int)pvVar3 + 8) = iVar2;
    if (param_1 != pvVar1) {
      *(void **)(iVar2 + 4) = pvVar3;
      goto LAB_0001718c;
    }
  }
  DAT_000355b0 = pvVar3;
LAB_0001718c:
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  direct_mutex_unlock(&DAT_000355b4);
  direct_free(param_1);
  return 0;
}
