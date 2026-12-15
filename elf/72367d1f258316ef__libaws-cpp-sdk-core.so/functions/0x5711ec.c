// 功能：读取下一个查询参数：以 & 分割游标、跳过空段，并在段内按 = 拆出名称和值游标，找到返回 1，扫描结束返回 0
// 名称：aws_query_string_next_param
// 地址：0x5711ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_query_string_next_param(undefined4 param_1,undefined4 param_2,size_t *param_3)

{
  char cVar1;
  void *pvVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  size_t local_18;
  void *local_14;
  undefined1 local_9;

  local_9 = param_3[3] == 0;
  local_20 = param_1;
  uStack_1c = param_2;
  if ((bool)local_9) {
    memset(&local_18,0,8);
  }
  else {
    local_14 = (void *)param_3[1];
    local_18 = param_3[2] + (param_3[3] - param_3[1]);
  }
  do {
    cVar1 = aws_byte_cursor_next_split(&local_20,0x26,&local_18);
    if (cVar1 != '\x01') {
      return 0;
    }
  } while (local_18 == 0);
  pvVar2 = memchr(local_14,0x3d,local_18);
  if (pvVar2 == (void *)0x0) {
    *param_3 = local_18;
    param_3[1] = (size_t)local_14;
    param_3[3] = (int)local_14 + local_18;
    param_3[2] = 0;
  }
  else {
    param_3[1] = (size_t)local_14;
    *param_3 = (int)pvVar2 - (int)local_14;
    param_3[3] = (int)pvVar2 + 1;
    param_3[2] = (local_18 - *param_3) - 1;
  }
  return 1;
}
