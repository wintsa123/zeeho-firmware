// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a4fc，操作全局量 LAB_0001ce16，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ce00
// 地址：0x1ce00
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ce00(char *param_1)

{
  int iVar1;
  char cVar2;

  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return 0;
  }
  do {
    if (cVar2 == '\\') {
      if (param_1[1] == '\0') goto LAB_0001ce16;
      iVar1 = FUN_0001a4fc(param_1 + 1);
      param_1 = param_1 + 1 + iVar1;
      cVar2 = *param_1;
    }
    else {
      if ((cVar2 == '*' || cVar2 == '?') || (cVar2 == '[')) {
        return 1;
      }
LAB_0001ce16:
      iVar1 = FUN_0001a4fc(param_1);
      param_1 = param_1 + iVar1;
      cVar2 = *param_1;
    }
    if (cVar2 == '\0') {
      return 0;
    }
  } while( true );
}
