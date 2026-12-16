// 功能：实现 FT_Stream_GetChar：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_GetChar
// 地址：0x1a108
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_GetChar(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0x20);
  if (pcVar2 < *(char **)(param_1 + 0x24)) {
    *(char **)(param_1 + 0x20) = pcVar2 + 1;
    iVar1 = (int)*pcVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
