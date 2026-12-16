// 功能：实现 core_log3：输出日志或调试信息；调用 memset、FUN_000329b4，根据条件分支处理。
// 名称：core_log3
// 地址：0x32cac
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [156];
  undefined2 local_1c;

  local_bc = 0;
  memset(auStack_b8,0,0x9f);
  local_c4 = param_5;
  local_c0 = param_6;
  if (g_logcb_handler != (code *)0x0) {
    local_1c = 0xa0d;
    local_c8 = param_4;
    FUN_000329b4(param_1,param_2,&local_bc,param_3,&local_c8,3);
    (*g_logcb_handler)(param_2,&local_bc);
  }
  return;
}
