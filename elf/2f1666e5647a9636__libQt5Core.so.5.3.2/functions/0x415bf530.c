// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、__aeabi_uidivmod，操作全局量 DAT_416aa74e，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bf530
// 地址：0x415bf530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415bf530(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  ushort *puVar2;
  int iVar3;

  if ((*(uint *)(param_1 + 4) & 0x406) != 0) {
    param_3 = param_3 | param_2 << 8;
    iVar3 = 0;
    puVar2 = &DAT_416aa74e;
    do {
      if (*puVar2 == 0) {
        return 0;
      }
      if (*puVar2 == param_3) {
        iVar1 = __aeabi_uidiv(iVar3,0xbd,param_3,puVar2 + 1,param_4);
        __aeabi_uidivmod(iVar3,0xbd);
        return extraout_r1 + 0x40U | (iVar1 + 0xfa) * 0x100;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0x237);
  }
  return 0;
}
