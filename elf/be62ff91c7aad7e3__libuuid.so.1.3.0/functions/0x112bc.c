// 功能：实现 uuid_compare：检查条件或比较数据并返回判断结果；调用 FUN_00011c18、memcmp，根据条件分支处理，返回处理结果。
// 名称：uuid_compare
// 地址：0x112bc
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

int uuid_compare(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  uint local_28;
  ushort local_24;
  ushort local_22;
  ushort local_20;
  undefined1 auStack_1e [6];
  uint local_18;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  undefined1 auStack_e [6];

  FUN_00011c18(param_1,&local_28);
  FUN_00011c18(param_2,&local_18);
  bVar2 = local_18 <= local_28;
  if ((((local_28 == local_18) && (bVar2 = local_14 <= local_24, local_24 == local_14)) &&
      (bVar2 = local_12 <= local_22, local_22 == local_12)) &&
     (bVar2 = local_10 <= local_20, local_20 == local_10)) {
    iVar1 = memcmp(auStack_1e,auStack_e,6);
  }
  else if (bVar2) {
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
