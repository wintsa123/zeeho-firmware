// 功能：实现 CsrUcs2ByteStrLen：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历。
// 名称：CsrUcs2ByteStrLen
// 地址：0x28b908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028b942) */

void CsrUcs2ByteStrLen(char *param_1)

{
  char *pcVar1;

  if (param_1 != (char *)0x0) {
    do {
      do {
        pcVar1 = param_1;
        param_1 = pcVar1 + 2;
      } while (*pcVar1 != '\0');
    } while (pcVar1[1] != '\0');
  }
  return;
}
