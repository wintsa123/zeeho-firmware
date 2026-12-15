// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、__ctype_b_loc，使用字符串 "DER:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000819ba
// 地址：0x819ba
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000819ba(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ushort **ppuVar3;
  char *__s;
  byte *local_10;
  undefined4 local_c;

  __s = (char *)*param_1;
  sVar1 = strlen(__s);
  if ((sVar1 < 4) || (iVar2 = strncmp(__s,"DER:",4), iVar2 != 0)) {
    sVar1 = strlen(__s);
    if ((sVar1 < 5) || (iVar2 = strncmp(__s,"ASN1:",5), iVar2 != 0)) {
      return 0;
    }
    local_10 = (byte *)(__s + 5);
    local_c = 2;
  }
  else {
    local_10 = (byte *)(__s + 4);
    local_c = 1;
  }
  while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*local_10] & 0x2000) != 0) {
    local_10 = local_10 + 1;
  }
  *param_1 = local_10;
  return local_c;
}
