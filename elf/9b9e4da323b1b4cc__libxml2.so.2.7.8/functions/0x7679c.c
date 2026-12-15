// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlHashLookup、xmlHashSize，操作全局量 DAT_000b422f，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007679c
// 地址：0x7679c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007679c(int param_1,int param_2,undefined *param_3)

{
  int iVar1;

  if ((param_2 != 0) && (param_1 != 0)) {
    iVar1 = xmlStrEqual(param_3,*(undefined4 *)(param_1 + 4));
    if ((iVar1 != 0) && (iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x28),param_2), iVar1 != 0)
       ) {
      return iVar1;
    }
    iVar1 = xmlHashSize(*(undefined4 *)(param_1 + 0x30));
    if (1 < iVar1) {
      if (param_3 == (undefined *)0x0) {
        param_3 = &DAT_000b422f;
      }
      iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x30),param_3);
      if (iVar1 != 0) {
        iVar1 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x28),param_2);
        return iVar1;
      }
    }
  }
  return 0;
}
