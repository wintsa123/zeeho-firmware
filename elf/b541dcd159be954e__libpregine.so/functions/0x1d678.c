// 功能：实现 SOBJ_SetVODBuf_Threshold_High：设置、写入或发送数据；调用 GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001a77c、GL_QueueSend、GL_TaskSleep，操作全局量 LAB_0001d720，根据条件分支处理，包含循环遍历。
// 名称：SOBJ_SetVODBuf_Threshold_High
// 地址：0x1d678
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_SetVODBuf_Threshold_High(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_68 [15];
  uint local_2c;

  if (*(int *)(param_1 + 0x2310) == param_2) {
    uVar1 = *(uint *)(param_1 + 0x50);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x30) + 0x10);
    if (*(int *)(param_1 + 0x54) == 0 && uVar1 < uVar3) {
      if (-(uint)(uVar3 < uVar1) == *(int *)(param_1 + 0x54) && uVar3 - uVar1 < param_3) {
        param_3 = uVar3 - uVar1;
      }
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      iVar4 = *(int *)(param_1 + 4);
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      if (iVar4 == 2) {
        GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        *(uint *)(param_1 + 0x2348) = param_3;
        GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
        FUN_0001a77c(param_1,0x17);
      }
      else {
        iVar4 = 0x14;
        local_68[0] = 0x17;
        local_2c = param_3;
        do {
          iVar2 = GL_QueueSend(*(undefined4 *)(param_1 + 0x18),local_68,0x48);
          if (iVar2 == 0) break;
          GL_TaskSleep(2);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      uVar5 = *(undefined4 *)(param_1 + 0x2350);
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
      goto LAB_0001d720;
    }
  }
  uVar5 = 0xfffffff8;
LAB_0001d720:
  FUN_0001a65c(uVar5);
  return uVar5;
}
