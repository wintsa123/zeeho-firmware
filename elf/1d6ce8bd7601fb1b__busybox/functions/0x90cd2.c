// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087530、FUN_00087538、FUN_00080780、FUN_00080764。
// 名称：FUN_00090cd2
// 地址：0x90cd2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090cd2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (undefined4 *)FUN_00087530();
  uVar2 = FUN_00087538(*puVar1);
  FUN_00080780(param_1,&uStack_c,uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
