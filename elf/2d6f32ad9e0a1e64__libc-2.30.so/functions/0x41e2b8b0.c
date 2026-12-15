// 功能：实现 getpt：处理相关业务逻辑；调用 posix_openpt、coprocessor_movefromRt、builtin_strncpy、open，使用字符串 "pqrstuvwxyzabcde"，根据条件分支处理，包含循环遍历。
// 名称：getpt
// 地址：0x41e2b8b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpt(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_24 [9];
  char local_1b;
  undefined1 local_1a;

  iVar2 = posix_openpt(2);
  if (iVar2 != -1) {
    return iVar2;
  }
  local_24[8] = 'p';
  pcVar4 = "pqrstuvwxyzabcde";
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  builtin_strncpy(local_24,"/dev/pty",8);
  local_1a = 0;
  do {
    local_1b = '0';
    pcVar3 = "0123456789abcdef";
    do {
      iVar1 = open(local_24,2);
      if (iVar1 != -1) {
        return iVar1;
      }
      if (*(int *)((undefined *)0x8 + iVar2) == 2) {
        return -1;
      }
      pcVar3 = pcVar3 + 1;
      local_1b = *pcVar3;
    } while (local_1b != '\0');
    pcVar4 = pcVar4 + 1;
    local_24[8] = *pcVar4;
    if (local_24[8] == '\0') {
      *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
      return -1;
    }
  } while( true );
}
