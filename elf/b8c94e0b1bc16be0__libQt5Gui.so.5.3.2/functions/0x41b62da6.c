// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_41b62bf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b62da6
// 地址：0x41b62da6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b62da6(char *param_1,undefined4 param_2)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char local_110 [260];

  sVar2 = strlen(param_1);
  if (sVar2 < 0x100) {
    iVar4 = 0;
    pcVar5 = param_1;
    while (pcVar5 != param_1 + sVar2) {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
      if ((cVar1 != '\t') && (cVar1 != ' ')) {
        local_110[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
    }
    local_110[iVar4] = '\0';
    uVar3 = FUN_41b62bf4(local_110,param_2);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
