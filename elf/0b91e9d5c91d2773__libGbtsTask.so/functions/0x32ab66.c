// 功能：内嵌驱动 0x9648，原地过滤 ASCII 字母或数字以外的字节，压紧保留内容并追加 NUL。
// 名称：FUN_0032ab66
// 地址：0x32ab66
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x19648。
void FUN_0032ab66(char *param_1)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;

  sVar3 = strlen(param_1);
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < (int)sVar3; iVar4 = iVar4 + 1) {
    cVar1 = param_1[iVar4];
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 - 0x30U) < 10) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      param_1[iVar5] = cVar1;
      iVar5 = iVar5 + 1;
    }
  }
  param_1[iVar5] = '\0';
  return;
}
