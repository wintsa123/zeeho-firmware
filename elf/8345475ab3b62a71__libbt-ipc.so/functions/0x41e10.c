// 功能：把输入的前四个十六进制字符解析为16位整数，遇到非0-9/A-F/a-f字符返回0。
// 名称：FUN_00041e10
// 地址：0x41e10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int FUN_00041e10(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = (uint)*param_1;
  uVar2 = uVar1 - 0x30;
  if (9 < (uVar2 & 0xff)) {
    if (uVar1 - 0x41 < 6) {
      uVar2 = uVar1 - 0x37;
    }
    else {
      if (5 < uVar1 - 0x61) {
        return 0;
      }
      uVar2 = uVar1 - 0x57;
    }
  }
  iVar3 = uVar2 * 0x10;
  uVar1 = (uint)param_1[1];
  if ((uVar1 - 0x30 & 0xff) < 10) {
    iVar3 = iVar3 + (uVar1 - 0x30);
  }
  else if (uVar1 - 0x41 < 6) {
    iVar3 = iVar3 + (uVar1 - 0x37);
  }
  else {
    if (5 < uVar1 - 0x61) {
      return 0;
    }
    iVar3 = iVar3 + (uVar1 - 0x57);
  }
  uVar1 = (uint)param_1[2];
  iVar3 = iVar3 * 0x10;
  if ((uVar1 - 0x30 & 0xff) < 10) {
    iVar3 = iVar3 + (uVar1 - 0x30);
  }
  else if (uVar1 - 0x41 < 6) {
    iVar3 = iVar3 + (uVar1 - 0x37);
  }
  else {
    if (5 < uVar1 - 0x61) {
      return 0;
    }
    iVar3 = iVar3 + (uVar1 - 0x57);
  }
  uVar2 = (uint)param_1[3];
  uVar1 = uVar2 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (uVar2 - 0x41 < 6) {
      uVar1 = uVar2 - 0x37;
    }
    else {
      if (5 < uVar2 - 0x61) {
        return 0;
      }
      uVar1 = uVar2 - 0x57;
    }
  }
  return uVar1 + iVar3 * 0x10;
}
