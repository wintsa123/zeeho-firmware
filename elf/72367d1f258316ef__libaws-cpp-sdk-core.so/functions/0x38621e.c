// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：SetStr
// 地址：0x38621e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::SetStr(char const*, int) */

void __thiscall Aws::External::tinyxml2::StrPair::SetStr(StrPair *this,char *param_1,int param_2)

{
  size_t sVar1;
  char *pcVar2;

  Reset(this);
  sVar1 = strlen(param_1);
  pcVar2 = NewArray<char>(sVar1 + 1,DAT_00671758);
  *(char **)(this + 4) = pcVar2;
  memcpy(*(void **)(this + 4),param_1,sVar1 + 1);
  *(size_t *)(this + 8) = *(int *)(this + 4) + sVar1;
  *(uint *)this = param_2 | 0x200;
  return;
}
