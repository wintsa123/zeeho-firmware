// 功能：实现 MPEG2_Initialize_Fast_IDCT：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00028174、DAT_00028578，根据条件分支处理，包含循环遍历，使用常量 0x200、0xff00、0x100。
// 名称：MPEG2_Initialize_Fast_IDCT
// 地址：0x14144
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Initialize_Fast_IDCT(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = -0x200;
  puVar1 = (undefined2 *)((int)&DAT_00028174 + 2);
  DAT_00028174 = &DAT_00028578;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0xff00;
    while( true ) {
      if (puVar1 == (undefined2 *)&DAT_00028976) {
        return;
      }
      iVar3 = iVar3 + 1;
      if (iVar3 < -0x100) break;
      iVar2 = iVar3;
      if (0xfe < iVar3) {
        iVar2 = 0xff;
      }
      puVar1 = puVar1 + 1;
      *puVar1 = (short)iVar2;
    }
  } while( true );
}
