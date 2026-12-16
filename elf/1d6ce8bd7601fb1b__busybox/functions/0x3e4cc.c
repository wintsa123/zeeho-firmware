// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00098906、FUN_000977ac、mount，使用字符串 "mount(\'%s\',\'%s\',\'%s\',0x%08lx,\'%s\'):%d"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003e4cc
// 地址：0x3e4cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0003e4cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000986b4();
  *puVar1 = 0;
  uVar2 = FUN_00098906(param_1,param_2,param_3,param_4,param_5);
  if (1 < DAT_000d9228) {
    FUN_000977ac("mount(\'%s\',\'%s\',\'%s\',0x%08lx,\'%s\'):%d",param_1,param_2,param_3,param_4,
                 param_5,uVar2);
  }
  return uVar2;
}
