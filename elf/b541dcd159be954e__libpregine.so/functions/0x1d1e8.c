// 功能：实现 SOBJ_CloseOpenSource：清理、释放相关资源或注销对象；调用 strlen、memcpy、GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001a77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SOBJ_CloseOpenSource
// 地址：0x1d1e8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int SOBJ_CloseOpenSource
              (int *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
              int param_7,int param_8)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_60 [2];
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;

  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    if (0x2ff < sVar1) {
      return -1;
    }
    if ((*param_1 == 1) || (*param_1 - 4U < 2)) {
      memcpy(param_1 + 0x16,param_2,sVar1 + 1);
    }
  }
  param_1[0x1a2] = param_7;
  param_1[0x1a3] = param_8;
  GL_SemaphoreTake(param_1[8],0xffffffff);
  GL_SemaphoreTake(param_1[7],0xffffffff);
  iVar3 = param_1[1];
  GL_SemaphoreGive(param_1[7]);
  if (iVar3 == 2) {
    GL_SemaphoreTake(param_1[7],0xffffffff);
    param_1[0x8c6] = param_3;
    param_1[0x8c7] = param_4;
    param_1[0x8ca] = 0;
    param_1[0x8cb] = 0;
    param_1[0x8c8] = param_5;
    param_1[0x8c9] = param_6;
    GL_SemaphoreGive(param_1[7]);
    FUN_0001a77c(param_1,10);
  }
  else {
    iVar3 = 0x14;
    local_50 = param_5;
    iStack_4c = param_6;
    local_60[0] = 10;
    local_58 = param_3;
    local_54 = param_4;
    do {
      iVar2 = GL_QueueSend(param_1[6],local_60,0x48);
      if (iVar2 == 0) break;
      GL_TaskSleep(2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0001a77c(param_1,10);
  GL_SemaphoreTake(param_1[9],0xffffffff);
  GL_SemaphoreTake(param_1[7],0xffffffff);
  iVar3 = param_1[0x8d4];
  GL_SemaphoreGive(param_1[7]);
  GL_SemaphoreGive(param_1[8]);
  FUN_0001a65c(iVar3);
  return iVar3;
}
