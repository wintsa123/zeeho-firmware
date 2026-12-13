// 功能：功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_000106f8
// 地址：0x106f8
// 组件：hfsc_la-hfsc.o
// 反编译器：Ghidra 12.2

void FUN_000106f8(void)

{
  FUN_00010706(0x90);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
