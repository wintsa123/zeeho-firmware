// 功能：功能未能确认；初始化段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010828
// 地址：0x10828
// 组件：htb_la-htb.o
// 反编译器：Ghidra 12.2

void FUN_00010828(void)

{
  FUN_00010836(0xc0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
