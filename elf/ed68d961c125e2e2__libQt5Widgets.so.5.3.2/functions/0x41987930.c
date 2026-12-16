// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987862、FUN_419878ec，根据条件分支处理，返回处理结果。
// 名称：FUN_41987930
// 地址：0x41987930
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41987930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_2;
  piVar1 = (int *)FUN_41987862(param_1,&uStack_c);
  if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0xc) != 0)) {
    piVar2 = (int *)FUN_419878ec(piVar1,&local_10,0);
    if (*piVar2 != *piVar1) {
      return *(undefined4 *)(*piVar2 + 0xc);
    }
  }
  return 0;
}
