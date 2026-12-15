// 功能：格式化 Error=%s ErrorID=%d (0x%x) Line number=%d 错误文本保存到错误缓冲区，并记录错误 ID 与行号。
// 名称：SetError
// 地址：0x389440
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::SetError(Aws::External::tinyxml2::XMLError, int, char
   const*, ...) */

void Aws::External::tinyxml2::XMLDocument::SetError
               (int param_1,int param_2,int param_3,char *param_4,undefined1 param_5,...)

{
  char *param0;
  char *param3;
  size_t sVar1;
  undefined1 uStack00000000;

  *(int *)(param_1 + 0x38) = param_2;
  *(int *)(param_1 + 0x4c) = param_3;
  StrPair::Reset((StrPair *)(param_1 + 0x40));
  if (param_4 != (char *)0x0) {
    param0 = NewArray<char>(1000,DAT_00671758);
    param3 = (char *)ErrorIDToName(param_2);
    snprintf(param0,1000,"Error=%s ErrorID=%d (0x%x) Line number=%d: ",param3,param_2,param_2,
             param_3);
    sVar1 = strlen(param0);
    vsnprintf(param0 + sVar1,1000 - sVar1,param_4,&param_5);
    StrPair::SetStr((StrPair *)(param_1 + 0x40),param0,0);
    DeleteArray<char>(param0);
  }
  return;
}
