// 功能：实现 GOMP_workshare_task_reduction_unregister：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、GOMP_taskgroup_end、GOMP_taskgroup_reduction_unregister、free、FUN_000262d0，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_workshare_task_reduction_unregister
// 地址：0x240d0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_workshare_task_reduction_unregister(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x30) + 0x14) + 0x14);
  GOMP_taskgroup_end();
  if (*(int *)(iVar1 + 0x14) == 0) {
    GOMP_taskgroup_reduction_unregister(iVar2);
  }
  else {
    free(*(void **)(iVar2 + 0x14));
  }
  if (param_1 == 0) {
    FUN_000262d0(iVar3 + 0x80);
    return;
  }
  return;
}
