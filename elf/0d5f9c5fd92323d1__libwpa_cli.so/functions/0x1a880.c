// 功能：读取 cmd_arg_num。
// 名称：get_cmd_arg_num
// 地址：0x1a880
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int get_cmd_arg_num(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    if (param_2 < iVar2) {
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
      }
      return iVar1;
    }
    if (*(char *)(param_1 + iVar2) != ' ') {
      iVar1 = iVar1 + 1;
      do {
        iVar2 = iVar2 + 1;
        if (param_2 < iVar2) break;
      } while (*(char *)(param_1 + iVar2) != ' ');
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
