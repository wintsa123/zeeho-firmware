// 功能：判断算法编号是否可被后端接受：0、2 至 6 返回 1；1、7、8 在 FUN_0050dd28 为真且 FUN_00517288 为 0 时返回 0，否则返回 1；其余返回 0。
// 名称：FUN_00514f22
// 地址：0x514f22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00514f22(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    uVar3 = 1;
    break;
  case 1:
  case 7:
  case 8:
    cVar1 = FUN_0050dd28();
    if ((cVar1 == '\x01') && (iVar2 = FUN_00517288(), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  default:
    uVar3 = 0;
  }
  return uVar3;
}
