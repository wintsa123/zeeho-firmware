// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、coprocessor_movefromRt、sprintf、__res_context_query，使用字符串 "%s.%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014150
// 地址：0x14150
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014150(int *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_424 [1032];

  iVar5 = *param_1;
  if (param_3 == (char *)0x0) {
    sVar1 = strlen(param_2);
    if (0x3ff < sVar1 - 1) {
      *(undefined4 *)(iVar5 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return 0xffffffff;
    }
  }
  else {
    sVar1 = strlen(param_2);
    sVar2 = strlen(param_3);
    if (0x400 < sVar1 + sVar2 + 1) {
      *(undefined4 *)(iVar5 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return 0xffffffff;
    }
    sprintf(acStack_424,"%s.%s",param_2,param_3);
    param_2 = acStack_424;
  }
  uVar3 = __res_context_query(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,
                              param_10,param_11,param_12);
  return uVar3;
}
