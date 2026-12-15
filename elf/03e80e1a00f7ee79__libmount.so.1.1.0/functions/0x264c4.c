// 功能：实现 mnt_get_library_version：查询、读取或获取所需数据；调用 block、__ctype_b_loc，使用字符串 "2.36.0"，根据条件分支处理，包含循环遍历。
// 名称：mnt_get_library_version
// 地址：0x264c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000264a6) */

int mnt_get_library_version(undefined4 *param_1)

{
  ushort **ppuVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (undefined4 *)0x0) {
    *param_1 = "2.36.0";
  }
  pcVar2 = "2.36.0";
  iVar3 = 0x32;
  iVar4 = 0;
  do {
    if (iVar3 != 0x2e) {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[iVar3] << 0x14)) {
        return iVar4;
      }
      iVar4 = iVar4 * 10 + iVar3 + -0x30;
    }
    pcVar2 = pcVar2 + 1;
    iVar3 = (int)*pcVar2;
  } while (iVar3 != 0);
  return iVar4;
}
