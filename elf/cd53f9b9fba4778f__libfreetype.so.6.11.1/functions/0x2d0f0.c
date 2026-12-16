// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Module，使用字符串 "pshinter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d0f0
// 地址：0x2d0f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d0f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x290) + 0xb88);
  iVar1 = FT_Get_Module(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4),"pshinter");
  if ((iVar1 == 0 || puVar3 == (undefined4 *)0x0) ||
     (UNRECOVERED_JUMPTABLE = (code *)*puVar3, UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002d116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
