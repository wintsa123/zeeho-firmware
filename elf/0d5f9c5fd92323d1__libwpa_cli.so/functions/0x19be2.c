// 功能：实现 hwaddr_compact_aton：处理相关业务逻辑；调用 FUN_00019b04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hwaddr_compact_aton
// 地址：0x19be2
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 hwaddr_compact_aton(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = param_1 + 2;
  while( true ) {
    iVar1 = FUN_00019b04(*(undefined1 *)(iVar3 + -2),param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar4 = FUN_00019b04(*(undefined1 *)(iVar3 + -1));
    pbVar2 = (byte *)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 < 0) break;
    iVar3 = iVar3 + 2;
    param_2 = pbVar2 + 1;
    *pbVar2 = (byte)uVar4 | (byte)(iVar1 << 4);
    if (iVar3 == param_1 + 0xe) {
      return 0;
    }
  }
  return 0xffffffff;
}
