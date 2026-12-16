// 功能：解析入站 chunk 首行：在分号处截断 chunk-extension，把十六进制块大小写入 offset 0x38；大小为 0 时通知 body 结束并切换到 trailer 解析（0x42e2b1），否则重置块内进度并切到 0x42dfc1；格式错误记录日志并抛 0x81a
// 名称：FUN_0042e0bc
// 地址：0x42e0bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042e0bc(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_44 = param_2;
  local_40 = param_3;
  local_3c = param_1;
  memset(&local_2c,0,8);
  cVar1 = aws_byte_cursor_next_split(&local_44,0x3b,&local_2c);
  if (cVar1 == '\x01') {
    local_14 = aws_byte_cursor_utf8_parse_u64_hex(local_2c,local_28,local_3c + 0x38);
    if (local_14 == 0) {
      *(undefined8 *)(local_3c + 0x30) = 0;
      if (*(int *)(local_3c + 0x3c) == 0 && *(int *)(local_3c + 0x38) == 0) {
        local_30 = 0;
        local_34 = 0;
        local_14 = (**(code **)(local_3c + 0x50))(&local_34,1,*(undefined4 *)(local_3c + 100));
        if (local_14 == 0) {
          *(undefined1 *)(local_3c + 0x40) = 1;
          FUN_0042dd5a(local_3c,0x42e2b1);
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        FUN_0042dd32(local_3c,0x42dfc1);
        uVar3 = 0;
      }
    }
    else {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x805), 1 < uVar2)) {
        (**(code **)*local_18)
                  (local_18,2,0x805,"id=%p: Failed to parse size of incoming chunk.",
                   *(undefined4 *)(local_3c + 0x48));
      }
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x805), 4 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,5,0x805,"id=%p: Bad chunk size is: \'%.*s\'",
                   *(undefined4 *)(local_3c + 0x48),local_2c & ~((int)local_2c >> 0x1f),local_28);
      }
      uVar3 = FUN_0042d9e4(0x81a);
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar2)) {
      (**(code **)*local_20)
                (local_20,2,0x805,"id=%p: Incoming chunk is invalid, first line is malformed.",
                 *(undefined4 *)(local_3c + 0x48));
    }
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 4 < uVar2)) {
      (**(code **)*local_24)
                (local_24,5,0x805,"id=%p: Bad chunk line is: \'%.*s\'",
                 *(undefined4 *)(local_3c + 0x48),local_44 & ~((int)local_44 >> 0x1f),local_40);
    }
    uVar3 = FUN_0042d9e4(0x81a);
  }
  return uVar3;
}
