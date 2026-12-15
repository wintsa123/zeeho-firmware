// 功能：DER TLV 编码核心：写入 tag、长度与内容到输出缓冲，处理整数前导零等规则；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00548b98
// 地址：0x548b98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00548b98(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;

  cVar1 = aws_byte_buf_write_u8(param_2,*param_1);
  if (cVar1 != '\x01') {
    uVar2 = FUN_00547e18(7);
    return uVar2;
  }
  uVar3 = FUN_00548b4e(param_1);
  if (uVar3 < 0x10000) {
    if (uVar3 < 0x100) {
      if (uVar3 < 0x80) {
        cVar1 = aws_byte_buf_write_u8(param_2,uVar3 & 0xff);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00547e18(7);
          return uVar2;
        }
      }
      else {
        cVar1 = aws_byte_buf_write_u8(param_2,0x81);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00547e18(7);
          return uVar2;
        }
        cVar1 = aws_byte_buf_write_u8(param_2,uVar3 & 0xff);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00547e18(7);
          return uVar2;
        }
      }
    }
    else {
      cVar1 = aws_byte_buf_write_u8(param_2,0x82);
      if (cVar1 != '\x01') {
        uVar2 = FUN_00547e18(7);
        return uVar2;
      }
      cVar1 = aws_byte_buf_write_be16(param_2,uVar3 & 0xffff);
      if (cVar1 != '\x01') {
        uVar2 = FUN_00547e18(7);
        return uVar2;
      }
    }
  }
  else {
    cVar1 = aws_byte_buf_write_u8(param_2,0x84);
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
    cVar1 = aws_byte_buf_write_be32(param_2,uVar3);
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
  }
  switch(*param_1) {
  case 1:
    if (**(char **)(param_1 + 0xc) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xff;
    }
    cVar1 = aws_byte_buf_write_u8(param_2,uVar2);
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
    break;
  case 2:
    if ((**(char **)(param_1 + 0xc) < '\0') &&
       (cVar1 = aws_byte_buf_write_u8(param_2,0), cVar1 != '\x01')) {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
    cVar1 = aws_byte_buf_write(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
    break;
  case 3:
    cVar1 = aws_byte_buf_write_u8(param_2,0);
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
  case 4:
  case 6:
  case 0xc:
  case 0x13:
  case 0x16:
  case 0x1e:
  case 0x30:
  case 0x31:
    cVar1 = aws_byte_buf_write(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    if (cVar1 != '\x01') {
      uVar2 = FUN_00547e18(7);
      return uVar2;
    }
    break;
  case 5:
    break;
  default:
    uVar2 = FUN_00547e18(0x1c05);
    return uVar2;
  }
  return 0;
}
