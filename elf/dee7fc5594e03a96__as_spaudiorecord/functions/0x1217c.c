// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、FUN_00012060，使用字符串 "[AST][ERR]Failed to seek to %d from %d, ret=%…"，并访问全局量 PTR_FUN_0001217c_1_00024e58，根据条件分支处理。
// 名称：FUN_0001217c
// 地址：0x1217c
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001217c(undefined4 *param_1)

{
  int iVar1;
  int local_14;

  *param_1 = &PTR_FUN_0001217c_1_00024e58;
  if (*(char *)(param_1 + 0xf) != '\0') {
    local_14 = 0;
    iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x14))((int *)param_1[0xe],0,2);
    if (iVar1 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0,2,0);
      FUN_00012060(param_1);
      return param_1;
    }
    iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x10))();
    if (iVar1 < 0) {
      fprintf(stdout,"[AST][ERR]Failed to tell, ret=%d.\n",iVar1);
    }
    else {
      local_14 = iVar1 + -0x2c;
      iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x14))((int *)param_1[0xe],0x28,0);
      if (iVar1 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0x28,0,0);
      }
      else {
        iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x1c))((int *)param_1[0xe],&local_14,4);
        if (iVar1 != 4) {
          fprintf(stdout,"[AST][ERR]Failed to write:%d.\n",iVar1);
          FUN_00012060(param_1);
          return param_1;
        }
      }
    }
  }
  FUN_00012060(param_1);
  return param_1;
}
