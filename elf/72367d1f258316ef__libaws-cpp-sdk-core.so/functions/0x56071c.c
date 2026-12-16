// 功能：解析日期字符串中的3字母月份缩写：确保月份表已初始化，长度不足3返回 -1，否则转小写后与全局月份表比较并返回对应月份序号。
// 名称：FUN_0056071c
// 地址：0x56071c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056071c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_00560448();
  if ((uint)(param_3 - param_2) < 3) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar1 = tolower((uint)*(byte *)(param_2 + param_1));
    iVar2 = tolower((uint)*(byte *)(param_2 + 1 + param_1));
    iVar3 = tolower((uint)*(byte *)(param_2 + 2 + param_1));
    uVar1 = iVar3 << 0x10 | uVar1 | iVar2 << 8;
    if (uVar1 == DAT_006929a8) {
      uVar4 = 0;
    }
    else if (uVar1 == DAT_006929ac) {
      uVar4 = 1;
    }
    else if (uVar1 == DAT_006929b0) {
      uVar4 = 2;
    }
    else if (uVar1 == DAT_006929b4) {
      uVar4 = 3;
    }
    else if (uVar1 == DAT_006929b8) {
      uVar4 = 4;
    }
    else if (uVar1 == DAT_006929bc) {
      uVar4 = 5;
    }
    else if (uVar1 == DAT_006929c0) {
      uVar4 = 6;
    }
    else if (uVar1 == DAT_006929c4) {
      uVar4 = 7;
    }
    else if (uVar1 == DAT_006929c8) {
      uVar4 = 8;
    }
    else if (uVar1 == DAT_006929cc) {
      uVar4 = 9;
    }
    else if (uVar1 == DAT_006929d0) {
      uVar4 = 10;
    }
    else if (uVar1 == DAT_006929d4) {
      uVar4 = 0xb;
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}
