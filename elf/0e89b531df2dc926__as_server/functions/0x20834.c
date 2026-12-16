// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、FUN_000255b4、PropertyOpen、strdup、operator_new，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00057364，根据条件分支处理。
// 名称：FUN_00020834
// 地址：0x20834
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00020834(int *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;

  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  FUN_000255b4(param_3,param_2);
  iVar6 = 2;
  while( true ) {
    iVar1 = PropertyOpen(param_3,0x1011);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      param_1[0xb] = param_4;
      *(undefined1 *)(param_1 + 1) = 1;
      pcVar3 = strdup(param_3);
      param_1[8] = (int)pcVar3;
      puVar4 = operator_new(0xc);
      param_1[10] = (int)puVar4;
      puVar4[2] = *param_1;
      *puVar4 = &DAT_00057364;
      puVar4[1] = &((pthread_mutex_t *)(param_1 + 2))->__data;
      pvVar5 = operator_new(4);
      FUN_0003b3f4(pvVar5,param_1[10]);
      param_1[9] = (int)pvVar5;
      return param_1;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x21,
                 "open %s failed:%s\n",param_3,pcVar3);
    if (iVar6 == 1) break;
    iVar6 = 1;
    FUN_00025698(param_3,param_2);
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x2a,
               "recover %s failed, now loading read-only %s\n",param_3,param_2);
  iVar6 = PropertyOpen(param_2,1);
  *param_1 = iVar6;
  if (iVar6 == 0) {
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x2e,
                 "open %s failed:%s\n",param_2,pcVar3);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  pcVar3 = strdup(param_2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = (int)pcVar3;
  return param_1;
}
