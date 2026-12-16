// 功能：读取连接当前生效的协议版本：当 FUN_004b1998(conn,1) 为真或连接 +0xad 为 0 时返回 +0xac，否则返回 +0xad，用于兼容协商前后的版本字段。
// 名称：FUN_004cd418
// 地址：0x4cd418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004cd418(int param_1)

{
  undefined1 uVar1;
  char cVar2;

  cVar2 = FUN_004b1998(param_1,1);
  if ((cVar2 == '\x01') || (*(char *)(param_1 + 0xad) == '\0')) {
    uVar1 = *(undefined1 *)(param_1 + 0xac);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0xad);
  }
  return uVar1;
}
