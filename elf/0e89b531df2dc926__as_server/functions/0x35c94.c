// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00035c94
// 地址：0x35c94
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_00035c94(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;

  *param_6 = 0;
  if (param_3 == (int *)0x0 && param_5 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","syncProcCallee",
                 0x14b,"shoud not be here\n");
    return 0;
  }
  if (param_3 == (int *)0x0 || (param_5 == 0 || param_4 == 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","syncProcCallee",
                 0x15f,"bad param:callee=0x%x, inData=0x%x, inSize=%d\n",param_3,param_4,param_5);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00035cce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_3 + 0x18))(param_3,param_4,param_5,param_6);
  return uVar1;
}
