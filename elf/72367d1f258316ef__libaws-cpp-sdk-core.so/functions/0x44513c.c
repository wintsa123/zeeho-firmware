// 功能：编码整个 HPACK 头块：动态表尺寸有更新时先写入最小与最终表尺寸更新指令并调整动态表，随后遍历 HTTP 头集合逐个调用头编码器，失败返回 -1
// 名称：aws_hpack_encode_header_block
// 地址：0x44513c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_encode_header_block(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_54 [20];
  uint local_40;
  int *local_3c;
  int *local_38;
  undefined1 local_32;
  undefined1 local_31;
  int *local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  undefined1 local_1e;
  undefined1 local_1d;
  int *local_1c;
  undefined4 local_18;
  uint local_14;

  if (*(char *)(param_1 + 0x13) != '\0') {
    if (param_1[0x12] != param_1[0x11]) {
      local_18 = param_1[0x12];
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x802), 5 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,6,0x802,
                   "id=%p [HPACK]: Encoding smallest dynamic table size update entry size: %zu",
                   *param_1,local_18);
      }
      iVar2 = aws_hpack_resize_dynamic_table(param_1 + 6,local_18);
      if (iVar2 != 0) {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x802), 1 < uVar1)) {
          (**(code **)*local_28)
                    (local_28,2,0x802,"id=%p [HPACK]: Dynamic table resize failed, size: %zu",
                     *param_1,local_18);
        }
        return 0xffffffff;
      }
      local_1d = 0x20;
      local_1e = 5;
      iVar2 = aws_hpack_encode_integer(local_18,0,0x20,5,param_3);
      if (iVar2 != 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x802), 1 < uVar1)) {
          (**(code **)*local_24)
                    (local_24,2,0x802,
                     "id=%p [HPACK]: Integer encoding failed for table size update entry, integer: %zu"
                     ,*param_1,local_18);
        }
        return 0xffffffff;
      }
    }
    local_2c = param_1[0x11];
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x802), 5 < uVar1)) {
      (**(code **)*local_30)
                (local_30,6,0x802,
                 "id=%p [HPACK]: Encoding last dynamic table size update entry size: %zu",*param_1,
                 local_2c);
    }
    iVar2 = aws_hpack_resize_dynamic_table(param_1 + 6,local_2c);
    if (iVar2 != 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x802), 1 < uVar1)) {
        (**(code **)*local_3c)
                  (local_3c,2,0x802,"id=%p [HPACK]: Dynamic table resize failed, size: %zu",*param_1
                   ,local_2c);
      }
      return 0xffffffff;
    }
    local_31 = 0x20;
    local_32 = 5;
    iVar2 = aws_hpack_encode_integer(local_2c,0,0x20,5,param_3);
    if (iVar2 != 0) {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x802), 1 < uVar1)) {
        (**(code **)*local_38)
                  (local_38,2,0x802,
                   "id=%p [HPACK]: Integer encoding failed for table size update entry, integer: %zu"
                   ,*param_1,local_2c);
      }
      return 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x13) = 0;
    param_1[0x11] = 0xffffffff;
    param_1[0x12] = 0xffffffff;
  }
  local_40 = aws_http_headers_count(param_2);
  local_14 = 0;
  while( true ) {
    if (local_40 <= local_14) {
      return 0;
    }
    aws_http_headers_get_index(param_2,local_14,auStack_54);
    iVar2 = FUN_00444f6e(param_1,auStack_54,param_3);
    if (iVar2 != 0) break;
    local_14 = local_14 + 1;
  }
  return 0xffffffff;
}
