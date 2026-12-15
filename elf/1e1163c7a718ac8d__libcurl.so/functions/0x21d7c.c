// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，使用字符串 "LOGIN"，并访问全局量 UNK_000742d0，根据条件分支处理。
// 名称：FUN_00021d7c
// 地址：0x21d7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined2 FUN_00021d7c(void *param_1,uint param_2,size_t *param_3)

{
  int iVar1;
  uint uVar2;
  char *__s2;
  uint uVar3;
  size_t __n;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  __n = 5;
  __s2 = "LOGIN";
  iVar5 = 0;
  puVar4 = (undefined4 *)&UNK_000742d0;
  do {
    if ((__n <= param_2) && (iVar1 = memcmp(param_1,__s2,__n), iVar1 == 0)) {
      if (param_3 != (size_t *)0x0) {
        *param_3 = __n;
      }
      if (__n == param_2) {
        return (&DAT_000742d8)[iVar5 * 6];
      }
      uVar3 = (uint)*(byte *)((int)param_1 + __n);
      uVar2 = uVar3 - 0x41;
      bVar7 = 0x18 < uVar2;
      bVar6 = uVar2 == 0x19;
      if (0x19 < uVar2) {
        bVar7 = 8 < uVar3 - 0x30;
        bVar6 = uVar3 - 0x30 == 9;
      }
      if ((bVar7 && !bVar6) && (uVar3 != 0x2d && uVar3 != 0x5f)) {
        return (&DAT_000742d8)[iVar5 * 6];
      }
    }
    __s2 = (char *)puVar4[3];
    iVar5 = iVar5 + 1;
    if (__s2 == (char *)0x0) {
      return 0;
    }
    __n = puVar4[4];
    puVar4 = puVar4 + 3;
  } while( true );
}
