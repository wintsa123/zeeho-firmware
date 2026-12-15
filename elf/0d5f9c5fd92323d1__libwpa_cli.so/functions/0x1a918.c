// 功能：实现 tokenize_cmd：处理相关业务逻辑；调用 strrchr，操作全局量 LAB_0001a922，根据条件分支处理，包含循环遍历。
// 名称：tokenize_cmd
// 地址：0x1a918
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int tokenize_cmd(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  iVar2 = 0;
LAB_0001a922:
  do {
    for (; *param_1 == ' '; param_1 = param_1 + 1) {
    }
    if (*param_1 == '\0') {
      return iVar2;
    }
    *(char **)(param_2 + iVar2 * 4) = param_1;
    iVar2 = iVar2 + 1;
    if (iVar2 == 10) {
      return 10;
    }
    if ((*param_1 == '\"') && (pcVar1 = strrchr(param_1,0x22), pcVar1 != (char *)0x0)) {
      param_1 = pcVar1 + 1;
    }
    do {
      pcVar1 = param_1;
      param_1 = pcVar1;
      if (*pcVar1 == '\0') goto LAB_0001a922;
      param_1 = pcVar1 + 1;
    } while (*pcVar1 != ' ');
    *pcVar1 = '\0';
  } while( true );
}
