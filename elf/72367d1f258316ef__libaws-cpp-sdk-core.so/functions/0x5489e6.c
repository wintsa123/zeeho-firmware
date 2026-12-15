// 功能：DER TLV 解析辅助：读取 tag、长度及内容，按 tag 类型生成游标并校验边界；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005489e6
// 地址：0x5489e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005489e6(uint *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_20 [8];
  char *local_18;
  uint *local_14;
  uint local_10;
  byte local_a;
  char local_9;

  local_9 = '\0';
  local_a = 0;
  local_10 = 0;
  local_18 = param_2;
  local_14 = param_1;
  cVar1 = aws_byte_cursor_read_u8(param_1,&local_9);
  if (cVar1 != '\x01') {
    uVar2 = FUN_00547e18(0x1c04);
    return uVar2;
  }
  cVar1 = aws_byte_cursor_read_u8(local_14,&local_a);
  if (cVar1 != '\x01') {
    uVar2 = FUN_00547e18(0x1c04);
    return uVar2;
  }
  if ((char)local_a < '\0') {
    local_a = local_a & 0x7f;
    if (local_a == 4) {
      cVar1 = aws_byte_cursor_read_be32(local_14,&local_10);
      if (cVar1 != '\x01') {
        uVar2 = FUN_00547e18(0x1c04);
        return uVar2;
      }
    }
    else {
      if (4 < local_a) {
LAB_00548ad6:
        uVar2 = FUN_00547e18(0x1c04);
        return uVar2;
      }
      if (local_a == 1) {
        cVar1 = aws_byte_cursor_read_u8(local_14,&local_10);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00547e18(0x1c04);
          return uVar2;
        }
      }
      else {
        if (local_a != 2) goto LAB_00548ad6;
        cVar1 = aws_byte_cursor_read_be16(local_14,&local_10);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00547e18(0x1c04);
          return uVar2;
        }
      }
    }
  }
  else {
    local_10 = (uint)local_a;
  }
  if (*local_14 < local_10) {
    uVar2 = FUN_00547e18(0x1c04);
  }
  else {
    *local_18 = local_9;
    *(uint *)(local_18 + 4) = local_10;
    if (local_9 == '\x05') {
      uVar4 = 0;
    }
    else {
      uVar4 = local_14[1];
    }
    *(uint *)(local_18 + 0xc) = uVar4;
    iVar3 = FUN_0054895c(local_18);
    if (iVar3 == 0) {
      aws_byte_cursor_advance(auStack_20,local_14,local_10);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
