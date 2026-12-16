// 功能：从规范请求中提取 SignedHeaders 行：按 '\n' 分割成数组后取倒数第二行，返回其游标。
// 名称：FUN_0040f474
// 地址：0x40f474
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0040f474(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined1 auStack_28 [20];
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c;

  local_38 = param_3;
  uStack_34 = param_4;
  local_30 = param_2;
  local_2c = param_1;
  memset(&local_14,0,8);
  memset(auStack_28,0,0x14);
  iVar1 = FUN_0040bee8(auStack_28,local_30,0x14,8);
  if (iVar1 == 0) {
    iVar1 = aws_byte_cursor_split_on_char(&local_38,10,auStack_28);
    if ((iVar1 == 0) && (local_c = FUN_0040c384(auStack_28), 1 < local_c)) {
      FUN_0040c44c(auStack_28,&local_14,local_c - 2);
    }
    FUN_0040c106(auStack_28);
    *local_2c = local_14;
    local_2c[1] = uStack_10;
  }
  else {
    *local_2c = local_14;
    local_2c[1] = uStack_10;
  }
  return local_2c;
}
