// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b9a954、operator_delete、FUN_41b7fe98、FUN_41b7deec、free，操作全局量 PTR_FUN_41b7e06c_1_41bf0614，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7e06c
// 地址：0x41b7e06c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineExPrivate * FUN_41b7e06c(QPaintEngineExPrivate *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x340);
  *(undefined ***)param_1 = &PTR_FUN_41b7e06c_1_41bf0614;
  if (pvVar1 != (void *)0x0) {
    FUN_41b9a954(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x334);
  if (pvVar1 != (void *)0x0) {
    FUN_41b7fe98(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_41b7deec(param_1 + 0x2b0);
  FUN_41b7deec(param_1 + 0x230);
  FUN_41b7deec(param_1 + 0x1b0);
  if (*(void **)(param_1 + 0x1ac) != (void *)0x0) {
    free(*(void **)(param_1 + 0x1ac));
  }
  if (*(void **)(param_1 + 0x1a0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1a0));
  }
  if (*(int **)(param_1 + 0x19c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x19c) + 4))();
  }
  QStroker::~QStroker((QStroker *)(param_1 + 0x144));
  pvVar1 = *(void **)(param_1 + 0x120);
  if (pvVar1 != (void *)0x0) {
    FUN_41b7fe3e(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x11c);
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x38) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x38));
    }
    if (*(void **)((int)pvVar1 + 0x2c) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x2c));
    }
    if (*(void **)((int)pvVar1 + 0x20) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x20));
    }
    if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x14));
    }
    if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 8));
    }
    operator_delete(pvVar1);
  }
  QPaintEngineExPrivate::~QPaintEngineExPrivate(param_1);
  return param_1;
}
