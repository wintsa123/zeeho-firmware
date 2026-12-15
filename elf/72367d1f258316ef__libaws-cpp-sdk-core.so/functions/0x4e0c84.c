// 功能：判断连接是否可立即释放：要求 FUN_004f3640(+0x604) 为 0、标志 +0x600/+0x601 均为 0、FUN_004b07d8 为真、首字节的 0x4 位为 0，且 +0x84 与 +0x80 两个待处理字段都为 0 时返回 1。
// 名称：FUN_004e0c84
// 地址：0x4e0c84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e0c84(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_004f3640(param_1 + 0x604);
  if (iVar2 == 0) {
    if ((param_1[0x600] == 0) && (param_1[0x601] == 0)) {
      cVar1 = FUN_004b07d8(param_1);
      if (cVar1 == '\x01') {
        if ((*param_1 & 4) == 0) {
          if (*(int *)(param_1 + 0x84) == 0 && *(int *)(param_1 + 0x80) == 0) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
