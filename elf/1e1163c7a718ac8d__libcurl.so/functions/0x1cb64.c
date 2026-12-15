// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4，使用字符串 "[CONN-%ld-%d] send: no filter connected"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cb64
// 地址：0x1cb64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001cb64(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_00020dc4(param_1,"[CONN-%ld-%d] send: no filter connected",
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38),param_2);
      *param_5 = 2;
      return 0xffffffff;
    }
    if ((int)((uint)*(byte *)(piVar1 + 5) << 0x1f) < 0) break;
    piVar1 = (int *)piVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x0001cb92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
  return uVar2;
}
