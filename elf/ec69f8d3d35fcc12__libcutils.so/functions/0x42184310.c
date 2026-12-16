// 功能：实现 strlen8to16：处理相关业务逻辑；操作全局量 LAB_42184330，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：strlen8to16
// 地址：0x42184310
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int strlen8to16(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  iVar1 = 0;
  do {
    while( true ) {
      pbVar2 = param_1 + 1;
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return iVar1;
      }
      param_1 = pbVar2;
      if ((uVar4 & 0xc0) != 0x80) break;
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
LAB_42184330:
        iVar1 = iVar1 + 1;
      }
    }
    uVar3 = 0xe5000000U >> ((int)uVar4 >> 3 & 0x1eU) & 3;
    if (uVar3 != 3) goto LAB_42184330;
    iVar1 = iVar1 + 2;
  } while( true );
}
