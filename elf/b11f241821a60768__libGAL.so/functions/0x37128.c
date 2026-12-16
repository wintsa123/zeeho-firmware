// 功能：实现 gcoOS_GetCPUTime：查询、读取或获取所需数据；调用 getrusage、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_GetCPUTime
// 地址：0x37128
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetCPUTime(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  rusage local_58;

  iVar1 = getrusage(RUSAGE_SELF,&local_58);
  if (iVar1 == 0) {
    uVar4 = local_58.ru_stime.tv_sec * 1000000 + local_58.ru_stime.tv_usec;
    uVar3 = local_58.ru_utime.tv_sec * 1000000 + local_58.ru_utime.tv_usec;
    iVar1 = uVar4 + uVar3;
    iVar5 = ((int)uVar4 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    uVar2 = 0;
  }
  else {
    iVar1 = 0;
    iVar5 = 0;
    uVar2 = 0xffffffff;
  }
  *param_1 = iVar1;
  param_1[1] = iVar5;
  return uVar2;
}
