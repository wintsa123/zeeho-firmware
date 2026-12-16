// 功能：实现 cJSON_PrintBuffered：输出日志或调试信息；调用 FUN_002bd054、__stack_chk_fail，操作全局量 DAT_004784ec，根据条件分支处理。
// 名称：cJSON_PrintBuffered
// 地址：0x2bd980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_PrintBuffered(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = (*DAT_004784ec)(param_2);
  local_20 = 0;
  local_24 = param_2;
  FUN_002bd054(param_1,0,param_3,&local_28);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
