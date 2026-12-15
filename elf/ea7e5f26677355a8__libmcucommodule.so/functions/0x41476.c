// 功能：从最后一个斜线后复制文件名，找不到斜线直接返回。复制长度取 strlen，结束零不在复制范围内。
// 名称：getFileName
// 地址：0x41476
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::getFileName(char const*, char*) */

void __thiscall MCUCOMModule::getFileName(MCUCOMModule *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t __n;

  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  __n = strlen(pcVar1 + 1);
  memcpy(param_2,pcVar1 + 1,__n);
  return;
}
