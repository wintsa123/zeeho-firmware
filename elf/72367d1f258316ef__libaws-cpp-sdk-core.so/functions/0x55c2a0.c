// 功能：在字节游标中查找子串：长度不足或子串为空返回错误，循环用 memchr 定位首字节并用 memcmp 校验，命中后输出剩余游标。
// 名称：aws_byte_cursor_find_exact
// 地址：0x55c2a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_find_exact(uint *param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [12];
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint local_14;
  void *local_10;
  void *local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if (*param_1 < *param_2) {
    uVar1 = FUN_0055ad98(0x30);
  }
  else if (*param_2 == 0) {
    uVar1 = FUN_0055ad98(4);
  }
  else {
    local_14 = *param_1;
    local_10 = (void *)param_1[1];
    while (local_14 != 0) {
      local_c = memchr(local_10,(uint)*(byte *)local_20[1],local_14);
      if (local_c == (void *)0x0) {
        uVar1 = FUN_0055ad98(0x30);
        return uVar1;
      }
      aws_byte_cursor_advance(auStack_30,&local_14,(int)local_c - (int)local_10);
      if (local_14 < *local_20) {
        uVar1 = FUN_0055ad98(0x30);
        return uVar1;
      }
      iVar2 = memcmp(local_10,(void *)local_20[1],*local_20);
      if (iVar2 == 0) {
        *local_24 = local_14;
        local_24[1] = (uint)local_10;
        return 0;
      }
      aws_byte_cursor_advance(auStack_30,&local_14,1);
    }
    uVar1 = FUN_0055ad98(0x30);
  }
  return uVar1;
}
