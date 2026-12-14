// 功能：实现 mnt_parse_version_string：中止执行流程或报告断言失败；调用 __assert_fail、__ctype_b_loc，使用字符串 "ver_string"，根据条件分支处理，包含循环遍历。
// 名称：mnt_parse_version_string
// 地址：0x26470
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_parse_version_string(char *param_1)

{
  ushort **ppuVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ver_string","libmount/src/version.c",0x3d,"mnt_parse_version_string");
  }
  iVar2 = (int)*param_1;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if (iVar2 != 0x2e) {
        ppuVar1 = __ctype_b_loc();
        if (-1 < (int)((uint)(*ppuVar1)[iVar2] << 0x14)) {
          return iVar3;
        }
        iVar3 = iVar3 * 10 + iVar2 + -0x30;
      }
      param_1 = param_1 + 1;
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
  }
  return iVar3;
}
