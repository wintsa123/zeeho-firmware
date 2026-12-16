// 功能：实现 SOBJ_DestructionInstance：处理相关业务逻辑；调用 GL_SemaphoreTake、FUN_0001a65c、GL_SemaphoreGive、FUN_0001a77c、GL_QueueSend，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SOBJ_DestructionInstance
// 地址：0x1c864
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_DestructionInstance(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_60 [18];

  GL_SemaphoreTake(gSOBJ_IF_Semaphor,0xffffffff);
  if (param_1 == (void *)0x0) {
    FUN_0001a65c();
    GL_SemaphoreGive(gSOBJ_IF_Semaphor);
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)((int)param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)((int)param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)((int)param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)((int)param_1 + 0x1c));
  if (iVar2 == 2) {
    FUN_0001a77c(param_1,9);
  }
  else {
    iVar2 = 0x14;
    local_60[0] = 9;
    do {
      iVar1 = GL_QueueSend(*(undefined4 *)((int)param_1 + 0x18),local_60,0x48);
      if (iVar1 == 0) break;
      GL_TaskSleep(2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  GL_SemaphoreTake(*(undefined4 *)((int)param_1 + 0x24),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)((int)param_1 + 0x1c),0xffffffff);
  uVar3 = *(undefined4 *)((int)param_1 + 0x2350);
  GL_SemaphoreGive(*(undefined4 *)((int)param_1 + 0x1c));
  GL_SemaphoreGive(*(undefined4 *)((int)param_1 + 0x20));
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_0001ab10(param_1);
  }
  iVar2 = GL_SemaphoreDelete(*(undefined4 *)((int)param_1 + 0x2c));
  if ((((iVar2 == 0) &&
       (iVar2 = GL_SemaphoreDelete(*(undefined4 *)((int)param_1 + 0x20)), iVar2 == 0)) &&
      (iVar2 = GL_SemaphoreDelete(*(undefined4 *)((int)param_1 + 0x1c)), iVar2 == 0)) &&
     ((iVar2 = GL_SemaphoreDelete(*(undefined4 *)((int)param_1 + 0x28)), iVar2 == 0 &&
      (iVar2 = GL_SemaphoreDelete(*(undefined4 *)((int)param_1 + 0x24)), iVar2 == 0)))) {
    GL_QueueDelete(*(undefined4 *)((int)param_1 + 0x18));
  }
  STRM_BUF_MemPtr_Free(*(undefined4 *)((int)param_1 + 0x30));
  STRM_BUF_Destroy(*(undefined4 *)((int)param_1 + 0x30));
  if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x30));
  }
  gpPrimarySobj = 0;
  free(param_1);
  GL_SemaphoreGive(gSOBJ_IF_Semaphor);
  FUN_0001a65c(uVar3);
  return uVar3;
}
