// 功能：实现 utf8_escape：处理相关业务逻辑；调用 strlen，操作全局量 LAB_0001a4f6，根据条件分支处理，包含循环遍历。
// 名称：utf8_escape
// 地址：0x1a4ec
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint utf8_escape(char *param_1,size_t param_2,char *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;

  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
LAB_0001a4f6:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      param_2 = strlen(param_1);
    }
    pcVar3 = param_1 + param_2;
    uVar2 = 0;
    for (; param_1 != pcVar3; param_1 = param_1 + 1) {
      if (param_4 <= uVar2) goto LAB_0001a4f6;
      if ((*param_1 == '\'') || (pcVar4 = param_3, uVar1 = uVar2 + 1, *param_1 == '\\')) {
        if (param_4 <= uVar2 + 1) goto LAB_0001a4f6;
        pcVar4 = param_3 + 1;
        *param_3 = '\\';
        uVar1 = uVar2 + 2;
      }
      uVar2 = uVar1;
      param_3 = pcVar4 + 1;
      *pcVar4 = *param_1;
    }
    if (uVar2 < param_4) {
      *param_3 = '\0';
    }
  }
  return uVar2;
}
