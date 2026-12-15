// 功能：实现 cJSON_Minify：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_002be33a、LAB_002be336，根据条件分支处理，包含循环遍历。
// 名称：cJSON_Minify
// 地址：0x2be308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_Minify(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;

  iVar1 = __stack_chk_guard;
  cVar4 = *param_1;
  pcVar3 = param_1;
  do {
    while( true ) {
      if (cVar4 == '\0') {
        *pcVar3 = '\0';
        if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if ((((cVar4 != ' ') && (cVar4 != '\t')) && (cVar4 != '\r')) && (cVar4 != '\n')) break;
LAB_002be33a:
      cVar4 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (cVar4 != '/') {
      if (cVar4 == '\"') {
        *pcVar3 = '\"';
        param_1 = param_1 + 1;
        cVar4 = *param_1;
        pcVar3 = pcVar3 + 1;
        if (cVar4 != '\"' && cVar4 != '\0') {
          do {
            if (cVar4 == '\\') {
              *pcVar3 = '\\';
              pcVar6 = (char *)0x5c;
              pcVar2 = param_1 + 1;
            }
            else {
              pcVar6 = pcVar3;
              pcVar2 = param_1;
            }
            if (cVar4 == '\\') {
              pcVar6 = pcVar3 + 1;
            }
            pcVar3 = pcVar6 + 1;
            param_1 = pcVar2 + 1;
            *pcVar6 = *pcVar2;
            cVar4 = pcVar2[1];
          } while (cVar4 != '\"' && cVar4 != '\0');
        }
      }
LAB_002be336:
      *pcVar3 = cVar4;
      pcVar3 = pcVar3 + 1;
      goto LAB_002be33a;
    }
    if (param_1[1] == '/') {
      param_1 = param_1 + 1;
      while (cVar4 != '\n' && cVar4 != '\0') {
        param_1 = param_1 + 1;
        cVar4 = *param_1;
      }
    }
    else {
      if (param_1[1] != '*') goto LAB_002be336;
      cVar4 = '*';
      pcVar2 = param_1 + 1;
      do {
        pcVar6 = pcVar2;
        if ((cVar4 == '*') && (pcVar2 = pcVar6, pcVar5 = param_1, pcVar6[1] == '/')) break;
        pcVar2 = pcVar6 + 1;
        cVar4 = *pcVar2;
        param_1 = pcVar6;
        pcVar5 = pcVar6;
      } while (cVar4 != '\0');
      param_1 = pcVar2 + 2;
      cVar4 = pcVar5[3];
    }
  } while( true );
}
