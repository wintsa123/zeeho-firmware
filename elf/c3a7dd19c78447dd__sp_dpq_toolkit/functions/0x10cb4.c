// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、__android_log_print、FUN_00010cb0、write、read，使用字符串 "DPQToolkit"，并访问全局量 DAT_0002206c，根据条件分支处理。
// 名称：FUN_00010cb4
// 地址：0x10cb4
// 组件：sp_dpq_toolkit
// 反编译器：Ghidra 12.2

void FUN_00010cb4(int param_1,void *param_2)

{
  void *__buf;
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  uint uVar4;

  __buf = malloc(DAT_0002206c);
  if (__buf == (void *)0x0) {
    __android_log_print(6,"DPQToolkit","%s malloc fail\n","Panel_Tool_READ_WRITE");
    return;
  }
  FUN_00010cb0(param_2);
  if (*(char *)((int)param_2 + 6) == '\0') {
    iVar1 = (**(code **)(*DAT_00022078 + 0x150))(DAT_00022078,param_2,__buf,DAT_0002206c);
    if (iVar1 < 0) {
      __android_log_print(6,"DPQToolkit","Panel_Tool_IPC_function_call_READ fail\n");
    }
    else {
      FUN_00010cb0(param_2);
      sVar2 = write(param_1,param_2,0x10);
      if (sVar2 != 0x10) {
        __android_log_print(6,"DPQToolkit","Pan_READ write 16 fail\n");
      }
      sVar2 = write(param_1,__buf,*(size_t *)((int)param_2 + 8));
      if (*(int *)((int)param_2 + 8) != sVar2) {
        __android_log_print(6,"DPQToolkit","Pan_READ write %d fail\n");
      }
    }
  }
  else if (*(char *)((int)param_2 + 6) == '\x01') {
    uVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 8); uVar3 = uVar3 + 1) {
      sVar2 = read(param_1,(void *)((int)__buf + uVar3),1);
      uVar4 = uVar4 + sVar2;
    }
    if (*(uint *)((int)param_2 + 8) != uVar4) {
      __android_log_print(6,"DPQToolkit","panel data not completely read\n");
    }
    (**(code **)(*DAT_00022078 + 0x154))(DAT_00022078,param_2,__buf,DAT_0002206c);
  }
  free(__buf);
  return;
}
