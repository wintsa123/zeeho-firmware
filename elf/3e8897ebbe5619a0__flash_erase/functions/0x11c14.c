// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00011c14
// 地址：0x11c14
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c14(int param_1,int param_2,int param_3)

{
  int *piVar1;

  fprintf(stderr,"%s: error!: bad eraseblock number %d, mtd%d has %d eraseblocks\n","libmtd",param_3
          ,param_1,param_2);
  piVar1 = __errno_location();
  *piVar1 = 0x16;
  return 0xffffffff;
}
