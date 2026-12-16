// 功能：结合协议版本、TLS1.3 状态与密文参数判断连接属性
// 名称：FUN_004a630c
// 地址：0x4a630c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004a630c(int param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == 0) {
    return false;
  }
  cVar1 = FUN_004f3640(param_1 + 0x6f0);
  cVar2 = FUN_004f3640(param_1 + 0x6f4);
  if ((cVar1 == '\x01') || (cVar2 == '\x01')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  uVar3 = FUN_004a4ae4(param_1);
  if (uVar3 < 0x22) {
    if (param_2 < 3) {
      return bVar4;
    }
    if (param_2 == 3) {
      return bVar4 == false;
    }
  }
  switch(param_2) {
  case 0:
    bVar4 = cVar2 == '\0';
    break;
  case 1:
    bVar4 = cVar1 == '\0';
    break;
  case 2:
    break;
  case 3:
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    break;
  default:
    bVar4 = false;
  }
  return bVar4;
}
