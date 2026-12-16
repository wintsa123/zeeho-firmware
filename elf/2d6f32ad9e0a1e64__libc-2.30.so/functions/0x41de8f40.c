// 功能：实现 glob_pattern_p：处理相关业务逻辑；操作全局量 LAB_41de8f50，按多分支选择处理路径，返回处理结果。
// 名称：glob_pattern_p
// 地址：0x41de8f40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int glob_pattern_p(char *__pattern,int __quote)

{
  uint uVar1;
  char cVar2;

  cVar2 = *__pattern;
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = 0;
  if (cVar2 == '*') {
    return 1;
  }
LAB_41de8f50:
  if (0x1e < (byte)(cVar2 - 0x3fU)) goto switchD_41de8f5c_caseD_40;
  switch(cVar2) {
  case '?':
    goto switchD_41de8f5c_caseD_3f;
  default:
    goto switchD_41de8f5c_caseD_40;
  case '[':
    cVar2 = __pattern[1];
    uVar1 = uVar1 | 4;
    break;
  case '\\':
    cVar2 = __pattern[1];
    if (__quote != 0) {
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = __pattern[2];
      __pattern = __pattern + 1;
      uVar1 = uVar1 | 2;
    }
    break;
  case ']':
    if ((int)(uVar1 << 0x1d) < 0) {
      return 1;
    }
    goto switchD_41de8f5c_caseD_40;
  }
joined_r0x41de8faa:
  if (cVar2 == '\0') {
    return 0;
  }
  __pattern = __pattern + 1;
  if (cVar2 == '*') {
switchD_41de8f5c_caseD_3f:
    return 1;
  }
  goto LAB_41de8f50;
switchD_41de8f5c_caseD_40:
  cVar2 = __pattern[1];
  goto joined_r0x41de8faa;
}
