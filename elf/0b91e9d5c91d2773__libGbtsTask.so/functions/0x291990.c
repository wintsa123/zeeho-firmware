// 功能：实现 validate_number：检查条件或比较数据并返回判断结果；调用 is_validate_number、__stack_chk_fail，操作全局量 LAB_002919c8，根据条件分支处理，包含循环遍历。
// 名称：validate_number
// 地址：0x291990
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_number(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  pcVar4 = param_1;
  while (pcVar3 = param_1, *param_1 != '\0') {
    while( true ) {
      param_1 = pcVar3 + 1;
      iVar2 = is_validate_number();
      if (iVar2 == 0) break;
      *pcVar4 = *pcVar3;
      if (*pcVar3 == '\0') goto LAB_002919c8;
      pcVar4 = pcVar4 + 1;
      pcVar3 = param_1;
      if (*param_1 == '\0') goto LAB_002919c8;
    }
  }
LAB_002919c8:
  *pcVar4 = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
