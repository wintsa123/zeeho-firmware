// 功能：把系统/IO 错误码翻译并抛出为 AWS 错误：按错误号映射到权限、路径不存在、类型不符、无效参数等错误码，未列出的情况使用备用错误码。
// 名称：aws_translate_and_raise_io_error_or
// 地址：0x5631b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_translate_and_raise_io_error_or(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
  case 0xd:
    uVar1 = FUN_00562c2c(0x2b);
    break;
  case 2:
  case 0x14:
  case 0x15:
  case 0x24:
    uVar1 = FUN_00562c2c(0x2c);
    break;
  default:
    uVar1 = FUN_00562c2c(param_2);
    break;
  case 0xc:
    uVar1 = FUN_00562c2c(1);
    break;
  case 0x16:
    if (param_2 == 0x2e) {
      uVar1 = FUN_00562c2c(0x22);
    }
    else {
      uVar1 = FUN_00562c2c(param_2);
    }
    break;
  case 0x17:
  case 0x18:
    uVar1 = FUN_00562c2c(0x2d);
    break;
  case 0x1c:
    uVar1 = FUN_00562c2c(2);
    break;
  case 0x27:
    uVar1 = FUN_00562c2c(0x34);
  }
  return uVar1;
}
